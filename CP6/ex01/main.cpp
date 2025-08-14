/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alshakhp <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/14 14:08:05 by alshakhp          #+#    #+#             */
/*   Updated: 2025/08/14 14:08:06 by alshakhp         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Serializer.hpp"

int main()
{
    std::string	str;

    std::cout << "Test begins"<< std::endl;
    while (1)
    {
        std::cout << "Enter data's name > ";
        Data *data = new Data;
        std::getline(std::cin, str);
        if (str == "EXIT")
            break;
        data->name = str;
        std::cout << "Enter data's rank > ";
        std::getline(std::cin, str);
        if (str == "EXIT")
            break;
        data->rank = str;
        uintptr_t raw = Serializer::serialize(data);
        Data *serialized = Serializer::deserialize(raw);
        std::cout << serialized->name << std::endl;
        std::cout << serialized->rank << std::endl;
    }
    return (0);
}

