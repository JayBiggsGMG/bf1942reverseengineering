/*
 * Program: Battlefield 1942
 * Function: std::string::find_first_of
 * Entry: 008a1ab0
 * Naming: semantic
 */


/* std::string::find_first_of(char const*, unsigned long, unsigned long) const */

int __thiscall std::string::find_first_of(string *this,char *param_1,ulong param_2,ulong param_3)

{
  uint uVar1;
  uint uVar2;
  string *psVar3;
  string *psVar4;
  string *psVar5;
  
  if (((ulonglong)(byte)*this << 0x20) >> 0x27 == 0) {
    psVar3 = this + 1;
    uVar1 = (byte)*this & 0x7f;
  }
  else {
    psVar3 = *(string **)(this + 8);
    uVar1 = *(uint *)(this + 4);
  }
  if ((param_2 < uVar1) && (param_3 != 0)) {
    for (psVar5 = psVar3 + param_2; psVar5 < psVar3 + uVar1; psVar5 = psVar5 + 1) {
      psVar4 = (string *)param_1;
      for (uVar2 = 0; uVar2 < param_3; uVar2 = uVar2 + 1) {
        if (*psVar5 == *psVar4) {
          return (int)psVar5 - (int)psVar3;
        }
        psVar4 = psVar4 + 1;
      }
    }
  }
  return -1;
}


