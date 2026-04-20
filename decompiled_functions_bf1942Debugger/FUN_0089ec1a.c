/*
 * Program: BF1942_r.exe
 * Function: FUN_0089ec1a
 * Entry: 0089ec1a
 * Naming: address-based
 */


undefined4 FUN_0089ec1a(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  if (*(undefined4 **)(in_ECX + 0x38) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(in_ECX + 0x38))(1);
  }
  if (*(undefined4 **)(in_ECX + 0x3c) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(in_ECX + 0x3c))(1);
  }
  iVar1 = thunk_FUN_00494e6c(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_006a5178(0x40,1);
  }
  *(undefined4 *)(in_ECX + 0x38) = uVar2;
  iVar1 = thunk_FUN_00494e6c(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_006a26df(0x10,1);
  }
  *(undefined4 *)(in_ECX + 0x3c) = uVar2;
  FUN_0089e8ce();
  FUN_0089e8ef();
  FUN_0089ebed();
  return 1;
}


