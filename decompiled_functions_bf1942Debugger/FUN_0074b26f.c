/*
 * Program: BF1942_r.exe
 * Function: FUN_0074b26f
 * Entry: 0074b26f
 * Naming: address-based
 */


undefined4 FUN_0074b26f(void)

{
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  
  bVar1 = false;
  if (*(char *)(in_ECX + 0xa8) == '\0') {
    return 0;
  }
  piVar2 = (int *)(**(code **)(*DAT_00c4d2b4 + 0x10))(in_ECX + 0x70);
  if (piVar2 == (int *)0x0) {
    return 0;
  }
  (**(code **)(*piVar2 + 0xc))(in_ECX + 0x90,4);
  (**(code **)(*piVar2 + 0xc))(in_ECX + 0x94,4);
  (**(code **)(*piVar2 + 0xc))(in_ECX + 0x98,4);
  (**(code **)(*piVar2 + 0xc))(in_ECX + 0x9c,4);
  (**(code **)(*piVar2 + 0xc))(in_ECX + 0xa0,4);
  (**(code **)(*piVar2 + 0xc))((int *)(in_ECX + 0xa4),4);
  if (*(int *)(in_ECX + 0xa4) == *(int *)(in_ECX + 0x40)) {
    uVar3 = FUN_0073cfe3(*(undefined4 *)(in_ECX + 0x34));
    iVar4 = FUN_0073ba85(uVar3);
    if ((((*(int *)(in_ECX + 0xa0) == iVar4) && (*(int *)(in_ECX + 0x98) == *(int *)(in_ECX + 0x50))
         ) && (*(int *)(in_ECX + 0x94) == *(int *)(in_ECX + 0x4c))) &&
       (*(int *)(in_ECX + 0x9c) == *(int *)(in_ECX + 0x48))) goto LAB_0074b34d;
  }
  bVar1 = true;
LAB_0074b34d:
  (**(code **)(*piVar2 + 4))();
  if ((bVar1) && (DAT_00c4d2b4 != (int *)0x0)) {
    (**(code **)(*DAT_00c4d2b4 + 0x18))(in_ECX + 0x70);
  }
  return 1;
}


