/*
 * Program: Battlefield 1942
 * Function: std::pair<std::string,unsigned_short>::pair
 * Entry: 008c47f8
 * Naming: semantic
 */


/* std::pair<std::string, unsigned short>::pair(std::string const&, unsigned short const&) */

void __thiscall
std::pair<std::string,unsigned_short>::pair
          (pair<std::string,unsigned_short> *this,string *param_1,ushort *param_2)

{
  string::string((string *)this,param_1);
  *(ushort *)(this + 0xc) = *param_2;
  return;
}


