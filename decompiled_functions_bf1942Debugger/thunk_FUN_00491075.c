/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00491075
 * Entry: 0040b18b
 * Naming: address-based
 */


undefined4 thunk_FUN_00491075(undefined4 param_1)

{
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  thunk_FUN_00490d99(&uStack_c,param_1);
  thunk_FUN_00490b7b(uStack_c,uStack_8,0);
  thunk_FUN_0042d425(&uStack_8,uStack_c,uStack_8);
  return 0;
}


