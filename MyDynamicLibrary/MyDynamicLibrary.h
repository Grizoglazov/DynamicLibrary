#pragma once

#include <iostream>
#include <string_view>

#ifdef MYDYNAMICLIBRARY_EXPORTS
#define MYDYNAMICLIBRARY_API __declspec(dllexport)
#else
#define MYDYNAMICLIBRARY_API __declspec(dllimport)
#endif 

namespace MyDynamic 
{
	class MYDYNAMICLIBRARY_API Leaver {

	public:

		 void static leave(std::string_view setName);

	};
}