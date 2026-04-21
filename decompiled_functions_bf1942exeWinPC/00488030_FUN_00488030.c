// Function: FUN_00488030
// Address: 00488030


void FUN_00488030(undefined4 param_1,int *param_2,undefined4 param_3)

{
  short sVar1;
  int *piVar2;
  int iVar3;
  
  if ((param_2[0x1a] != 0) && (sVar1 = *(short *)(param_2[0x1a] + 4), sVar1 != 0)) {
    if ((char)param_3 == '\0') {
      FUN_00498980(sVar1);
    }
    else {
      FUN_004987d0(sVar1);
    }
  }
  piVar2 = (int *)(**(code **)(*param_2 + 0x78))();
  if (piVar2 != (int *)0x0) {
    for (iVar3 = (**(code **)(*piVar2 + 8))(DAT_008dcbe8); iVar3 != 0;
        iVar3 = (**(code **)(**(int **)(iVar3 + 0x54) + 8))(DAT_008dcbe8)) {
      FUN_00488030(param_1,iVar3,param_3);
      if (*(int **)(iVar3 + 0x54) == (int *)0x0) {
        return;
      }
    }
  }
  return;
}


