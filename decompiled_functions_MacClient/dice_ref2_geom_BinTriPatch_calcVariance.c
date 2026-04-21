/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::BinTriPatch::calcVariance
 * Entry: 002be64c
 * Naming: semantic
 */


/* dice::ref2::geom::BinTriPatch::calcVariance(short, short, short, short, short, short, int,
   unsigned char*, int) */

longlong dice::ref2::geom::BinTriPatch::calcVariance
                   (short param_1,short param_2,short param_3,short param_4,short param_5,
                   short param_6,int param_7,uchar *param_8,int param_9)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  longlong lVar4;
  short sVar9;
  short sVar10;
  int in_stack_00000038;
  int in_stack_0000003c;
  int in_stack_ffffff88;
  
  if ((int)param_8 < in_stack_0000003c) {
    uVar5 = (**(code **)(*heightMap + 0x1c))
                      (heightMap,(ulonglong)*(uint *)(param_1 + 0x20) + (longlong)param_6,
                       (ulonglong)*(uint *)(param_1 + 0x24) + (longlong)param_7);
    uVar6 = (**(code **)(*heightMap + 0x1c))
                      (heightMap,(ulonglong)*(uint *)(param_1 + 0x20) + (longlong)param_4,
                       (ulonglong)*(uint *)(param_1 + 0x24) + (longlong)param_5);
    iVar1 = ((int)param_6 + (int)param_4) / 2;
    iVar2 = (param_7 + param_5) / 2;
    uVar7 = (**(code **)(*heightMap + 0x1c))
                      (heightMap,(ulonglong)*(uint *)(param_1 + 0x20) + (longlong)iVar1,
                       (ulonglong)*(uint *)(param_1 + 0x24) + (longlong)iVar2);
    iVar8 = _abs((uVar7 & 0xffff) - ((int)((uVar6 & 0xffff) + (uVar5 & 0xffff)) >> 1));
    sVar9 = (short)iVar1;
    sVar10 = (short)iVar2;
    lVar4 = calcVariance(param_1,sVar9,sVar10,param_2,param_3,param_4,(int)param_5,
                         (uchar *)((int)param_8 << 1),in_stack_ffffff88);
    lVar3 = calcVariance(param_1,sVar9,sVar10,param_6,(short)param_7,param_2,(int)param_3,
                         (uchar *)((int)param_8 * 2 + 1),in_stack_ffffff88);
    if ((int)lVar4 < (int)lVar3) {
      lVar4 = lVar3;
    }
    lVar3 = (longlong)iVar8;
    if (iVar8 < (int)lVar4) {
      lVar3 = lVar4;
    }
    param_8[in_stack_00000038] = (uchar)((ulonglong)lVar3 >> 8);
  }
  else {
    lVar3 = 0;
  }
  return lVar3;
}


