// Original: getResult
// Cleaned: getResult
// Address: 0x08164FF0


/* dice::bf::Vote::getResult(int*, int*) */

undefined4 __thiscall dice::bf::Vote::getResult(Vote *this,int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  
  cVar3 = voteInProgress(this);
  uVar6 = 0;
  if (cVar3 == '\0') {
    *this = (Vote)0x0;
    sumVotes(this);
    *param_2 = 0;
    *param_1 = -1;
    iVar7 = *(int *)(this + 0x20);
    for (uVar5 = 0; uVar4 = *(int *)(this + 0x24) - iVar7 >> 2, uVar5 < uVar4; uVar5 = uVar5 + 1) {
      iVar1 = *(int *)(this + 0x20);
      iVar2 = *(int *)(iVar1 + uVar5 * 4);
      if (*param_2 < iVar2) {
        *param_2 = iVar2;
        *param_1 = uVar5;
        iVar7 = iVar1;
      }
    }
    if (*param_1 == 0xffffffff) {
      uVar6 = 0;
    }
    else {
      for (uVar5 = 0;
          (uVar6 = 1, uVar5 < uVar4 &&
          ((*(int *)(uVar5 * 4 + *(int *)(this + 0x20)) != *param_2 ||
           (uVar6 = 0, uVar5 == *param_1)))); uVar5 = uVar5 + 1) {
      }
    }
  }
  return uVar6;
}

