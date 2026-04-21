/*
 * Program: Battlefield 1942
 * Function: std::pair<std::string,unsigned_short>::~pair
 * Entry: 008c4658
 * Naming: semantic
 */


/* std::pair<std::string, unsigned short>::~pair() */

void __thiscall std::pair<std::string,unsigned_short>::~pair(pair<std::string,unsigned_short> *this)

{
  string::~string((string *)this);
  return;
}


