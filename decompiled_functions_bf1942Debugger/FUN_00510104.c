/*
 * Program: BF1942_r.exe
 * Function: FUN_00510104
 * Entry: 00510104
 * Naming: address-based
 */


undefined4 FUN_00510104(int *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined **local_14 [2];
  undefined4 local_c;
  undefined1 local_8;
  undefined2 local_7;
  
  if (param_2 == 0) {
    uVar3 = 0;
  }
  else {
    thunk_FUN_004212cd(param_2);
    if (*(int *)(param_2 + 0x68) == 0) {
      uVar3 = 0;
    }
    else {
      local_c = 0;
      local_14[0] = &PTR_LAB_00b39358;
      local_8 = (**(code **)(*param_1 + 0x44))();
      local_7 = *(undefined2 *)(*(int *)(param_2 + 0x68) + 4);
      piVar1 = *(int **)(in_ECX + 0x150);
      piVar2 = (int *)*piVar1;
      while (piVar2 != piVar1) {
        FUN_0051ac35(local_14);
        FUN_004daf0a();
        piVar1 = *(int **)(in_ECX + 0x150);
      }
      uVar3 = 1;
    }
  }
  return uVar3;
}


