/*
 * Program: Battlefield 1942
 * Function: FUN_00271234
 * Entry: 00271234
 * Naming: address-based
 */


void FUN_00271234(int param_1)

{
  byte bVar1;
  byte bVar2;
  ulonglong uVar3;
  int iVar4;
  int iVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  
  iVar4 = _rand();
  *(char *)(param_1 + 0x6c) =
       (char)iVar4 +
       (((char)(iVar4 / 0x5d) + (char)(iVar4 >> 0x1f)) -
       (char)((longlong)iVar4 * 0x2c0b02c1 >> 0x3f)) * -0x5d + '!';
  uVar7 = 0;
  uVar6 = 1;
  do {
    iVar4 = param_1 + (int)uVar6;
    bVar1 = *(byte *)(param_1 + 0x6c);
    bVar2 = bVar1 ^ *(byte *)(iVar4 + 0x6b);
    uVar3 = (longlong)(char)bVar1 ^ 0x4f;
    uVar7 = (longlong)(char)bVar1 & 1U ^ uVar7 ^
            (uVar6 ^ (longlong)(char)*(byte *)(iVar4 + 0x6b)) & 1 ^
            ((longlong)((int)uVar3 >> 1) - (uVar3 & 0x4f) << 0x20) >> 0x3f ^
            (ulonglong)((longlong)((int)(char)bVar2 >> 1) - (longlong)(char)(bVar2 & bVar1) << 0x20)
            >> 0x3f;
    iVar5 = _rand();
    *(char *)(iVar4 + 0x6c) =
         (char)iVar5 +
         (((char)(iVar5 / 0x5d) + (char)(iVar5 >> 0x1f)) -
         (char)((longlong)iVar5 * 0x2c0b02c1 >> 0x3f)) * -0x5d + '!';
    if ((((int)uVar7 != 0) && ((*(byte *)(iVar4 + 0x6c) & 1) == 0)) ||
       (((int)uVar7 == 0 && ((*(byte *)(iVar4 + 0x6c) & 1) == 1)))) {
      *(char *)(iVar4 + 0x6c) = *(char *)(iVar4 + 0x6c) + '\x01';
    }
    uVar6 = uVar6 + 1;
  } while ((int)uVar6 < 8);
  return;
}


