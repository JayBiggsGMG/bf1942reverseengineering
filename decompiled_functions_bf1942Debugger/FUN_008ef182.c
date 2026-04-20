/*
 * Program: BF1942_r.exe
 * Function: FUN_008ef182
 * Entry: 008ef182
 * Naming: address-based
 */


undefined4 FUN_008ef182(undefined4 param_1,int *param_2)

{
  char cVar1;
  int in_ECX;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  
  cVar1 = FUN_008ffbe4(param_1,param_2);
  if ((((cVar1 != '\0') &&
       (cVar1 = FUN_00901260(param_2,&DAT_00b4bc98,&DAT_00b4bc94), cVar1 != '\0')) &&
      (cVar1 = (**(code **)(*param_2 + 0x6c))(param_1,in_ECX + 0x48,"Width",0), cVar1 != '\0')) &&
     ((cVar1 = (**(code **)(*param_2 + 0x6c))(param_1,in_ECX + 0x4c,"Height",0), cVar1 != '\0' &&
      (cVar1 = (**(code **)(*param_2 + 0x84))(param_1,in_ECX + 0x24,"Transformed node",0),
      cVar1 != '\0')))) {
    if (*(int **)(in_ECX + 0x40) != (int *)0x0) {
      (**(code **)(**(int **)(in_ECX + 0x40) + 0x5c))(param_1);
      *(float *)(in_ECX + 0x28) = (float)extraout_ST0;
    }
    if (*(int **)(in_ECX + 0x44) != (int *)0x0) {
      (**(code **)(**(int **)(in_ECX + 0x44) + 0x5c))(param_1);
      *(float *)(in_ECX + 0x2c) = (float)extraout_ST0_00;
    }
    if (*(int **)(in_ECX + 0x48) != (int *)0x0) {
      (**(code **)(**(int **)(in_ECX + 0x48) + 0x5c))(param_1);
      *(float *)(in_ECX + 0x30) = (float)extraout_ST0_01;
    }
    if (*(int **)(in_ECX + 0x4c) != (int *)0x0) {
      (**(code **)(**(int **)(in_ECX + 0x4c) + 0x5c))(param_1);
      *(float *)(in_ECX + 0x34) = (float)extraout_ST0_02;
    }
    return 1;
  }
  return 0;
}


