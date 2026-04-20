/*
 * Program: Battlefield 1942
 * Function: __ftell
 * Entry: 00794f84
 * Naming: semantic
 */


ulonglong __ftell(int param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  
  if ((1 < ((((ulonglong)*(ushort *)(param_1 + 4) << 0x20) >> 0x26 & 7) + 0xff & 0xff)) ||
     (*(char *)(param_1 + 10) != '\0')) {
    *(undefined4 *)PTR_DAT_00951754 = 0x28;
    return 0xffffffffffffffff;
  }
  uVar1 = ((ulonglong)*(byte *)(param_1 + 8) << 0x20) >> 0x25;
  if (uVar1 == 0) {
    return (ulonglong)*(uint *)(param_1 + 0x1c);
  }
  uVar2 = (ulonglong)*(uint *)(param_1 + 0x38) +
          ((ulonglong)*(uint *)(param_1 + 0x28) - (ulonglong)*(uint *)(param_1 + 0x20));
  if (uVar1 < 3) {
    return uVar2;
  }
  return uVar2 - (uVar1 - 2);
}


