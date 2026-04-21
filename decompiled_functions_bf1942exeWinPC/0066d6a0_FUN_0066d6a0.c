// Function: FUN_0066d6a0
// Address: 0066d6a0


int __thiscall FUN_0066d6a0(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = param_2 + 1;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  FUN_004afba0(uVar2,0);
  uVar1 = 0;
  if (uVar2 != 0) {
    do {
      *(undefined4 *)(*(int *)(param_1 + 4) + uVar1 * 4) = 0;
      uVar1 = uVar1 + 1;
    } while (uVar1 < uVar2);
  }
  return param_1;
}


