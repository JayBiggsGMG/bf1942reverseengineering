/*
 * Program: BF1942_r.exe
 * Function: FUN_00805344
 * Entry: 00805344
 * Naming: address-based
 */


uint FUN_00805344(undefined4 param_1)

{
  uint *puVar1;
  int in_ECX;
  
  puVar1 = (uint *)FUN_0080526d(param_1,&param_1);
  return ((1 << ((byte)*(undefined4 *)(in_ECX + 0x28) & 0x1f)) + -1 << ((byte)param_1 & 0x1f) &
         *puVar1) >> ((byte)param_1 & 0x1f);
}


