/*
 * Program: BF1942_r.exe
 * Function: FUN_00803e6a
 * Entry: 00803e6a
 * Naming: address-based
 */


void FUN_00803e6a(void)

{
  int *piVar1;
  undefined4 *in_ECX;
  undefined1 auStack_4 [4];
  
  *in_ECX = &PTR_FUN_00ba3850;
  if (DAT_00d34b50 == in_ECX) {
    DAT_00d34b50 = (undefined4 *)0x0;
  }
  piVar1 = *(int **)in_ECX[0xb];
  if (piVar1 != (int *)in_ECX[0xb]) {
    do {
      if (*(undefined4 **)((int)piVar1 + 0x28) != (undefined4 *)0x0) {
        (**(code **)**(undefined4 **)((int)piVar1 + 0x28))(1);
      }
      piVar1 = (int *)FUN_00802306(auStack_4,piVar1);
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)in_ECX[0xb]);
  }
  FUN_00803708();
  thunk_FUN_0042d3e9();
  thunk_FUN_004b1188();
  FUN_00803576();
  FUN_0080354b();
  FUN_00803bba();
  FUN_008025a4();
  return;
}


