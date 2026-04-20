/*
 * Program: Battlefield 1942
 * Function: std::pair<std::string_const,tagWNDCLASSEXA*>::~pair
 * Entry: 007ed6c4
 * Naming: semantic
 */


/* std::pair<std::string const, tagWNDCLASSEXA*>::~pair() */

void __thiscall
std::pair<std::string_const,tagWNDCLASSEXA*>::~pair(pair<std::string_const,tagWNDCLASSEXA*> *this)

{
  string::~string((string *)this);
  return;
}


