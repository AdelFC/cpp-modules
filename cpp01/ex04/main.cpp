/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afodil-c <afodil-c@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/26 19:35:20 by afodil-c          #+#    #+#             */
/*   Updated: 2025/07/27 22:00:30 by afodil-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <fstream>
#include <string>

std::string filter(std::string &src, std::string &s1, std::string &s2)
{
	if (s1.empty())
		return src;
	std::string result;
	size_t i = 0;
	while (i < src.length())
	{
		size_t target_i = 0;
		while (i + target_i < src.length() && target_i < s1.length() && src[i + target_i] == s1[target_i])
			target_i++;
		if (target_i == s1.length())
		{
			result += s2;
			i += target_i;
		}
		else
		{
			result += src[i];
			i++;
		}
	}
	return result;
}

int main(int argc, char** argv)
{
	if (argc != 4)
	{
		std::cerr << "Usage: " << argv[0] << " <filename> <s1> <s2>" << std::endl;
		return 1;
	}
	std::string filename = argv[1];
	std::string s1 = argv[2];
	std::string s2 = argv[3];
	std::ifstream input_file(filename.c_str());
	if (!input_file.is_open())
	{
		std::cerr << "Error: Cannot open input file " << filename << std::endl;
		return 1;
	}
	std::string content;
	std::string line;
	while (std::getline(input_file, line))
	{
		content += line;
		if (!input_file.eof())
			content += "\n";
	}
	input_file.close();
	std::string replaced_content = filter(content, s1, s2);
	std::string output_filename = filename + ".copy_filtered";
	std::ofstream output_file(output_filename.c_str());
	if (!output_file.is_open())
	{
		std::cerr << "Error: Cannot create output file " << output_filename << std::endl;
		return 1;
	}
	output_file << replaced_content;
	output_file.close();
	return 0;
}
