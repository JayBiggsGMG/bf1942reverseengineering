/*
 * Program: Battlefield 1942
 * Function: dice::ref2::fixPathDelimiters
 * Entry: 003a53f8
 * Naming: semantic
 */


/* dice::ref2::fixPathDelimiters(std::string&, char) */

void dice::ref2::fixPathDelimiters(string *param_1,char param_2)

{
  ulonglong uVar1;
  string *psVar2;
  int iVar3;
  ulonglong uVar4;
  
  if (((ulonglong)(byte)*param_1 << 0x20) >> 0x27 == 0) {
    uVar4 = (ulonglong)(byte)*param_1 & 0x7f;
  }
  else {
    uVar4 = (ulonglong)*(uint *)(param_1 + 4);
  }
  iVar3 = 0;
  if (uVar4 == 0) {
    return;
  }
  do {
    uVar1 = (ulonglong)(LZCOUNT((uint)((byte)*param_1 >> 7)) << 0x20) >> 0x25;
    if (uVar1 == 0) {
      psVar2 = *(string **)(param_1 + 8);
    }
    else {
      psVar2 = param_1 + 1;
    }
    if (psVar2[iVar3] == (string)0x2f) {
LAB_003a5474:
      if (uVar1 == 0) {
        psVar2 = *(string **)(param_1 + 8);
      }
      else {
        psVar2 = param_1 + 1;
      }
      psVar2[iVar3] = (string)param_2;
    }
    else {
      if (uVar1 == 0) {
        psVar2 = *(string **)(param_1 + 8);
      }
      else {
        psVar2 = param_1 + 1;
      }
      if (psVar2[iVar3] == (string)0x5c) goto LAB_003a5474;
    }
    iVar3 = iVar3 + 1;
    uVar4 = uVar4 - 1;
    if (uVar4 == 0) {
      return;
    }
  } while( true );
}


