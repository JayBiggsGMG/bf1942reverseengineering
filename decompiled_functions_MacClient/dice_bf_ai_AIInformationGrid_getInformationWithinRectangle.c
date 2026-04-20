/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIInformationGrid::getInformationWithinRectangle
 * Entry: 0066f250
 * Naming: semantic
 */


/* dice::bf::ai::AIInformationGrid::getInformationWithinRectangle(dice::ref2::Vec2 const&,
   dice::ref2::Vec2 const&, std::vector<unsigned int, std::allocator<unsigned int> >&,
   dice::bf::ai::IAIInformationGridPredicate*) const */

void __thiscall
dice::bf::ai::AIInformationGrid::getInformationWithinRectangle
          (AIInformationGrid *this,Vec2 *param_1,Vec2 *param_2,vector *param_3,
          IAIInformationGridPredicate *param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  AIInformationGrid *this_00;
  char cVar4;
  longlong lVar5;
  int iVar6;
  longlong lVar7;
  int *piVar8;
  longlong lVar9;
  ulonglong uVar10;
  Vec2 *pVVar11;
  Vec2 *pVVar12;
  int iVar13;
  int iVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  uint local_90;
  uint local_8c;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  float *local_78 [2];
  undefined8 local_70;
  undefined8 local_68;
  float local_60;
  float fStack_5c;
  float local_58;
  float fStack_54;
  
  uVar10 = (ulonglong)(int)param_4;
  lVar9 = (longlong)(int)param_3;
  lVar7 = (longlong)(int)param_2;
  lVar5 = (longlong)(int)param_1;
  this_00 = (AIInformationGrid *)FUN_007a44cc(this,lVar5,lVar7,lVar9);
  pVVar11 = (Vec2 *)lVar5;
  pVVar12 = (Vec2 *)lVar7;
  getMinMax(this_00,&local_88,&local_84,&local_80,&local_7c,pVVar11,pVVar12);
  dVar15 = (double)*(float *)pVVar12;
  dVar16 = (double)*(float *)pVVar11;
  dVar17 = (double)*(float *)(pVVar12 + 4);
  dVar18 = (double)*(float *)(pVVar11 + 4);
  for (iVar13 = local_80; iVar14 = local_88, iVar13 <= local_7c; iVar13 = iVar13 + 1) {
    for (; iVar14 <= local_84; iVar14 = iVar14 + 1) {
      iVar3 = *(int *)(this_00 + 0x24) + (iVar14 + iVar13 * *(int *)(this_00 + 8)) * 0xc;
      for (iVar1 = *(int *)(iVar3 + 8); iVar1 != iVar3 + 4; iVar1 = *(int *)(iVar1 + 4)) {
        local_78[0] = *(float **)(iVar1 + 0xc);
        if (*(char *)(local_78[0] + 3) == '\0') {
          *(undefined1 *)(local_78[0] + 3) = 1;
          local_90 = local_90 & 0xffffff;
          std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                    (this_00 + 0x34,local_78,local_90);
          uVar2 = *(uint *)(iVar1 + 8);
          if (((uVar2 & 0xffff) == 0) ||
             (piVar8 = (int *)(*informationManager + ((uVar2 & 0xffff) - 1) * 8),
             uVar2 >> 0x10 != (uint)*(ushort *)(piVar8 + 1))) {
            iVar6 = 0;
          }
          else {
            iVar6 = *piVar8;
          }
          if ((iVar6 != 0) &&
             (((uVar10 & 0xffffffff) == 0 ||
              (cVar4 = (**(code **)*(undefined4 *)uVar10)(uVar10), cVar4 != '\0')))) {
            local_58 = local_78[0][2];
            local_60 = *local_78[0] - local_58;
            fStack_5c = local_78[0][1] - local_58;
            fStack_54 = local_78[0][1] + local_58;
            local_58 = *local_78[0] + local_58;
            local_70 = CONCAT44(local_60,fStack_5c);
            local_68 = CONCAT44(local_58,fStack_54);
            if (((double)local_60 <= dVar15) &&
               (((dVar16 <= (double)local_58 && ((double)fStack_5c <= dVar17)) &&
                (dVar18 <= (double)fStack_54)))) {
              local_8c = local_8c & 0xffffff;
              std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                        (lVar9,iVar1 + 8,local_8c);
            }
          }
        }
      }
    }
  }
  for (piVar8 = *(int **)(this_00 + 0x34);
      piVar8 != (int *)(*(int *)(this_00 + 0x34) + *(int *)(this_00 + 0x38) * 4);
      piVar8 = piVar8 + 1) {
    *(undefined1 *)(*piVar8 + 0xc) = 0;
  }
  if (*(int *)(this_00 + 0x38) != 0) {
    *(undefined4 *)(this_00 + 0x38) = 0;
  }
  FUN_007a4518();
  return;
}


