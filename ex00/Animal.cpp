/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jeyango- <jeyango-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 20:02:15 by jeyango-          #+#    #+#             */
/*   Updated: 2026/12/01 20:27:51 by jeyango-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"

Animal::Animal() : type("?")
{
    std::cout << "Animal constructor created" << std::endl;
}

Animal::~Animal()
{
    std::cout << "Animal destructor created" << std::endl;
}

Animal::Animal(const Animal &other)
{
    *this = other;
    std::cout << "Animal Copy constructor called" << std::endl;
}

Animal &Animal::operator=(const Animal &other)
{
    if (this != &other)
    {
        this->type = other.type;
        std::cout << "Animal Copy assignment operator called" << std::endl;
    }
    return (*this);
}

void    Animal::makeSound() const
{
    std::cout << "generic animal sound" << std::endl;
}

std::string    Animal::getType() const
{
    return(this->type);
}