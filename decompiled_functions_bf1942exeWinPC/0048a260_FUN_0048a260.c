// Function: FUN_0048a260
// Address: 0048a260


int __thiscall FUN_0048a260(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 unaff_EBX;
  
  puVar1 = param_2;
  if (*(int **)(param_1 + 0x1d8) == (int *)0x0) {
    return 0;
  }
  iVar3 = (**(code **)(**(int **)(param_1 + 0x1d8) + 0x24))
                    (param_2,*(undefined4 *)(param_1 + 0x1e0),&param_2);
  if (iVar3 == 0) {
    iVar4 = FUN_004891e0(*puVar1);
    if (iVar4 != 0) {
      FUN_00583060();
      FUN_00582830(0);
      cVar2 = FUN_00582e80(*(undefined4 *)(param_1 + 0x1e0),unaff_EBX);
      if (cVar2 == '\0') {
        return 9;
      }
      FUN_00582570(0);
      FUN_0079ad90(1);
    }
  }
  return iVar3;
}


