/*
 * Program: Battlefield 1942
 * Function: std::string::find
 * Entry: 0083a6e0
 * Naming: semantic
 */


/* std::string::find(char const*, unsigned long, unsigned long) const */

int __thiscall std::string::find(string *this,char *param_1,ulong param_2,ulong param_3)

{
  string *psVar1;
  string *psVar2;
  string *psVar3;
  uint uVar4;
  string *psVar5;
  int iVar6;
  
  if (((ulonglong)(uint)(byte)*this << 0x20) >> 0x27 == 0) {
    uVar4 = (byte)*this & 0x7f;
    psVar5 = this + 1;
  }
  else {
    psVar5 = *(string **)(this + 8);
    uVar4 = *(uint *)(this + 4);
  }
  if (param_2 <= uVar4) {
    psVar3 = psVar5 + param_2;
    for (uVar4 = uVar4 - param_2; param_3 <= uVar4; uVar4 = uVar4 - 1) {
      iVar6 = (int)(param_1 + param_3) - (int)param_1;
      psVar1 = (string *)param_1;
      psVar2 = psVar3;
      if (param_1 + param_3 <= param_1) {
LAB_0083a754:
        return (int)psVar3 - (int)psVar5;
      }
      while (*psVar1 == *psVar2) {
        psVar1 = psVar1 + 1;
        psVar2 = psVar2 + 1;
        iVar6 = iVar6 + -1;
        if (iVar6 == 0) goto LAB_0083a754;
      }
      psVar3 = psVar3 + 1;
    }
  }
  return -1;
}


