/*
 * Program: Battlefield 1942
 * Function: std::string::resize
 * Entry: 007f3664
 * Naming: semantic
 */


/* std::string::resize(unsigned long, char) */

void __thiscall std::string::resize(string *this,ulong param_1,char param_2)

{
  ulong uVar1;
  ulonglong uVar2;
  
  if (((ulonglong)(byte)*this << 0x20) >> 0x27 == 0) {
    uVar2 = (ulonglong)(byte)*this & 0x7f;
  }
  else {
    uVar2 = (ulonglong)*(uint *)(this + 4);
  }
  uVar1 = (ulong)uVar2;
  if (uVar2 < param_1) {
    replace(this,uVar1,0,param_1 - uVar1,param_2);
  }
  else {
    replace(this,param_1,uVar1 - param_1,0,'\0');
  }
  return;
}


