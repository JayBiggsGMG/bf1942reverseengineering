/*
 * Program: BF1942_r.exe
 * Function: FUN_006fb207
 * Entry: 006fb207
 * Naming: address-based
 */


void FUN_006fb207(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined1 local_c [8];
  
  piVar1 = param_1;
  if (param_1 != (int *)0x0) {
    (**(code **)*param_1)();
    FUN_006f9d4b(*(undefined4 *)(in_ECX + 0x10),&param_1);
    uVar2 = (**(code **)(*piVar1 + 0xc))();
    thunk_FUN_0047fdda(local_c,uVar2);
  }
  return;
}


