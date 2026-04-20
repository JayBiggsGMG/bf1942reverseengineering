/*
 * Program: BF1942_r.exe
 * Function: FUN_005bf56f
 * Entry: 005bf56f
 * Naming: address-based
 */


void FUN_005bf56f(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 *in_ECX;
  uint uVar4;
  undefined4 *puVar5;
  
  *in_ECX = &PTR_LAB_00b58e68;
  in_ECX[0x1b] = &PTR_LAB_00b58e54;
  (**(code **)(*DAT_00c285d4 + 0xa8))();
  if (in_ECX[0x49] != -1) {
    puVar5 = in_ECX;
    FUN_004d4d0e();
    FUN_004d70e3(puVar5);
  }
  uVar4 = 0;
  iVar2 = thunk_FUN_0047360f();
  if (iVar2 != 0) {
    do {
      piVar1 = (int *)(in_ECX[0x4b] + uVar4 * 4);
      if (*piVar1 != -1) {
        iVar2 = (**(code **)(*DAT_00c285d4 + 0x20))(*piVar1);
        if ((iVar2 != 0) && (*(int **)(iVar2 + 0x60) != (int *)0x0)) {
          (**(code **)(**(int **)(iVar2 + 0x60) + 0xd4))();
        }
      }
      uVar4 = uVar4 + 1;
      uVar3 = thunk_FUN_0047360f();
    } while (uVar4 < uVar3);
  }
  FUN_005bf53a();
  thunk_FUN_0048214e();
  thunk_FUN_00482052();
  FUN_005ad772();
  return;
}


