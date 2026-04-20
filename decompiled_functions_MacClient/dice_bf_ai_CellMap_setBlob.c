/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::CellMap::setBlob
 * Entry: 0064dda4
 * Naming: semantic
 */


/* dice::bf::ai::CellMap::setBlob(int, int, unsigned int, dice::bf::ai::Brush const&) */

void __thiscall
dice::bf::ai::CellMap::setBlob(CellMap *this,int param_1,int param_2,uint param_3,Brush *param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_60;
  uint uStack_5c;
  longlong local_58;
  undefined4 local_50;
  uint uStack_4c;
  longlong local_48;
  
  uVar3 = *(uint *)param_4;
  uVar4 = *(uint *)(param_4 + 4);
  iVar5 = *(int *)(param_4 + 0xc);
  local_60 = 0x43300000;
  local_50 = 0x43300000;
  uVar1 = (uint)((float)((double)CONCAT44(0x43300000,uVar3) - 4503599627370496.0) * 0.5);
  local_58 = (longlong)(int)uVar1;
  uVar2 = (uint)((float)((double)CONCAT44(0x43300000,uVar4) - 4503599627370496.0) * 0.5);
  local_48 = (longlong)(int)uVar2;
  uStack_5c = uVar3;
  uStack_4c = uVar4;
  for (uVar9 = 0; (uVar9 & 0xffffffff) < (ulonglong)uVar3; uVar9 = uVar9 + 1) {
    uVar11 = ((longlong)param_1 - (ulonglong)uVar1) + uVar9;
    uVar10 = 0;
    while( true ) {
      if ((ulonglong)uVar4 <= (uVar10 & 0xffffffff)) break;
      uVar6 = (int)uVar9 + (int)uVar10 * uVar3;
      if ((1 << (uVar6 & 0x1f) & *(uint *)(iVar5 + (uVar6 >> 3 & 0x1ffffffc))) != 0) {
        uVar8 = ((longlong)param_2 - (ulonglong)uVar2) + uVar10;
        local_70 = (undefined4)uVar11;
        bVar7 = false;
        local_6c = 0;
        local_68 = (undefined4)uVar8;
        if ((uVar11 & ~(ulonglong)MapPos::mMaskX) == 0) {
          if ((uVar8 & ~(ulonglong)MapPos::mMaskZ) == 0) {
            bVar7 = true;
          }
        }
        if (bVar7) {
          (**(code **)(*(int *)this + 8))(this,&local_70,param_3);
        }
      }
      uVar10 = uVar10 + 1;
    }
  }
  return;
}


