/*
 * Program: Battlefield 1942
 * Function: ___position_file
 * Entry: 00794d68
 * Naming: semantic
 */


ulonglong ___position_file(int param_1,uint *param_2,int param_3)

{
  uint uVar1;
  longlong lVar2;
  off_t oVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  
  uVar1 = *param_2;
  uVar5 = (ulonglong)((int)uVar1 >> 0x1f);
  if ((uVar5 ^ 0x80000000) < 0x80000000) {
    if (param_3 == 0) {
      uVar4 = 0;
      lVar2 = 0;
    }
    else {
      uVar4 = 0;
      lVar2 = _lseek(param_1,0,0);
      if (uVar4 == 0xffffffffffffffff && lVar2 == -1) {
        return 1;
      }
    }
    if ((lVar2 + uVar5 + (ulonglong)CARRY8(uVar4,(ulonglong)uVar1) ^ 0x80000000) < 0x80000000) {
      return 1;
    }
  }
  oVar3 = _lseek(param_1,uVar5,uVar1);
  *param_2 = (uint)uVar5;
  return (ulonglong)(LZCOUNT((uint)uVar5 ^ 0xffffffff | (uint)oVar3 ^ 0xffffffff) << 0x20) >> 0x25;
}


