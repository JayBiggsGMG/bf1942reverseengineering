// Original: makePath
// Cleaned: makePath
// Address: 0x085F84F0


/* dice::bf::ai::AStar::makePath(dice::ref2::WrappedArray<dice::bf::ai::MapPos>&, int, int*) */

int __thiscall
dice::bf::ai::AStar::makePath(AStar *this,WrappedArray *param_1,int param_2,int *param_3)

{
  MapPos *pMVar1;
  MapPos *pMVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int local_160;
  
  iVar6 = 0;
  pMVar1 = *(MapPos **)(this + 0x58);
  for (pMVar2 = pMVar1; pMVar2 != (MapPos *)0x0; pMVar2 = *(MapPos **)(pMVar2 + 0x2c)) {
    iVar6 = iVar6 + 1;
  }
  local_160 = 0;
  iVar3 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4);
  iVar5 = *(int *)param_1;
  if (iVar3 < 0) {
    iVar3 = iVar5 - iVar3 % iVar5;
  }
  else {
    iVar3 = iVar3 % iVar5;
  }
  uVar4 = iVar5 - (iVar6 + iVar3);
  iVar6 = (uVar4 & (0 < (int)uVar4) - 1) + iVar6 + *(int *)(param_1 + 8);
  *(int *)(param_1 + 8) = iVar6;
  if (iVar6 < 0) {
    iVar6 = iVar5 - iVar6 % iVar5;
  }
  else {
    iVar6 = iVar6 % iVar5;
  }
  *(int *)(param_1 + 8) = iVar6;
  for (; pMVar1 != (MapPos *)0x0; pMVar1 = *(MapPos **)(pMVar1 + 0x2c)) {
    local_160 = local_160 + 1;
    if (param_3 != (int *)0x0) {
      param_3[local_160] = *(int *)(pMVar1 + 0xc);
    }
    iVar6 = *(int *)param_1;
    iVar5 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4);
    if (iVar5 < 0) {
      iVar5 = iVar6 - iVar5 % iVar6;
    }
    else {
      iVar5 = iVar5 % iVar6;
    }
    ref2::WrappedArray<dice::bf::ai::MapPos>::insert
              ((int)param_1,(MapPos *)(iVar5 - local_160),pMVar1);
  }
  return local_160;
}

