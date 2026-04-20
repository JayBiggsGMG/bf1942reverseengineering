/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0042afa7
 * Entry: 00403166
 * Naming: address-based
 */


void thunk_FUN_0042afa7(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *in_ECX;
  undefined4 *puVar6;
  int iStack_8;
  
  iVar5 = *DAT_00c285d8;
  uVar2 = (**(code **)(*in_ECX + 0x60))(1);
  piVar3 = (int *)(**(code **)(iVar5 + 0x2c))(uVar2);
  if (piVar3 != (int *)0x0) {
    iStack_8 = 3;
    do {
      piVar4 = (int *)(**(code **)(*piVar3 + 0x2c))();
      (**(code **)(*piVar4 + 0x10))();
      (**(code **)(*piVar4 + 0x14))();
      iStack_8 = iStack_8 + -1;
    } while (iStack_8 != 0);
  }
  iVar5 = *DAT_00c285d8;
  uVar2 = (**(code **)(*in_ECX + 0x60))(2);
  piVar3 = (int *)(**(code **)(iVar5 + 0x2c))(uVar2);
  if (piVar3 != (int *)0x0) {
    iStack_8 = 3;
    do {
      piVar4 = (int *)(**(code **)(*piVar3 + 0x2c))();
      (**(code **)(*piVar4 + 0x10))();
      (**(code **)(*piVar4 + 0x14))();
      iStack_8 = iStack_8 + -1;
    } while (iStack_8 != 0);
  }
  piVar3 = (int *)in_ECX[0x14];
  piVar4 = (int *)*piVar3;
  while (piVar4 != piVar3) {
    piVar3 = (int *)(**(code **)(*DAT_00c285d8 + 0x2c))(piVar4 + 4);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x38))();
    }
    thunk_FUN_004292f5();
    piVar3 = (int *)in_ECX[0x14];
  }
  iVar5 = (**(code **)(*DAT_00c285d4 + 0xc0))();
  puVar1 = *(undefined4 **)(iVar5 + 4);
  if (puVar1 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    puVar6 = (undefined4 *)*puVar1;
  }
  if (puVar6 != puVar1) {
    do {
      if ((int *)puVar6[2] != (int *)0x0) {
        (**(code **)(*(int *)puVar6[2] + 0x38))();
      }
      puVar6 = (undefined4 *)*puVar6;
    } while (puVar6 != *(undefined4 **)(iVar5 + 4));
  }
  return;
}


