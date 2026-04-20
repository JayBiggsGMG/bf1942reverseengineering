/*
 * Program: BF1942_r.exe
 * Function: FUN_008eee07
 * Entry: 008eee07
 * Naming: address-based
 */


undefined1 FUN_008eee07(undefined4 param_1,int *param_2)

{
  int *piVar1;
  char cVar2;
  undefined1 uVar3;
  int in_ECX;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  
  cVar2 = FUN_008ffbe4(param_1,param_2);
  uVar3 = 0;
  if (cVar2 != '\0') {
    cVar2 = (**(code **)(*param_2 + 0x6c))(param_1,(int *)(in_ECX + 0x40),&DAT_00b4bc98,0);
    if ((((cVar2 == '\0') ||
         (cVar2 = (**(code **)(*param_2 + 0x6c))(param_1,in_ECX + 0x44,&DAT_00b4bc94,0),
         cVar2 == '\0')) || (cVar2 = FUN_00901260(param_2,"Width","Height"), cVar2 == '\0')) ||
       (cVar2 = (**(code **)(*param_2 + 0x84))(param_1,in_ECX + 0x24,"Transformed node",0),
       cVar2 == '\0')) {
      uVar3 = 0;
    }
    else {
      piVar1 = *(int **)(in_ECX + 0x40);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x5c))(param_1);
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
      uVar3 = 1;
    }
  }
  return uVar3;
}


