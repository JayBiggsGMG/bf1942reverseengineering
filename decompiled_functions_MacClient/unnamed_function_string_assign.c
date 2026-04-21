/*
 * Program: Battlefield 1942
 * Function: std::string::assign
 * Entry: 007ec768
 * Naming: semantic
 */


/* std::string::assign(char const*) */

void __thiscall std::string::assign(string *this,char *param_1)

{
  ulong uVar1;
  
  if (((ulonglong)(byte)*this << 0x20) >> 0x27 == 0) {
    uVar1 = (byte)*this & 0x7f;
  }
  else {
    uVar1 = *(ulong *)(this + 4);
  }
  replace(this,0,uVar1,param_1);
  return;
}


