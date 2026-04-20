/*
 * Program: BF1942_r.exe
 * Function: FUN_005cd9e5
 * Entry: 005cd9e5
 * Naming: address-based
 */


void FUN_005cd9e5(void)

{
  int *piVar1;
  int in_ECX;
  undefined4 local_10;
  undefined4 local_c;
  
  *(undefined1 *)(in_ECX + 300) = 0;
  *(undefined4 *)(in_ECX + 0x124) = 0;
  thunk_FUN_00481e97(*(int *)(in_ECX + 0x4c) + 0x208);
  for (; local_10 != local_c; local_10 = local_10 + 0x1c) {
    piVar1 = (int *)FUN_005cd86f(local_10);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xdc))();
    }
  }
  thunk_FUN_0042d3e9();
  return;
}


