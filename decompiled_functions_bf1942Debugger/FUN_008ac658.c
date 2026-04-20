/*
 * Program: BF1942_r.exe
 * Function: FUN_008ac658
 * Entry: 008ac658
 * Naming: address-based
 */


void FUN_008ac658(void)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  int in_ECX;
  undefined4 local_c;
  undefined4 local_8;
  
  piVar1 = DAT_00d34f40;
  iVar3 = (**(code **)(**(int **)(in_ECX + 4) + 0x18))();
  puVar4 = (undefined4 *)(**(code **)(**(int **)(in_ECX + 4) + 0x18))();
  local_8 = *(undefined4 *)(iVar3 + 8);
  local_c = *puVar4;
  cVar2 = (**(code **)(*piVar1 + 0x84))(*(undefined4 *)(*(int *)(in_ECX + 0x14) + 4),&local_c);
  if (cVar2 != '\0') {
    puVar4 = (undefined4 *)(**(code **)(**(int **)(in_ECX + 4) + 0x18))();
    *(undefined4 *)(in_ECX + 0x20) = *puVar4;
    *(undefined4 *)(in_ECX + 0x24) = puVar4[1];
    *(undefined4 *)(in_ECX + 0x28) = puVar4[2];
    *(undefined1 *)(in_ECX + 0x2c) = 1;
  }
  return;
}


