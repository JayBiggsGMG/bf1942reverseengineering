/*
 * Program: BF1942_r.exe
 * Function: FUN_005e4c38
 * Entry: 005e4c38
 * Naming: address-based
 */


void FUN_005e4c38(int *param_1)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  float10 fVar3;
  undefined1 local_28 [12];
  float local_1c;
  int *local_18;
  int *local_14;
  undefined1 local_10 [4];
  int *local_c;
  
  piVar1 = (int *)param_1[0x17];
  if (piVar1 != (int *)0x0) {
    local_c = piVar1;
    (**(code **)(*param_1 + 0x58))();
    iVar2 = (**(code **)(*piVar1 + 0x10))();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 0xc))(*(undefined4 *)(in_ECX + 0x20),*(undefined4 *)(in_ECX + 0x24));
    }
    else {
      iVar2 = (**(code **)(**(int **)(in_ECX + 0x20) + 0x5c))();
      local_1c = *(float *)(iVar2 + 0x30);
      local_18 = *(int **)(iVar2 + 0x34);
      local_14 = *(int **)(iVar2 + 0x38);
      (**(code **)(*param_1 + 0x3c))();
      thunk_FUN_0046e4f4(local_28,&local_1c);
      fVar3 = (float10)thunk_FUN_00428c37();
      fVar3 = (float10)thunk_FUN_004273e3((float)fVar3);
      local_1c = (float)fVar3;
      local_14 = local_c;
      local_18 = param_1;
      FUN_005e4b8a(local_10,&local_1c);
    }
  }
  return;
}


