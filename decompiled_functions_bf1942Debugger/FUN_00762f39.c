/*
 * Program: BF1942_r.exe
 * Function: FUN_00762f39
 * Entry: 00762f39
 * Naming: address-based
 */


void FUN_00762f39(void)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int in_ECX;
  int iVar4;
  undefined4 *puVar5;
  undefined4 local_4c [16];
  int *local_c;
  int local_8;
  
  piVar1 = *(int **)(in_ECX + 0xc);
  if ((piVar1 != (int *)0x0) && (*(int **)(in_ECX + 0x10) != (int *)0x0)) {
    if (piVar1 != *(int **)(in_ECX + 0x10)) {
      local_8 = (**(code **)(*piVar1 + 8))(0xc378);
      local_c = (int *)(**(code **)(**(int **)(in_ECX + 0x10) + 8))(0xc378);
      if (local_8 == 0) {
        return;
      }
      if (local_c == (int *)0x0) {
        return;
      }
      puVar3 = (undefined4 *)(**(code **)(**(int **)(in_ECX + 0xc) + 0x3c))();
      iVar2 = local_8;
      puVar5 = local_4c;
      for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar5 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar5 = puVar5 + 1;
      }
      (**(code **)(*local_c + 0x7c))(iVar2);
      (**(code **)(**(int **)(in_ECX + 0xc) + 0x40))(local_4c);
      *(undefined4 *)(in_ECX + 0xc) = 0;
    }
    *(undefined4 *)(in_ECX + 0x10) = 0;
  }
  return;
}


