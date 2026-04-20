/*
 * Program: Battlefield 1942
 * Function: std::string::compare
 * Entry: 007edad0
 * Naming: semantic
 */


/* std::string::compare(std::string const&) const */

void __thiscall std::string::compare(string *this,string *param_1)

{
  ulong uVar1;
  string *psVar2;
  ulong uVar3;
  
  if (((ulonglong)(byte)*param_1 << 0x20) >> 0x27 == 0) {
    uVar3 = (byte)*param_1 & 0x7f;
    psVar2 = param_1 + 1;
  }
  else {
    psVar2 = *(string **)(param_1 + 8);
    uVar3 = *(ulong *)(param_1 + 4);
  }
  if (((ulonglong)(byte)*this << 0x20) >> 0x27 == 0) {
    uVar1 = (byte)*this & 0x7f;
  }
  else {
    uVar1 = *(ulong *)(this + 4);
  }
  compare(this,0,uVar1,(char *)psVar2,uVar3);
  return;
}


