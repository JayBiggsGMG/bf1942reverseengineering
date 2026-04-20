/*
 * Program: Battlefield 1942
 * Function: ___open_file
 * Entry: 00794c30
 * Naming: semantic
 */


ulonglong ___open_file(char *param_1,undefined4 param_2,int *param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  byte bStack0000001c;
  
  bStack0000001c = (byte)((uint)param_2 >> 0x18);
  bVar1 = bStack0000001c >> 3 & 3;
  uVar3 = (uint)(bVar1 == 2);
  if (bVar1 == 3) {
    uVar3 = 2;
  }
  if ((((ulonglong)bStack0000001c << 0x20) >> 0x23 & 4) != 0) {
    uVar3 = uVar3 | 8;
  }
  if (((ulonglong)bStack0000001c << 0x20) >> 0x26 == 1) {
    uVar3 = uVar3 | 0x200;
  }
  if (((ulonglong)bStack0000001c << 0x20) >> 0x26 == 2) {
    uVar3 = uVar3 | 0x600;
  }
  _bStack0000001c = param_2;
  iVar2 = _open(param_1,uVar3,0x1b6);
  *param_3 = iVar2;
  return (ulonglong)(LZCOUNT(-1 - iVar2) << 0x20) >> 0x25;
}


