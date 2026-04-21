/*
 * Program: Battlefield 1942
 * Function: std::pair<int,std::string>::~pair
 * Entry: 0080cf58
 * Naming: semantic
 */


/* std::pair<int, std::string >::~pair() */

void __thiscall std::pair<int,std::string>::~pair(pair<int,std::string> *this)

{
  string::~string((string *)(this + 4));
  return;
}


