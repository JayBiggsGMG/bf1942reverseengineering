/*
 * Program: Battlefield 1942
 * Function: FUN_0035f970
 * Entry: 0035f970
 * Naming: address-based
 */


ulonglong FUN_0035f970(int *param_1,void *param_2,ulonglong param_3)

{
  uInt len;
  ulonglong uVar1;
  uLong uVar2;
  
  uVar1 = (ulonglong)(uint)param_1[1];
  if ((param_3 & 0xffffffff) < (ulonglong)(uint)param_1[1]) {
    uVar1 = param_3;
  }
  if ((uVar1 & 0xffffffff) == 0) {
    uVar1 = 0;
  }
  else {
    len = (uInt)uVar1;
    param_1[1] = param_1[1] - len;
    if (*(int *)(param_1[7] + 0x18) == 0) {
      uVar2 = _adler32(param_1[0xc],(Bytef *)*param_1,len);
      param_1[0xc] = uVar2;
    }
    _memcpy(param_2,(void *)*param_1,len);
    *param_1 = *param_1 + len;
    param_1[2] = param_1[2] + len;
  }
  return uVar1;
}


