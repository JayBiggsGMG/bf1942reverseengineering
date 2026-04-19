// Function: FUN_007d4240
// Address: 007d4240


undefined4 __thiscall FUN_007d4240(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)FUN_0045baf0(0x20);
  uVar2 = param_2;
  if (puVar3 == (undefined4 *)0x0) {
    param_2 = (undefined4 *)0x0;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0x60);
    puVar3[2] = 0;
    puVar3[3] = 0;
    puVar3[4] = 0;
    *puVar3 = uVar1;
    puVar3[5] = param_2;
    *(undefined1 *)(puVar3 + 6) = 1;
    puVar3[7] = 0;
    param_2 = puVar3;
  }
  FUN_0044d130(&param_2);
  *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 1;
  if (*(int *)(param_1 + 0x68) != 0) {
    FUN_007d4240(uVar2);
  }
  return 1;
}


