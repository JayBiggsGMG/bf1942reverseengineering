/*
 * Program: Battlefield 1942
 * Function: std::pair<std::string_const,unsigned_short>::pair<std::string,unsigned_short>
 * Entry: 008c4790
 * Naming: semantic
 */


/* std::pair<std::string const, unsigned short>::pair<std::string, unsigned
   short>(std::pair<std::string, unsigned short> const&) */

void __thiscall
std::pair<std::string_const,unsigned_short>::pair<std::string,unsigned_short>
          (pair<std::string_const,unsigned_short> *this,pair *param_1)

{
  string::string((string *)this,(string *)param_1);
  *(undefined2 *)(this + 0xc) = *(undefined2 *)(param_1 + 0xc);
  return;
}


