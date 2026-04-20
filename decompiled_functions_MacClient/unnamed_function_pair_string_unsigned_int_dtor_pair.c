/*
 * Program: Battlefield 1942
 * Function: std::pair<std::string,unsigned_int>::~pair
 * Entry: 008405dc
 * Naming: semantic
 */


/* std::pair<std::string, unsigned int>::~pair() */

void __thiscall std::pair<std::string,unsigned_int>::~pair(pair<std::string,unsigned_int> *this)

{
  string::~string((string *)this);
  return;
}


