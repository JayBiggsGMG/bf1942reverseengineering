/*
 * Program: Battlefield 1942
 * Function: std::string::append
 * Entry: 007f6b40
 * Naming: semantic
 */


/* std::string::append(unsigned long, char) */

void __thiscall std::string::append(string *this,ulong param_1,char param_2)

{
  ulong uVar1;
  
  if (((ulonglong)(byte)*this << 0x20) >> 0x27 == 0) {
    uVar1 = (byte)*this & 0x7f;
  }
  else {
    uVar1 = *(ulong *)(this + 4);
  }
  replace(this,uVar1,0,param_1,param_2);
  return;
}


