/*
 * Program: BF1942_r.exe
 * Function: FUN_004dd622
 * Entry: 004dd622
 * Naming: address-based
 */


undefined4 FUN_004dd622(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  iVar2 = FUN_004dd55a(param_1);
  if (iVar2 != 0) {
    iVar2 = thunk_FUN_004732a2();
    puVar1 = *(undefined4 **)(iVar2 + 4);
    if (puVar1 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)*puVar1;
    }
    for (; puVar4 != puVar1; puVar4 = (undefined4 *)*puVar4) {
      uVar3 = FUN_00508740(1,puVar4 + 2,puVar4[9],puVar4 + 10);
      FUN_0051ac35(uVar3);
    }
  }
  return 1;
}


