/*
 * Program: Battlefield 1942
 * Function: std::string::rfind
 * Entry: 0083bf50
 * Naming: semantic
 */


/* std::string::rfind(char const*, unsigned long, unsigned long) const */

int __thiscall std::string::rfind(string *this,char *param_1,ulong param_2,ulong param_3)

{
  uint uVar1;
  string *psVar2;
  string *psVar3;
  string *psVar4;
  string *psVar5;
  int iVar6;
  
  if (((ulonglong)(uint)(byte)*this << 0x20) >> 0x27 == 0) {
    uVar1 = (byte)*this & 0x7f;
    psVar5 = this + 1;
  }
  else {
    psVar5 = *(string **)(this + 8);
    uVar1 = *(uint *)(this + 4);
  }
  if (uVar1 < param_3) {
    return -1;
  }
  if (uVar1 - param_3 < param_2) {
    param_2 = uVar1 - param_3;
  }
  psVar4 = psVar5 + param_2;
  while (iVar6 = (int)(param_1 + param_3) - (int)param_1, psVar3 = psVar4,
        psVar2 = (string *)param_1, param_1 < param_1 + param_3) {
    while (*psVar2 == *psVar3) {
      psVar2 = psVar2 + 1;
      psVar3 = psVar3 + 1;
      iVar6 = iVar6 + -1;
      if (iVar6 == 0) goto LAB_0083bfcc;
    }
    if (psVar4 <= psVar5) {
      return -1;
    }
    psVar4 = psVar4 + -1;
  }
LAB_0083bfcc:
  return (int)psVar4 - (int)psVar5;
}


