/*
 * Program: Battlefield 1942
 * Function: std::string::compare
 * Entry: 007ed740
 * Naming: semantic
 */


/* std::string::compare(char const*) const */

void __thiscall std::string::compare(string *this,char *param_1)

{
  size_t sVar1;
  ulong uVar2;
  
  sVar1 = _strlen(param_1);
  if (((ulonglong)(byte)*this << 0x20) >> 0x27 == 0) {
    uVar2 = (byte)*this & 0x7f;
  }
  else {
    uVar2 = *(ulong *)(this + 4);
  }
  compare(this,0,uVar2,param_1,sVar1);
  return;
}


