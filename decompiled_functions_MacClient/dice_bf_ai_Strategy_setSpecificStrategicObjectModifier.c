/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::Strategy::setSpecificStrategicObjectModifier
 * Entry: 00629e94
 * Naming: semantic
 */


/* dice::bf::ai::Strategy::setSpecificStrategicObjectModifier(int, float) */

void __thiscall
dice::bf::ai::Strategy::setSpecificStrategicObjectModifier(Strategy *this,int param_1,float param_2)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong lVar7;
  int iVar8;
  ulonglong uVar9;
  double dVar10;
  uint local_30;
  
  dVar10 = (double)param_2;
  lVar5 = (longlong)param_1;
  uVar1 = *(uint *)(this + 400);
  uVar9 = (ulonglong)uVar1;
  if (-1 < param_1) {
    if ((int)uVar1 <= param_1) {
      local_30 = (uint)local_30._1_3_;
      uVar4 = lVar5 + 1;
      uVar6 = (ulonglong)*(uint *)(this + 400);
      if (uVar6 < (uVar4 & 0xffffffff)) {
        std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::append
                  ((longlong)(int)this + 0x18c,uVar4 - uVar6,local_30);
      }
      else if ((uVar4 & 0xffffffff) < uVar6) {
        *(int *)(this + 400) = (int)uVar4;
      }
      if ((int)uVar1 < param_1) {
        if (8 < (int)(param_1 - uVar1)) {
          bVar3 = false;
          bVar2 = false;
          if (((int)uVar1 <= param_1) && (param_1 < 0x7fffffff)) {
            bVar2 = true;
          }
          if ((bVar2) && ((int)uVar1 < 0x7fffffff)) {
            bVar3 = true;
          }
          if (bVar3) {
            uVar4 = ((lVar5 + -1) - uVar9 << 0x20) >> 0x23;
            iVar8 = uVar1 << 2;
            if ((int)uVar1 < param_1 + -8) {
              do {
                uVar9 = uVar9 + 8;
                *(undefined4 *)(*(int *)(this + 0x18c) + iVar8) = 1;
                *(undefined4 *)(*(int *)(this + 0x18c) + iVar8 + 4) = 1;
                *(undefined4 *)(*(int *)(this + 0x18c) + iVar8 + 8) = 1;
                *(undefined4 *)(*(int *)(this + 0x18c) + iVar8 + 0xc) = 1;
                *(undefined4 *)(*(int *)(this + 0x18c) + iVar8 + 0x10) = 1;
                *(undefined4 *)(*(int *)(this + 0x18c) + iVar8 + 0x14) = 1;
                *(undefined4 *)(*(int *)(this + 0x18c) + iVar8 + 0x18) = 1;
                *(undefined4 *)(*(int *)(this + 0x18c) + iVar8 + 0x1c) = 1;
                iVar8 = iVar8 + 0x20;
                uVar4 = uVar4 - 1;
              } while (uVar4 != 0);
            }
          }
        }
        lVar5 = lVar5 - uVar9;
        lVar7 = (uVar9 & 0x3fffffff) << 2;
        if ((int)uVar9 < param_1) {
          do {
            *(undefined4 *)(*(int *)(this + 0x18c) + (int)lVar7) = 1;
            lVar7 = lVar7 + 4;
            lVar5 = lVar5 + -1;
          } while (lVar5 != 0);
        }
      }
    }
    *(int *)(*(int *)(this + 0x18c) + param_1 * 4) = (int)dVar10;
  }
  return;
}


