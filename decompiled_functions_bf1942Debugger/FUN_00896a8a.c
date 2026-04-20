/*
 * Program: BF1942_r.exe
 * Function: FUN_00896a8a
 * Entry: 00896a8a
 * Naming: address-based
 */


void FUN_00896a8a(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_0088eb84();
  uVar2 = FUN_0088ec33();
  if (uVar1 < uVar2) {
    uVar3 = FUN_008931db(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_008958c1(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


