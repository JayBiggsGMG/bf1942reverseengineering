/*
 * Program: BF1942_r.exe
 * Function: FUN_0071eed3
 * Entry: 0071eed3
 * Naming: address-based
 */


void FUN_0071eed3(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_0071aa0b();
  uVar2 = FUN_0071aade();
  if (uVar1 < uVar2) {
    uVar3 = FUN_0071ea7c(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_0071edc4(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


