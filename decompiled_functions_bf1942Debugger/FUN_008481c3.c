/*
 * Program: BF1942_r.exe
 * Function: FUN_008481c3
 * Entry: 008481c3
 * Naming: address-based
 */


void FUN_008481c3(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x2c) != -1) && (*(char *)(in_ECX + 0xc) == '\0')) {
    iVar1 = *DAT_00d35248;
    uVar2 = FUN_007fafc6();
    puVar3 = (undefined4 *)(**(code **)(iVar1 + 0xdc))(*(undefined4 *)(in_ECX + 8),uVar2);
    (**(code **)*puVar3)(*(undefined4 *)(in_ECX + 0x2c));
    *(undefined1 *)(in_ECX + 0xc) = 1;
  }
  return;
}


