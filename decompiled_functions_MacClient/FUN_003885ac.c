/*
 * Program: Battlefield 1942
 * Function: FUN_003885ac
 * Entry: 003885ac
 * Naming: address-based
 */


uint * FUN_003885ac(uint *param_1,void *param_2,uint param_3)

{
  uint uVar1;
  uint *puVar2;
  
  param_1[0x52] = 0;
  param_1[0x51] = 0;
  param_1[0x53] = 0;
  if ((param_2 != (void *)0x0) && (param_3 != 0)) {
    uVar1 = *param_1;
    if (uVar1 < param_3) {
      param_2 = (void *)((int)param_2 + (param_3 - uVar1));
      param_3 = uVar1;
    }
    param_1[0x51] = (uint)param_2;
    param_1[0x53] = param_3;
    param_1[0x52] = (int)param_2 + param_3;
    puVar2 = _memcpy(param_1 + 0x5b,param_2,param_3);
    param_1[0x54] = param_3;
    param_1 = puVar2;
  }
  return param_1;
}


