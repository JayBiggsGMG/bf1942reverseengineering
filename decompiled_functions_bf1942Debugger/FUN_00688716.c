/*
 * Program: BF1942_r.exe
 * Function: FUN_00688716
 * Entry: 00688716
 * Naming: address-based
 */


void FUN_00688716(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  FUN_00687328(0,0);
  FUN_006b4568();
  FUN_006b5795();
  FUN_006b4568();
  FUN_006b4941();
  iVar3 = (**(code **)(*DAT_00c285d4 + 0x28))();
  piVar1 = *(int **)(iVar3 + 4);
  piVar2 = (int *)*piVar1;
  while (piVar2 != piVar1) {
    piVar1 = (int *)piVar2[4];
    thunk_FUN_0042936f();
    (**(code **)(*piVar1 + 0x14))();
    piVar1 = *(int **)(iVar3 + 4);
  }
  return;
}


