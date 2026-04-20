/*
 * Program: Battlefield 1942
 * Function: dice::anim::CompressedAnim::GetValue
 * Entry: 003aaf60
 * Naming: semantic
 */


/* dice::anim::CompressedAnim::GetValue(int, int, int) */

double __thiscall
dice::anim::CompressedAnim::GetValue(CompressedAnim *this,int param_1,int param_2,int param_3)

{
  byte bVar1;
  short sVar2;
  int iVar4;
  ulonglong uVar3;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  
  lVar5 = (longlong)param_2;
  iVar4 = *(int *)(this + 4) + param_1 * 0x10;
  if (param_3 == 0) {
    uVar3 = (ulonglong)*(uint *)(iVar4 + 0xc);
  }
  else {
    uVar3 = (ulonglong)*(uint *)(iVar4 + 0xc) + (ulonglong)*(ushort *)(iVar4 + param_3 * 2 + -2) * 2
    ;
  }
  iVar4 = (int)uVar3;
  bVar1 = *(byte *)(iVar4 + 1);
  uVar8 = 0;
  uVar6 = uVar3;
  for (; uVar7 = (ulonglong)bVar1, (int)(uVar7 & 0x7f) + -1 < (int)lVar5;
      lVar5 = lVar5 - (uVar7 & 0x7f)) {
    uVar8 = uVar8 + *(byte *)uVar6;
    uVar6 = uVar3 + (uVar8 & 0xffff) * 2;
    bVar1 = *(byte *)((int)uVar6 + 1);
  }
  if ((bVar1 & 0x80) == 0) {
    sVar2 = *(short *)(iVar4 + (int)((lVar5 + (uVar8 & 0xffff) + 1 & 0xffffffff) << 1));
  }
  else {
    sVar2 = *(short *)(iVar4 + (int)((uVar8 & 0xffff) << 1) + 2);
  }
  return (double)((1.0 / (float)((double)CONCAT44(0x43300000,
                                                  (1 << ((byte)this[3] & 0x3f)) - 1U ^ 0x80000000) -
                                4503601774854144.0)) *
                 (float)((double)CONCAT44(0x43300000,(int)sVar2 ^ 0x80000000) - 4503601774854144.0))
  ;
}


