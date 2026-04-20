/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::LocalMap::MapBuffer::paintBrush
 * Entry: 008d92a4
 * Naming: semantic
 */


/* dice::bf::ai::LocalMap::MapBuffer::paintBrush(unsigned int, unsigned int, dice::bf::ai::Brush
   const&, __bool8) */

void __thiscall
dice::bf::ai::LocalMap::MapBuffer::paintBrush
          (MapBuffer *this,longlong param_2,longlong param_3_00,uint *param_3,char param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  longlong lVar13;
  
  uVar11 = (ulonglong)param_3[1];
  uVar12 = (ulonglong)*param_3;
  uVar9 = 0;
  uVar10 = 0;
  param_3_00 = param_3_00 - (ulonglong)(param_3[1] >> 1);
  param_2 = param_2 - (ulonglong)(*param_3 >> 1);
  if (param_3_00 < 0) {
    iVar6 = _abs((int)param_3_00);
    uVar10 = (ulonglong)iVar6;
  }
  if ((int)param_2 < 0) {
    iVar6 = _abs((int)param_2);
    uVar9 = (ulonglong)iVar6;
  }
  if ((ulonglong)*(uint *)(this + 4) < (param_3_00 + uVar11 & 0xffffffff)) {
    uVar11 = (ulonglong)*(uint *)(this + 4) - param_3_00;
  }
  if ((ulonglong)*(uint *)this < (param_2 + uVar12 & 0xffffffff)) {
    uVar12 = (ulonglong)*(uint *)this - param_2;
  }
  uVar1 = *param_3;
  param_3_00 = param_3_00 + uVar10;
  uVar2 = param_3[3];
  for (; (uVar10 & 0xffffffff) < (uVar11 & 0xffffffff); uVar10 = uVar10 + 1) {
    lVar7 = param_2 + uVar9;
    uVar8 = uVar9;
    lVar13 = uVar12 - uVar9;
    if ((uVar9 & 0xffffffff) < (uVar12 & 0xffffffff)) {
      do {
        uVar4 = (int)uVar8 + (int)uVar10 * uVar1;
        if ((1 << (uVar4 & 0x1f) & *(uint *)(uVar2 + (uVar4 >> 3 & 0x1ffffffc))) != 0) {
          if (param_5 == '\0') {
            uVar5 = (int)lVar7 + (int)param_3_00 * *(int *)this;
            uVar3 = uVar5 >> 3 & 0x1ffffffc;
            uVar4 = *(uint *)(*(int *)(this + 0xc) + uVar3);
            uVar5 = 1 << (uVar5 & 0x1f);
            if ((uVar5 & uVar4) != 0) {
              *(uint *)(*(int *)(this + 0xc) + uVar3) = uVar4 ^ uVar5;
            }
          }
          else {
            uVar5 = (int)lVar7 + (int)param_3_00 * *(int *)this;
            uVar4 = uVar5 >> 3 & 0x1ffffffc;
            *(uint *)(*(int *)(this + 0xc) + uVar4) =
                 *(uint *)(*(int *)(this + 0xc) + uVar4) | 1 << (uVar5 & 0x1f);
          }
        }
        lVar7 = lVar7 + 1;
        uVar8 = uVar8 + 1;
        lVar13 = lVar13 + -1;
      } while (lVar13 != 0);
    }
    param_3_00 = param_3_00 + 1;
  }
  return;
}


