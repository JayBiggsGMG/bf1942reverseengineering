/*
 * Program: BF1942_r.exe
 * Function: FUN_006fb247
 * Entry: 006fb247
 * Naming: address-based
 */


void FUN_006fb247(int *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined1 local_8 [4];
  
  puVar1 = (undefined4 *)0x0;
  if (*(undefined4 **)(in_ECX + 0x10) != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)**(undefined4 **)(in_ECX + 0x10);
  }
  do {
    if (puVar1 == *(undefined4 **)(in_ECX + 0x10)) {
LAB_006fb289:
      uVar2 = (**(code **)(*param_1 + 0xc))();
      thunk_FUN_0047e1da(&param_1,uVar2);
      thunk_FUN_00425e1c(&param_1,param_1);
      return;
    }
    if ((int *)puVar1[2] == param_1) {
      (**(code **)(*(int *)puVar1[2] + 4))();
      FUN_006f9028(local_8,puVar1);
      goto LAB_006fb289;
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}


