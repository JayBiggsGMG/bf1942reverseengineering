/*
 * Program: Battlefield 1942
 * Function: __fseek
 * Entry: 00795138
 * Naming: semantic
 */


undefined8 __fseek(undefined4 *param_1,uint param_2,undefined8 param_3)

{
  undefined *puVar1;
  int iVar2;
  uint uStack0000001c;
  
  puVar1 = PTR_DAT_00951754;
  if (((((ulonglong)*(ushort *)(param_1 + 1) << 0x20) >> 0x26 & 7) != 1) ||
     (*(char *)((int)param_1 + 10) != '\0')) {
    *(undefined4 *)PTR_DAT_00951754 = 0x28;
    return 0xffffffffffffffff;
  }
  uStack0000001c = param_2;
  if ((((ulonglong)*(byte *)(param_1 + 2) << 0x20) >> 0x25 == 1) &&
     (iVar2 = ___flush_buffer(param_1,0), iVar2 != 0)) {
    *(undefined1 *)((int)param_1 + 10) = 1;
    param_1[0xb] = 0;
    *(undefined4 *)puVar1 = 0x28;
    return 0xffffffffffffffff;
  }
  if ((int)param_3 == 1) {
    param_3 = 0;
    iVar2 = __ftell(param_1);
    uStack0000001c = uStack0000001c + iVar2;
  }
  if ((((int)param_3 == 2) || ((((ulonglong)*(byte *)(param_1 + 1) << 0x20) >> 0x23 & 7) == 3)) ||
     (1 < ((((ulonglong)*(byte *)(param_1 + 2) << 0x20) >> 0x25) + 0xfe & 0xff))) {
    *(byte *)(param_1 + 2) = *(byte *)(param_1 + 2) & 0x1f;
  }
  else if ((uStack0000001c < (uint)param_1[7]) && ((uint)param_1[0xe] <= uStack0000001c)) {
    param_1[10] = param_1[8] + (uStack0000001c - param_1[0xe]);
    param_1[0xb] = param_1[7] - uStack0000001c;
    *(byte *)(param_1 + 2) = *(byte *)(param_1 + 2) & 0x1f | 0x40;
  }
  else {
    *(byte *)(param_1 + 2) = *(byte *)(param_1 + 2) & 0x1f;
  }
  if (((ulonglong)*(byte *)(param_1 + 2) << 0x20) >> 0x25 == 0) {
    if (((code *)param_1[0xf] != (code *)0x0) &&
       (iVar2 = (*(code *)param_1[0xf])(*param_1,&stack0x0000001c,param_3,param_1[0x13]), iVar2 != 0
       )) {
      *(undefined1 *)((int)param_1 + 10) = 1;
      param_1[0xb] = 0;
      *(undefined4 *)puVar1 = 0x28;
      return 0xffffffffffffffff;
    }
    *(undefined1 *)((int)param_1 + 9) = 0;
    param_1[7] = uStack0000001c;
    param_1[0xb] = 0;
  }
  return 0;
}


