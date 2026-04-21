/*
 * Program: Battlefield 1942
 * Function: FUN_0037f4a4
 * Entry: 0037f4a4
 * Naming: address-based
 */


uint * FUN_0037f4a4(uint *param_1,void *param_2,uint param_3)

{
  uint uVar1;
  uint *puVar2;
  
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  param_1[0xf] = 0;
  if ((param_2 != (void *)0x0) && (param_3 != 0)) {
    uVar1 = *param_1;
    if (uVar1 < param_3) {
      param_2 = (void *)((int)param_2 + (param_3 - uVar1));
      param_3 = uVar1;
    }
    param_1[0xd] = (uint)param_2;
    param_1[0xf] = param_3;
    param_1[0xe] = (int)param_2 + param_3;
    puVar2 = _memcpy(param_1 + 0x17,param_2,param_3);
    param_1[0x10] = param_3;
    param_1 = puVar2;
  }
  return param_1;
}


