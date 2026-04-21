/*
 * Program: Battlefield 1942
 * Function: FUN_007a5f8c
 * Entry: 007a5f8c
 * Naming: address-based
 */


undefined8 FUN_007a5f8c(int *param_1,int param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = FUN_007aaf74();
  uVar2 = 0xffffffffe00002bc;
  if (iVar1 != 0) {
    param_1 = (int *)*param_1;
    if (param_1 != (int *)0x0) {
      uVar2 = (**(code **)(*param_1 + 0x30))
                        (param_1,*(undefined4 *)(param_2 + 0xc),param_3,0xffffffffffffffff,0,0,0);
    }
  }
  return uVar2;
}


