/*
 * Program: BF1942_r.exe
 * Function: FUN_008f11a0
 * Entry: 008f11a0
 * Naming: address-based
 */


undefined4 FUN_008f11a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,float param_4)

{
  undefined4 uVar1;
  int in_ECX;
  float10 fVar2;
  float10 fVar3;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if ((*(int *)(in_ECX + 0x18) == 0) || (*(int **)(in_ECX + 0x14) == (int *)0x0)) {
    uVar1 = 0;
  }
  else {
    fVar2 = (float10)(**(code **)(**(int **)(in_ECX + 0x14) + 0x5c))(param_1);
    (**(code **)(**(int **)(in_ECX + 0x14) + 0x4c))(param_1,(float)(fVar2 + (float10)param_4));
    fVar3 = (float10)(**(code **)(**(int **)(in_ECX + 0x18) + 0x5c))(param_1);
    fVar2 = (float10)(float)(fVar2 + (float10)param_4);
    if (fVar3 < fVar2 != (fVar3 == fVar2)) {
      (**(code **)(**(int **)(in_ECX + 0x14) + 0x4c))(param_1,0);
      local_10 = 0;
      local_18 = 0;
      local_14 = 0;
      local_c = 0;
      local_8 = 0;
      (**(code **)(**(int **)(in_ECX + 8) + 0x40))(param_1,param_3,param_2,&local_18);
    }
    uVar1 = 1;
  }
  return uVar1;
}


