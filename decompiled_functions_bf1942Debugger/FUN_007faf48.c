/*
 * Program: BF1942_r.exe
 * Function: FUN_007faf48
 * Entry: 007faf48
 * Naming: address-based
 */


void FUN_007faf48(int param_1)

{
  int in_ECX;
  undefined4 *local_18;
  undefined1 local_10 [8];
  undefined4 *local_8;
  
  thunk_FUN_00425db6();
  local_8 = (undefined4 *)**(int **)(in_ECX + 0x18);
  if (local_8 != *(int **)(in_ECX + 0x18)) {
    do {
      thunk_FUN_0047fdda(local_10,(int)local_8 + 0x10);
      FUN_007f91a5();
    } while (local_8 != (undefined4 *)*(int *)(in_ECX + 0x18));
  }
  local_8 = (undefined4 *)*local_18;
  while (local_8 != local_18) {
    thunk_FUN_0042fe2d(*(undefined4 *)(param_1 + 4),local_8 + 3);
    thunk_FUN_0041bb6b();
  }
  thunk_FUN_00426320();
  return;
}


