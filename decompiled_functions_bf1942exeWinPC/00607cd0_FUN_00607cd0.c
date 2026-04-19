// Function: FUN_00607cd0
// Address: 00607cd0


int * __thiscall FUN_00607cd0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
  piVar1 = (int *)FUN_0045baf0(0x28);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    *piVar1 = 0;
    piVar1[1] = 0;
    piVar1[2] = 0;
    piVar1[3] = 0;
    piVar1[4] = 0;
    piVar1[5] = 0;
    piVar1[6] = 0;
    piVar1[7] = 0;
    piVar1[8] = 0;
    piVar1[9] = 0;
  }
  if (*(int *)(param_2 + 4) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 2;
  }
  *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + iVar2;
  iVar2 = FUN_0045baf0(iVar2 << 2);
  piVar1[1] = iVar2;
  puVar3 = *(undefined4 **)(param_2 + 4);
  if (puVar3 != *(undefined4 **)(param_2 + 8)) {
    do {
      *(undefined4 *)(piVar1[1] + *piVar1 * 4) = *puVar3;
      *piVar1 = *piVar1 + 1;
      puVar3 = puVar3 + 1;
    } while (puVar3 != *(undefined4 **)(param_2 + 8));
  }
  return piVar1;
}


