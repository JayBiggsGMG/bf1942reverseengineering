// Function: FUN_0066d6f0
// Address: 0066d6f0


int __thiscall FUN_0066d6f0(int param_1,int param_2,float param_3)

{
  int iVar1;
  uint uVar2;
  undefined1 local_10 [4];
  int local_c;
  
  if (*(int *)(param_1 + 4) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2;
  }
  FUN_0066d6a0(iVar1 + -1);
  uVar2 = 0;
  while ((iVar1 = *(int *)(param_1 + 4), iVar1 != 0 &&
         (uVar2 < (uint)(*(int *)(param_1 + 8) - iVar1 >> 2)))) {
    uVar2 = uVar2 + 1;
    *(float *)(local_c + -4 + uVar2 * 4) = param_3 * *(float *)(iVar1 + -4 + uVar2 * 4);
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


