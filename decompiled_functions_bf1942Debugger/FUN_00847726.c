/*
 * Program: BF1942_r.exe
 * Function: FUN_00847726
 * Entry: 00847726
 * Naming: address-based
 */


void FUN_00847726(void)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x2c + *(int *)(in_ECX + 8) * 4) != -1) &&
     (*(char *)(in_ECX + 0xc) != '\0')) {
    iVar1 = *DAT_00d35248;
    uVar2 = FUN_007fafc6();
    piVar3 = (int *)(**(code **)(iVar1 + 0xdc))(*(undefined4 *)(in_ECX + 8),uVar2);
    (**(code **)(*piVar3 + 4))(*(undefined4 *)(in_ECX + 0x2c + *(int *)(in_ECX + 8) * 4));
    *(undefined1 *)(in_ECX + 0xc) = 0;
  }
  return;
}


