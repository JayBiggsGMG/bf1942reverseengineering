/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004a6df6
 * Entry: 00408df5
 * Naming: address-based
 */


void thunk_FUN_004a6df6(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 auStack_98 [16];
  undefined4 uStack_58;
  undefined4 auStack_48 [17];
  
  auStack_48[0] = 0;
  uStack_58 = 0x4a6e0d;
  thunk_FUN_0042aa27();
  puVar2 = auStack_48;
  puVar3 = auStack_98;
  for (iVar1 = 0x11; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  thunk_FUN_004a696f(param_1);
  return;
}


