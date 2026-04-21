// Function: FUN_007daf00
// Address: 007daf00


undefined4 __thiscall FUN_007daf00(int param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  char cVar2;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  
  cVar2 = FUN_007ec100(param_2,param_3);
  if (cVar2 != '\0') {
    cVar2 = FUN_007ed990(param_3,&DAT_0093e46c,&DAT_0093e468);
    if (cVar2 != '\0') {
      cVar2 = (**(code **)(*param_3 + 0x6c))(param_2,(int *)(param_1 + 0x48),"Width",0);
      if (cVar2 != '\0') {
        cVar2 = (**(code **)(*param_3 + 0x6c))(param_2,param_1 + 0x4c,"Height",0);
        if (cVar2 != '\0') {
          cVar2 = (**(code **)(*param_3 + 0x84))(param_2,param_1 + 0x24,"Transformed node",0);
          if (cVar2 != '\0') {
            if (*(int **)(param_1 + 0x40) != (int *)0x0) {
              (**(code **)(**(int **)(param_1 + 0x40) + 0x5c))(param_2);
              *(float *)(param_1 + 0x28) = (float)extraout_ST0;
            }
            if (*(int **)(param_1 + 0x44) != (int *)0x0) {
              (**(code **)(**(int **)(param_1 + 0x44) + 0x5c))(param_2);
              *(float *)(param_1 + 0x2c) = (float)extraout_ST0_00;
            }
            piVar1 = *(int **)(param_1 + 0x48);
            if (piVar1 != (int *)0x0) {
              (**(code **)(*piVar1 + 0x5c))(param_2);
              *(float *)(param_1 + 0x30) = (float)extraout_ST0_01;
            }
            if (*(int **)(param_1 + 0x4c) != (int *)0x0) {
              (**(code **)(**(int **)(param_1 + 0x4c) + 0x5c))(param_2);
              *(float *)(param_1 + 0x34) = (float)extraout_ST0_02;
            }
            return 1;
          }
        }
      }
      return 0;
    }
  }
  return 0;
}


