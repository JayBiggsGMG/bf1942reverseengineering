/*
 * Program: BF1942_r.exe
 * Function: FUN_007f5cbc
 * Entry: 007f5cbc
 * Naming: address-based
 */


void FUN_007f5cbc(void)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  int in_ECX;
  int iVar8;
  
  piVar1 = DAT_00d34a3c;
  iVar8 = 0;
  if ((DAT_00d34a3c != (int *)0x0) && (iVar3 = (**(code **)(*DAT_00d34a3c + 4))(), iVar3 != 0)) {
    piVar4 = (int *)(**(code **)(*piVar1 + 0x14))(*(undefined4 *)(in_ECX + 0x30));
    *(int *)(in_ECX + 0x30) = *(int *)(in_ECX + 0x30) + 1;
    if (*(char *)(in_ECX + 0x28) == '\0') {
      (**(code **)(*piVar4 + 4))(0);
    }
    else {
      cVar2 = FUN_007f5937(piVar4);
      if (cVar2 != '\0') {
        iVar8 = 1;
      }
      do {
        uVar7 = *(uint *)(in_ECX + 0x30);
        uVar5 = (**(code **)(*piVar1 + 4))();
        if (uVar5 <= uVar7) break;
        uVar6 = (**(code **)(*piVar1 + 0x14))(uVar7);
        cVar2 = FUN_007f5937(uVar6);
        *(int *)(in_ECX + 0x30) = *(int *)(in_ECX + 0x30) + 1;
        if (cVar2 != '\0') {
          iVar8 = iVar8 + 1;
        }
      } while (iVar8 < 4);
    }
    uVar7 = (**(code **)(*piVar1 + 4))();
    if (uVar7 <= *(uint *)(in_ECX + 0x30)) {
      *(undefined4 *)(in_ECX + 0x30) = 0;
    }
  }
  return;
}


