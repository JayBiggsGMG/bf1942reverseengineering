/*
 * Program: BF1942_r.exe
 * Function: FUN_0084776a
 * Entry: 0084776a
 * Naming: address-based
 */


void FUN_0084776a(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x2c + *(int *)(in_ECX + 8) * 4) != -1) &&
     (*(char *)(in_ECX + 0xc) == '\0')) {
    iVar1 = *DAT_00d35248;
    uVar2 = FUN_007fafc6();
    puVar3 = (undefined4 *)(**(code **)(iVar1 + 0xdc))(*(undefined4 *)(in_ECX + 8),uVar2);
    (**(code **)*puVar3)(*(undefined4 *)(in_ECX + 0x2c + *(int *)(in_ECX + 8) * 4));
    *(undefined1 *)(in_ECX + 0xc) = 1;
  }
  return;
}


