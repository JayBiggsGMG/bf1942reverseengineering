/*
 * Program: BF1942_r.exe
 * Function: FUN_0053054b
 * Entry: 0053054b
 * Naming: address-based
 */


undefined1 * FUN_0053054b(void)

{
  undefined1 uVar1;
  int in_ECX;
  undefined1 *puVar2;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    DAT_00c29968 = DAT_00bfc9b0;
    DAT_00c2996c = DAT_00bfc9b4;
    (**(code **)(*DAT_00c285dc + 0x50))();
    puVar2 = (undefined1 *)(in_ECX + 0xa4);
    uVar1 = FUN_005305e6();
    *puVar2 = uVar1;
  }
  else {
    if (*(int *)(in_ECX + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(in_ECX + 0x20);
      *(undefined1 *)(in_ECX + 0xa0) = 0;
      DAT_00c29968 = DAT_00bfc9b0;
      DAT_00c2996c = DAT_00bfc9b4;
      (**(code **)(*DAT_00c285dc + 0x50))();
      FUN_005305fe(uVar1);
    }
    puVar2 = (undefined1 *)0x0;
  }
  return puVar2;
}


