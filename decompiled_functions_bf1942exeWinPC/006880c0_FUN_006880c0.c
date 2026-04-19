// Function: FUN_006880c0
// Address: 006880c0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __thiscall FUN_006880c0(int param_1,int param_2)

{
  float fVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined1 local_10 [4];
  int local_c;
  
  iVar3 = *(int *)(param_1 + 4);
  if (iVar3 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 8) - iVar3 >> 2;
  }
  if (iVar2 == 1) {
    *(undefined4 *)(param_2 + 4) = 0;
    *(undefined4 *)(param_2 + 8) = 0;
    *(undefined4 *)(param_2 + 0xc) = 0;
    FUN_004afba0(1,0);
    **(undefined4 **)(param_2 + 4) = 0;
    return param_2;
  }
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(param_1 + 8) - iVar3 >> 2;
  }
  FUN_0066d6a0(iVar3 + -2);
  uVar4 = 1;
  while ((iVar3 = *(int *)(param_1 + 4), iVar3 != 0 &&
         (uVar4 < (uint)(*(int *)(param_1 + 8) - iVar3 >> 2)))) {
    fVar1 = (float)(int)uVar4;
    if ((int)uVar4 < 0) {
      fVar1 = fVar1 + _DAT_008c40a0;
    }
    iVar2 = uVar4 * 4;
    uVar4 = uVar4 + 1;
    *(float *)(local_c + -8 + uVar4 * 4) = fVar1 * *(float *)(iVar3 + iVar2);
  }
  *(undefined4 *)(param_2 + 4) = 0;
  *(undefined4 *)(param_2 + 8) = 0;
  *(undefined4 *)(param_2 + 0xc) = 0;
  FUN_00544460(local_10);
  if (local_c != 0) {
    FUN_0045bb60(local_c);
  }
  return param_2;
}


