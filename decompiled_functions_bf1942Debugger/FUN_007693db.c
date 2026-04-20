/*
 * Program: BF1942_r.exe
 * Function: FUN_007693db
 * Entry: 007693db
 * Naming: address-based
 */


undefined4 FUN_007693db(void)

{
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  
  bVar1 = false;
  if (*(char *)(in_ECX + 0x94) == '\0') {
    return 0;
  }
  piVar2 = (int *)(**(code **)(*DAT_00c4d2b4 + 0x10))(in_ECX + 0x58);
  if (piVar2 == (int *)0x0) {
    return 0;
  }
  (**(code **)(*piVar2 + 0xc))(in_ECX + 0x78,4);
  (**(code **)(*piVar2 + 0xc))(in_ECX + 0x7c,4);
  (**(code **)(*piVar2 + 0xc))(in_ECX + 0x80,4);
  (**(code **)(*piVar2 + 0xc))(in_ECX + 0x84,4);
  (**(code **)(*piVar2 + 0xc))(in_ECX + 0x88,4);
  (**(code **)(*piVar2 + 0xc))(in_ECX + 0x8c,4);
  (**(code **)(*piVar2 + 0xc))((int *)(in_ECX + 0x90),4);
  if (*(int *)(in_ECX + 0x90) == *(int *)(in_ECX + 0x30)) {
    uVar3 = FUN_0073cfe3(*(undefined4 *)(in_ECX + 0x24));
    iVar4 = FUN_0073ba85(uVar3);
    if ((((*(int *)(in_ECX + 0x8c) == iVar4) && (*(int *)(in_ECX + 0x80) == *(int *)(in_ECX + 0x40))
         ) && (*(int *)(in_ECX + 0x7c) == *(int *)(in_ECX + 0x3c))) &&
       ((*(int *)(in_ECX + 0x84) == *(int *)(in_ECX + 0x44) &&
        (*(int *)(in_ECX + 0x88) == *(int *)(in_ECX + 0x38))))) goto LAB_007694ca;
  }
  bVar1 = true;
LAB_007694ca:
  (**(code **)(*piVar2 + 4))();
  if ((bVar1) && (DAT_00c4d2b4 != (int *)0x0)) {
    (**(code **)(*DAT_00c4d2b4 + 0x18))(in_ECX + 0x58);
  }
  return 1;
}


