/*
 * Program: BF1942_r.exe
 * Function: FUN_007143ea
 * Entry: 007143ea
 * Naming: address-based
 */


void FUN_007143ea(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 auStack_98 [16];
  undefined4 uStack_58;
  undefined4 local_48 [17];
  
  uStack_58 = 0x7143fd;
  thunk_FUN_0042aa27();
  puVar2 = local_48;
  puVar3 = auStack_98;
  for (iVar1 = 0x11; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_00714188(param_1);
  return;
}


