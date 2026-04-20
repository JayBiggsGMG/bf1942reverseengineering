/*
 * Program: Battlefield 1942
 * Function: std::string::find
 * Entry: 0083a430
 * Naming: semantic
 */


/* std::string::find(std::string const&, unsigned long) const */

void __thiscall std::string::find(string *this,string *param_1,ulong param_2)

{
  string *psVar1;
  ulong uVar2;
  
  if (((ulonglong)(byte)*param_1 << 0x20) >> 0x27 == 0) {
    uVar2 = (byte)*param_1 & 0x7f;
    psVar1 = param_1 + 1;
  }
  else {
    psVar1 = *(string **)(param_1 + 8);
    uVar2 = *(ulong *)(param_1 + 4);
  }
  find(this,(char *)psVar1,param_2,uVar2);
  return;
}


