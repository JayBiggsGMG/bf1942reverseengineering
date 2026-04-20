/*
 * Program: BF1942_r.exe
 * Function: FUN_0077fc72
 * Entry: 0077fc72
 * Naming: address-based
 */


void FUN_0077fc72(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  undefined1 auStack_20 [16];
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 *puStack_8;
  
  puStack_8 = (undefined4 *)param_1;
  uStack_c = 0x77fc7e;
  cVar1 = FUN_0077f85a();
  if (cVar1 == '\0') {
    puStack_8 = (undefined4 *)param_1;
    uStack_c = 0x77fc91;
    iVar2 = (**(code **)(*DAT_00c285dc + 0x18))();
    if (iVar2 != 0) {
      uStack_c = 0;
      if (*(undefined4 **)(in_ECX + 0x838) != (undefined4 *)0x0) {
        uStack_c = **(undefined4 **)(in_ECX + 0x838);
      }
      puStack_8 = &param_1;
      uStack_10 = 0x77fcaf;
      thunk_FUN_004ac054();
      return;
    }
    FUN_00601cbf(auStack_20,"Error: Could not locate player: %d",param_1);
  }
  else {
    FUN_00601cbf(auStack_20,"Error: Player is already ignored!");
  }
  FUN_0077e8e5();
  return;
}


