/*
 * Program: Battlefield 1942
 * Function: std::string::append
 * Entry: 00834104
 * Naming: semantic
 */


/* std::string::append(char const*) */

void __thiscall std::string::append(string *this,char *param_1)

{
  ulong uVar1;
  
  if (((ulonglong)(byte)*this << 0x20) >> 0x27 == 0) {
    uVar1 = (byte)*this & 0x7f;
  }
  else {
    uVar1 = *(ulong *)(this + 4);
  }
  replace(this,uVar1,0,param_1);
  return;
}


