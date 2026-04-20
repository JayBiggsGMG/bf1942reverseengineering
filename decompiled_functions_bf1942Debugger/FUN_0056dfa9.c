/*
 * Program: BF1942_r.exe
 * Function: FUN_0056dfa9
 * Entry: 0056dfa9
 * Naming: address-based
 */


void FUN_0056dfa9(undefined4 param_1)

{
  char cVar1;
  int in_ECX;
  undefined1 local_84 [64];
  undefined1 local_44 [64];
  
  if (*(int *)(in_ECX + 0x50) == 0) {
    cVar1 = FUN_006b1240(in_ECX + 0x54c,param_1,DAT_00c3af2c);
    if (cVar1 == '\0') {
      FUN_006b1240(in_ECX + 0x54c,param_1,0x3f800000);
    }
    else {
      thunk_FUN_0042aa27();
      cVar1 = FUN_006b1240(local_44,param_1,0x3f800000);
      if (cVar1 != '\0') {
        thunk_FUN_0042af0f(local_44);
      }
    }
    thunk_FUN_0042aa27();
    cVar1 = FUN_006b1240(local_84,param_1,0x3f800000);
    if (cVar1 != '\0') {
      thunk_FUN_0042af0f(local_84);
    }
  }
  else {
    FUN_006b1240(in_ECX + 0x54c,param_1,0x3f800000);
  }
  return;
}


