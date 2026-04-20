/*
 * Program: Battlefield 1942
 * Function: std::pair<int_const,std::string>::~pair
 * Entry: 0080cf34
 * Naming: semantic
 */


/* std::pair<int const, std::string >::~pair() */

void __thiscall std::pair<int_const,std::string>::~pair(pair<int_const,std::string> *this)

{
  string::~string((string *)(this + 4));
  return;
}


