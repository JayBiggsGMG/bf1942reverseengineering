// Original: ciAddNAMESFilter
// Cleaned: ciAddNAMESFilter
// Address: 0x08105E20


undefined4
ciAddNAMESFilter(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = malloc(0x10);
  uVar2 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    uVar2 = ciAddFilter(param_1,3,param_2,0,param_3,0,param_4,puVar1);
  }
  return uVar2;
}

