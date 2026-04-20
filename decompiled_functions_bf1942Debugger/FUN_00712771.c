/*
 * Program: BF1942_r.exe
 * Function: FUN_00712771
 * Entry: 00712771
 * Naming: address-based
 */


undefined4 * FUN_00712771(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int in_ECX;
  int local_8;
  
  local_8 = in_ECX;
  FUN_007116c0(&local_8,in_ECX + 0x20);
  if (local_8 == *(int *)(in_ECX + 0x18)) {
    iVar1 = thunk_FUN_00494e6c(0xc);
    if (iVar1 == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)FUN_007106d8(in_ECX);
    }
    puVar3 = (undefined4 *)FUN_007121cd(in_ECX + 0x20);
    *puVar3 = puVar2;
  }
  else {
    puVar2 = *(undefined4 **)(local_8 + 0x28);
    (**(code **)*puVar2)();
  }
  FUN_0071260d();
  return puVar2;
}


