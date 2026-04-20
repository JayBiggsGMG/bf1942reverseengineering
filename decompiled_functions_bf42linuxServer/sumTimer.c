// Original: sumTimer
// Cleaned: sumTimer
// Address: 0x08379810


/* dice::ref2::Profiler::sumTimer(dice::ref2::Profiler::Timer**, dice::ref2::Profiler::Timer*, int)
    */

void __thiscall
dice::ref2::Profiler::sumTimer(Profiler *this,Timer **param_1,Timer *param_2,int param_3)

{
  uint uVar1;
  Timer *pTVar2;
  uint uVar3;
  int iVar4;
  
  pTVar2 = param_1[param_3];
  if (pTVar2 != (Timer *)0x0) {
    iVar4 = *(int *)(pTVar2 + 0xc);
    uVar3 = *(uint *)(pTVar2 + 8);
    pTVar2 = param_2 + 8;
    uVar1 = *(uint *)pTVar2;
    *(uint *)pTVar2 = *(uint *)pTVar2 + uVar3;
    *(uint *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + iVar4 + (uint)CARRY4(uVar1,uVar3);
    *(int *)(param_2 + 0x30) = *(int *)(param_2 + 0x30) + *(int *)(param_1[param_3] + 0x30);
  }
  iVar4 = 0;
  do {
    pTVar2 = param_1[iVar4];
    if ((pTVar2 != (Timer *)0x0) && (pTVar2 != (Timer *)0xffffffc0)) {
      sumTimer(this,(Timer **)(pTVar2 + 0x40),param_2,param_3);
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < 0x100);
  return;
}

