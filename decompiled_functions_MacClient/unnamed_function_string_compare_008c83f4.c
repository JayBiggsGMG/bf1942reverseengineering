/*
 * Program: Battlefield 1942
 * Function: std::string::compare
 * Entry: 008c83f4
 * Naming: semantic
 */


/* std::string::compare(unsigned long, unsigned long, std::string const&) const */

void __thiscall std::string::compare(string *this,ulong param_1,ulong param_2,string *param_3)

{
  string *psVar1;
  ulong uVar2;
  
  if (((ulonglong)(byte)*param_3 << 0x20) >> 0x27 == 0) {
    uVar2 = (byte)*param_3 & 0x7f;
    psVar1 = param_3 + 1;
  }
  else {
    psVar1 = *(string **)(param_3 + 8);
    uVar2 = *(ulong *)(param_3 + 4);
  }
  compare(this,param_1,param_2,(char *)psVar1,uVar2);
  return;
}


