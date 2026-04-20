/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0047d928
 * Entry: 00407770
 * Naming: address-based
 */


void thunk_FUN_0047d928(char param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  undefined4 *puVar4;
  
  puVar4 = *(undefined4 **)(in_ECX + 0x228);
  if (puVar4 != *(undefined4 **)(in_ECX + 0x22c)) {
    do {
      piVar1 = (int *)(**(code **)(*DAT_00c06104 + 0x24))(*puVar4);
      if ((piVar1 != (int *)0x0) && (iVar2 = (**(code **)(*piVar1 + 0x38))(), iVar2 != 0)) {
        iVar2 = (**(code **)(*piVar1 + 0x38))();
        iVar3 = (**(code **)(**(int **)(iVar2 + 0x4c) + 0xc))();
        if (iVar3 != 0x9493) {
          iVar2 = thunk_FUN_0046fa67(0xffffffff);
        }
        if ((iVar2 != 0) &&
           (iVar2 = (**(code **)(**(int **)(iVar2 + 0x4c) + 0xc))(), iVar2 == 0x9493)) {
          FUN_0056e39a(CONCAT31(0x94,param_1 == '\0'));
        }
      }
      puVar4 = puVar4 + 1;
    } while (puVar4 != *(undefined4 **)(in_ECX + 0x22c));
  }
  return;
}


