/*
 * Program: BF1942_r.exe
 * Function: FUN_007503a3
 * Entry: 007503a3
 * Naming: address-based
 */


void FUN_007503a3(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined1 local_60 [64];
  undefined1 local_20 [28];
  
  uVar1 = *(undefined4 *)(*(int *)(in_ECX + 0x14) * 0x20 + 0x1c + *(int *)(in_ECX + 8));
  uVar2 = FUN_007502bb(local_20);
  FUN_0074fefa(param_1,uVar1,uVar2);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(local_60,(ThrowInfo *)&DAT_00bf40b4);
}


