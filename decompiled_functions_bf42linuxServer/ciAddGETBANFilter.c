// Original: ciAddGETBANFilter
// Cleaned: ciAddGETBANFilter
// Address: 0x08106010


undefined4
ciAddGETBANFilter(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = malloc(8);
  uVar2 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    puVar1[1] = 0;
    uVar2 = ciAddFilter(param_1,8,param_2,0,param_3,0,param_4,puVar1);
  }
  return uVar2;
}

