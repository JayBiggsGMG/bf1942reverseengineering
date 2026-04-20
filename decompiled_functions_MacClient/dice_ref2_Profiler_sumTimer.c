/*
 * Program: Battlefield 1942
 * Function: dice::ref2::Profiler::sumTimer
 * Entry: 003a4698
 * Naming: semantic
 */


/* dice::ref2::Profiler::sumTimer(dice::ref2::Profiler::Timer**, dice::ref2::Profiler::Timer*, int)
    */

void __thiscall
dice::ref2::Profiler::sumTimer(Profiler *this,Timer **param_1,Timer *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  Timer *pTVar3;
  longlong lVar4;
  int iVar5;
  
  pTVar3 = param_1[param_3];
  if (pTVar3 != (Timer *)0x0) {
    uVar1 = *(uint *)(pTVar3 + 0xc);
    uVar2 = *(uint *)(param_2 + 0xc);
    iVar5 = *(int *)(pTVar3 + 8);
    *(uint *)(param_2 + 0xc) = uVar2 + uVar1;
    *(uint *)(param_2 + 8) =
         *(int *)(param_2 + 8) + iVar5 + (uint)CARRY8((ulonglong)uVar2,(ulonglong)uVar1);
    *(int *)(param_2 + 0x30) = *(int *)(param_2 + 0x30) + *(int *)(param_1[param_3] + 0x30);
  }
  iVar5 = 0;
  do {
    if ((ZEXT48(*param_1) != 0) && (lVar4 = ZEXT48(*param_1) + 0x40, lVar4 != 0)) {
      sumTimer(this,(Timer **)lVar4,param_2,param_3);
    }
    iVar5 = iVar5 + 1;
    param_1 = param_1 + 1;
  } while (iVar5 < 0x100);
  return;
}


