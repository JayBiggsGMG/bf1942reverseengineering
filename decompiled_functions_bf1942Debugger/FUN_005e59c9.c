/*
 * Program: BF1942_r.exe
 * Function: FUN_005e59c9
 * Entry: 005e59c9
 * Naming: address-based
 */


undefined4 FUN_005e59c9(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_1 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x34))();
    local_c = puVar2[1];
    local_10 = *puVar2;
    local_8 = puVar2[2];
    uVar1 = FUN_005e592a(&local_10,param_2);
  }
  return uVar1;
}


