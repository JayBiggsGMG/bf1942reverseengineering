/*
 * Program: Battlefield 1942
 * Function: std::pair<std::string_const,unsigned_short>::~pair
 * Entry: 008c4678
 * Naming: semantic
 */


/* std::pair<std::string const, unsigned short>::~pair() */

void __thiscall
std::pair<std::string_const,unsigned_short>::~pair(pair<std::string_const,unsigned_short> *this)

{
  string::~string((string *)this);
  return;
}


