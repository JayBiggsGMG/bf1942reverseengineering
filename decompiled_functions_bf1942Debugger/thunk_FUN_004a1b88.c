/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004a1b88
 * Entry: 00408a99
 * Naming: address-based
 */


void thunk_FUN_004a1b88(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  iVar3 = DAT_00c1c248;
  piVar1 = DAT_00c06104;
  if (((DAT_00c06104 != (int *)0x0) && (iVar2 = thunk_FUN_0047360f(), iVar2 != 0)) &&
     (iVar3 = (**(code **)(*piVar1 + 0x24))(**(undefined4 **)(iVar3 + 0x228)), iVar3 != 0)) {
    (**(code **)(*DAT_00d34920 + 0x10))(iVar3);
    (**(code **)(*DAT_00d34920 + 0x14))(1);
    if ((*(int *)(iVar3 + 0x94) != 0) && (*(int *)(in_ECX + 8) != 0)) {
      (**(code **)(*DAT_00d34920 + 0x20))(*(int *)(in_ECX + 8),*(int *)(iVar3 + 0x94));
    }
  }
  return;
}


