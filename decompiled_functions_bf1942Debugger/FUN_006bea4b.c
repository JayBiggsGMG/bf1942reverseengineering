/*
 * Program: BF1942_r.exe
 * Function: FUN_006bea4b
 * Entry: 006bea4b
 * Naming: address-based
 */


undefined4 FUN_006bea4b(int *param_1,int param_2,float param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (*(float *)(param_2 + 0x28) == 0.0) {
    iVar2 = (**(code **)(*param_1 + 0xc))();
    if (iVar2 == 3) {
      uVar3 = (**(code **)(*param_1 + 0x28))(*(undefined1 *)(param_2 + 0xc));
      return uVar3;
    }
    uVar3 = (**(code **)(*param_1 + 0x4c))(*(undefined4 *)(param_2 + 8));
    return uVar3;
  }
  if (*(float *)(param_2 + 0x28) == 10000.0) {
    iVar2 = (**(code **)(*param_1 + 0xc))();
    if (iVar2 == 3) {
      uVar3 = (**(code **)(*param_1 + 0x2c))(*(undefined1 *)(param_2 + 0xc));
      return uVar3;
    }
    uVar3 = (**(code **)(*param_1 + 0x50))(*(undefined4 *)(param_2 + 8));
    return uVar3;
  }
  iVar2 = (**(code **)(*param_1 + 0xc))();
  if (iVar2 == 3) {
    cVar1 = (**(code **)(*param_1 + 0x28))(*(undefined1 *)(param_2 + 0xc));
    if (cVar1 != '\0') {
      if (*(double *)(param_2 + 0x20) < 0.0 == (*(double *)(param_2 + 0x20) == 0.0)) {
        cVar1 = (**(code **)(*param_1 + 0x2c))(*(undefined1 *)(param_2 + 0xc));
LAB_006beb25:
        if (cVar1 == '\0') goto LAB_006beb33;
      }
LAB_006beb29:
      uVar3 = 1;
      *(double *)(param_2 + 0x20) = (double)*(float *)(param_2 + 0x28);
      goto LAB_006beb35;
    }
  }
  else {
    cVar1 = (**(code **)(*param_1 + 0x4c))(*(undefined4 *)(param_2 + 8));
    if (cVar1 != '\0') {
      if (*(double *)(param_2 + 0x20) < 0.0 == (*(double *)(param_2 + 0x20) == 0.0)) {
        cVar1 = (**(code **)(*param_1 + 0x50))(*(undefined4 *)(param_2 + 8));
        goto LAB_006beb25;
      }
      goto LAB_006beb29;
    }
  }
LAB_006beb33:
  uVar3 = 0;
LAB_006beb35:
  *(double *)(param_2 + 0x20) = (double)((float)*(double *)(param_2 + 0x20) - param_3);
  return uVar3;
}


