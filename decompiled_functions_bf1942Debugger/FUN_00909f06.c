/*
 * Program: BF1942_r.exe
 * Function: FUN_00909f06
 * Entry: 00909f06
 * Naming: address-based
 */


uint FUN_00909f06(int param_1,undefined1 *param_2,int param_3)

{
  uint uVar1;
  
  if (((param_2 == (undefined1 *)0x0) || (*param_2 = 0, param_3 == 0)) || (param_1 == 0)) {
    uVar1 = (uint)param_2 & 0xffffff00;
  }
  else {
    uVar1 = FUN_00909dee(param_1,param_2,param_3);
  }
  return uVar1;
}


