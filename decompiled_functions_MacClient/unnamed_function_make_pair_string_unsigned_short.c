/*
 * Program: Battlefield 1942
 * Function: std::make_pair<std::string,unsigned_short>
 * Entry: 008c47d0
 * Naming: semantic
 */


/* std::pair<std::string, unsigned short> std::make_pair<std::string, unsigned short>(unsigned
   short, std::pair<std::string, unsigned short>) */

void std::make_pair<std::string,unsigned_short>
               (pair<std::string,unsigned_short> *param_1,string *param_2,ushort param_3)

{
  ushort uStack00000022;
  
  uStack00000022 = param_3;
  pair<std::string,unsigned_short>::pair(param_1,param_2,&stack0x00000022);
  return;
}


