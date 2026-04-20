/*
 * Program: BF1942_r.exe
 * Function: FUN_005be58b
 * Entry: 005be58b
 * Naming: address-based
 */


void FUN_005be58b(void)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int in_ECX;
  uint uVar4;
  
  (**(code **)(*DAT_00c285d4 + 0xa8))();
  if (*(int *)(in_ECX + 0x124) != -1) {
    iVar1 = in_ECX;
    FUN_004d4d0e();
    FUN_004d70e3(iVar1);
  }
  uVar4 = 0;
  iVar1 = thunk_FUN_0047360f();
  if (iVar1 != 0) {
    do {
      piVar3 = (int *)(*(int *)(in_ECX + 300) + uVar4 * 4);
      if (*piVar3 != -1) {
        iVar1 = (**(code **)(*DAT_00c285d4 + 0x20))(*piVar3);
        if ((iVar1 != 0) && (*(int **)(iVar1 + 0x60) != (int *)0x0)) {
          (**(code **)(**(int **)(iVar1 + 0x60) + 0xd4))();
        }
      }
      uVar4 = uVar4 + 1;
      uVar2 = thunk_FUN_0047360f();
    } while (uVar4 < uVar2);
  }
  iVar1 = (**(code **)(*DAT_00c285d4 + 0x20))(*(undefined4 *)(in_ECX + 0x138));
  if (iVar1 != 0) {
    piVar3 = (int *)thunk_FUN_004202ba();
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x8c))(0);
    }
  }
  return;
}


