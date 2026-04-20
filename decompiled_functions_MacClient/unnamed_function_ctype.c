/*
 * Program: Battlefield 1942
 * Function: std::ctype<char>::ctype
 * Entry: 0079f6d8
 * Naming: semantic
 */


/* std::ctype<char>::ctype(std::ctype_base::mask const*, __bool8, unsigned long) */

void __thiscall
std::ctype<char>::ctype(ctype<char> *this,int param_1,ctype<char> param_3,undefined4 param_4)

{
  *(undefined ***)this = &PTR__facet_00966bf8;
  *(undefined4 *)(this + 4) = param_4;
  *(undefined ***)this = &PTR__ctype_00950ba8;
  *(int *)(this + 8) = param_1;
  *(undefined **)(this + 0xc) = &___lower_mapC;
  *(undefined **)(this + 0x10) = &___upper_mapC;
  this[0x14] = param_3;
  if (param_1 == 0) {
    *(undefined **)(this + 8) = &___ctype_mapC;
    this[0x14] = (ctype<char>)0x0;
  }
  return;
}


