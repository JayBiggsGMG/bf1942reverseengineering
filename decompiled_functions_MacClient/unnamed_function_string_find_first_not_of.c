/*
 * Program: Battlefield 1942
 * Function: std::string::find_first_not_of
 * Entry: 008eee70
 * Naming: semantic
 */


/* std::string::find_first_not_of(char, unsigned long) const */

int __thiscall std::string::find_first_not_of(string *this,char param_1,ulong param_2)

{
  uint uVar1;
  int iVar2;
  string *psVar3;
  string *psVar4;
  
  if (((ulonglong)(uint)(byte)*this << 0x20) >> 0x27 == 0) {
    uVar1 = (byte)*this & 0x7f;
    psVar4 = this + 1;
  }
  else {
    psVar4 = *(string **)(this + 8);
    uVar1 = *(uint *)(this + 4);
  }
  if (param_2 < uVar1) {
    psVar3 = psVar4 + param_2;
    iVar2 = (int)(psVar4 + uVar1) - (int)psVar3;
    if (psVar3 < psVar4 + uVar1) {
      do {
        if (*psVar3 != (string)param_1) {
          return (int)psVar3 - (int)psVar4;
        }
        psVar3 = psVar3 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
  }
  return -1;
}


