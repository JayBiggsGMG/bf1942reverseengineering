// Function: FUN_005685c0
// Address: 005685c0


undefined4 * __thiscall FUN_005685c0(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  
  FUN_0050f7f0(param_2);
  *param_1 = &PTR_FUN_008fbec8;
  param_1[0x1b] = &PTR_LAB_008fbeb4;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0x3f800000;
  *(undefined1 *)(param_1 + 0x3e) = 0;
  uVar1 = (**(code **)(**(int **)(param_2 + 0x60) + 0x18))();
  param_1[0x3c] = uVar1;
  FUN_0050e780(DAT_00903490,uVar1);
  FUN_0050d7b0(8,0);
  return param_1;
}


