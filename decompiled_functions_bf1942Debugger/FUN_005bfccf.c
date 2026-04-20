/*
 * Program: BF1942_r.exe
 * Function: FUN_005bfccf
 * Entry: 005bfccf
 * Naming: address-based
 */


void FUN_005bfccf(int param_1,int *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  
  if (((param_1 == 0x15) && (piVar1 = *(int **)(in_ECX + 0x13c), piVar1 != (int *)0x0)) &&
     (piVar1[0x27] != -1)) {
    if (piVar1[0x27] == *(int *)(in_ECX + 0x48)) {
      iVar3 = *DAT_00c06104;
      uVar2 = (**(code **)(*piVar1 + 0x44))();
      (**(code **)(iVar3 + 0xb4))(uVar2);
    }
    else {
      (**(code **)(*DAT_00c06104 + 0x70))(piVar1,0);
    }
  }
  if (param_2 != (int *)0x0) {
    iVar3 = (**(code **)(*param_2 + 0x40))();
    iVar4 = (**(code **)(*(int *)(in_ECX + 0x11c) + 0x2c))();
    if (iVar3 != iVar4) {
      if (param_1 != 0x15) {
        return;
      }
      if ((*(int *)(in_ECX + 0x140) != 0) &&
         (iVar3 = (**(code **)(*DAT_00c06104 + 8))(0x1d4c1), iVar3 != 0)) {
        iVar3 = *(int *)(in_ECX + 0x140);
        (**(code **)(*(int *)(in_ECX + 0x11c) + 0x24))(0);
        (**(code **)(*DAT_00c06104 + 0x54))(iVar3);
      }
      param_1 = 0x15;
      goto LAB_005bfdca;
    }
  }
  if (((param_1 == 0x15) && (*(int *)(in_ECX + 0x140) != 0)) &&
     (iVar3 = (**(code **)(*DAT_00c06104 + 8))(0x1d4c1), iVar3 != 0)) {
    iVar3 = *(int *)(in_ECX + 0x140);
    (**(code **)(*(int *)(in_ECX + 0x11c) + 0x24))(0);
    (**(code **)(*DAT_00c06104 + 0x54))(iVar3);
  }
LAB_005bfdca:
  FUN_005de2ac(param_1,param_2);
  return;
}


