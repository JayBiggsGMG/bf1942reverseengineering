// Original: insert
// Cleaned: insert
// Address: 0x085F92A0


/* dice::ref2::WrappedArray<dice::bf::ai::MapPos>::insert(int, dice::bf::ai::MapPos&,
   dice::bf::ai::MapPos*) */

int dice::ref2::WrappedArray<dice::bf::ai::MapPos>::insert
              (int param_1,MapPos *param_2,MapPos *param_3)

{
  int iVar1;
  MapPos *pMVar2;
  int iVar3;
  
  iVar3 = *(int *)param_1;
  if ((int)param_2 < iVar3) {
    iVar1 = *(int *)(param_1 + 4);
    pMVar2 = param_2 + iVar1;
    if ((int)pMVar2 < 0) {
      iVar3 = iVar3 - (int)pMVar2 % iVar3;
    }
    else {
      iVar3 = (int)pMVar2 % iVar3;
    }
    if (*(int *)(param_1 + 8) < iVar1) {
      if (iVar1 <= iVar3) goto LAB_085f92e0;
    }
    else if (iVar3 < iVar1) goto LAB_085f92d4;
    if (iVar3 < *(int *)(param_1 + 8)) {
LAB_085f92e0:
      iVar1 = *(int *)(param_1 + 0xc);
      iVar3 = iVar3 * 0xc;
      *(undefined4 *)(iVar3 + iVar1) = *(undefined4 *)param_3;
      *(undefined4 *)(iVar1 + 4 + iVar3) = *(undefined4 *)(param_3 + 4);
      *(undefined4 *)(iVar1 + 8 + iVar3) = *(undefined4 *)(param_3 + 8);
      return iVar3 + *(int *)(param_1 + 0xc);
    }
  }
LAB_085f92d4:
  return param_1 + 0x10;
}

