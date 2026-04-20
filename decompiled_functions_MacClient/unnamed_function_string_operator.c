/*
 * Program: Battlefield 1942
 * Function: std::string::operator+=
 * Entry: 007f3d20
 * Naming: semantic
 */


/* std::string::TEMPNAMEPLACEHOLDERVALUE(char) */

void __thiscall std::string::operator+=(string *this,char param_1)

{
  ulonglong uVar1;
  char cStack0000001f;
  undefined4 local_10;
  
  if (((ulonglong)(byte)*this << 0x20) >> 0x27 == 0) {
    uVar1 = (ulonglong)(byte)*this & 0x7f;
  }
  else {
    uVar1 = (ulonglong)*(uint *)(this + 4);
  }
  cStack0000001f = param_1;
  do_replace(this,uVar1,0,&stack0x0000001f,&stack0x00000020,local_10);
  return;
}


