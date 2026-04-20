/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00429b9a
 * Entry: 00407725
 * Naming: address-based
 */


undefined4 thunk_FUN_00429b9a(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = (**(code **)(*DAT_00c285dc + 0x2c))();
  puVar1 = *(undefined4 **)(iVar2 + 4);
  if (puVar1 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)*puVar1;
  }
  if (puVar3 != puVar1) {
    do {
      (**(code **)(*(int *)puVar3[2] + 0x3c))(0,0xffffffff);
      puVar3 = (undefined4 *)*puVar3;
    } while (puVar3 != *(undefined4 **)(iVar2 + 4));
  }
  return 1;
}


