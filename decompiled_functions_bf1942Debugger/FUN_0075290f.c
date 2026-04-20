/*
 * Program: BF1942_r.exe
 * Function: FUN_0075290f
 * Entry: 0075290f
 * Naming: address-based
 */


void FUN_0075290f(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int in_ECX;
  
  uVar2 = (**(code **)(*DAT_00c54454 + 0x80))();
  thunk_FUN_004a2037(uVar2);
  puVar3 = (undefined4 *)FUN_0063f47f(uVar2);
  uVar2 = puVar3[2];
  uVar1 = *puVar3;
  *(undefined4 *)(in_ECX + 0x16c) = puVar3[1];
  *(undefined4 *)(in_ECX + 0x168) = uVar1;
  *(undefined4 *)(in_ECX + 0x170) = uVar2;
  return;
}


