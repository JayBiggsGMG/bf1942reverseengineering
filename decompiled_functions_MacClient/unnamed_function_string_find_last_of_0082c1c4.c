/*
 * Program: Battlefield 1942
 * Function: std::string::find_last_of
 * Entry: 0082c1c4
 * Naming: semantic
 */


/* std::string::find_last_of(char const*, unsigned long, unsigned long) const */

int __thiscall std::string::find_last_of(string *this,char *param_1,ulong param_2,ulong param_3)

{
  uint uVar1;
  string *psVar2;
  string *psVar3;
  string *psVar4;
  longlong lVar5;
  
  if (((ulonglong)(uint)(byte)*this << 0x20) >> 0x27 == 0) {
    uVar1 = (byte)*this & 0x7f;
    psVar4 = this + 1;
  }
  else {
    psVar4 = *(string **)(this + 8);
    uVar1 = *(uint *)(this + 4);
  }
  if ((uVar1 != 0) && (param_3 != 0)) {
    if (uVar1 - 1 < param_2) {
      param_2 = uVar1 - 1;
    }
    psVar3 = psVar4 + param_2 + 1;
    while (psVar4 < psVar3) {
      psVar3 = psVar3 + -1;
      lVar5 = (longlong)(int)param_3;
      psVar2 = (string *)param_1;
      if (param_3 != 0) {
        do {
          if (*psVar3 == *psVar2) {
            return (int)psVar3 - (int)psVar4;
          }
          psVar2 = psVar2 + 1;
          lVar5 = lVar5 + -1;
        } while (lVar5 != 0);
      }
    }
  }
  return -1;
}


