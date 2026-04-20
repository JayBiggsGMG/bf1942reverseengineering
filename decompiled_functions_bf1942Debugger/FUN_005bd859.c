/*
 * Program: BF1942_r.exe
 * Function: FUN_005bd859
 * Entry: 005bd859
 * Naming: address-based
 */


int * FUN_005bd859(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *in_ECX;
  undefined4 local_8;
  
  piVar1 = (int *)thunk_FUN_00422418();
  piVar2 = (int *)(**(code **)(*in_ECX + 8))(0xc378);
  piVar2 = (int *)(**(code **)(*piVar2 + 0x78))();
  while (piVar2 != (int *)0x0) {
    if (piVar2 == (int *)0x0) {
      iVar3 = 0;
      if (piVar1 != (int *)0x0) {
        iVar3 = *piVar1;
      }
      piVar2 = *(int **)(iVar3 + 8);
      FUN_005bd842();
    }
    else {
      iVar3 = (**(code **)(*piVar2 + 8))(0xc366);
      if (iVar3 != 0) goto LAB_005bd8ed;
      iVar3 = (**(code **)(*piVar2 + 8))(0xc4c5);
      if (iVar3 == 0) {
        local_8 = (**(code **)(*piVar2 + 0x78))();
        thunk_FUN_00423183(piVar1,&local_8);
      }
      piVar2 = (int *)piVar2[0x15];
    }
  }
  piVar2 = (int *)0x0;
LAB_005bd8ed:
  thunk_FUN_004231f4();
  return piVar2;
}


