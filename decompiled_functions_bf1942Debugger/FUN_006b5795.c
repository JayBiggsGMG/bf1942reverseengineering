/*
 * Program: BF1942_r.exe
 * Function: FUN_006b5795
 * Entry: 006b5795
 * Naming: address-based
 */


void FUN_006b5795(void)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  
  piVar1 = (int *)0x0;
  if (*(undefined4 **)(in_ECX + 0x74) != (undefined4 *)0x0) {
    piVar1 = (int *)**(undefined4 **)(in_ECX + 0x74);
  }
  if (piVar1 != *(int **)(in_ECX + 0x74)) {
    do {
      FUN_006b55ee(piVar1[2]);
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)*(int *)(in_ECX + 0x74));
  }
  FUN_006b5716();
  FUN_006b5327(0);
  iVar2 = FUN_006b4b0e();
  if ((iVar2 != 0) && (*(int **)(iVar2 + 0x50) != (int *)0x0)) {
    (**(code **)(**(int **)(iVar2 + 0x50) + 0x80))(iVar2);
  }
  return;
}


