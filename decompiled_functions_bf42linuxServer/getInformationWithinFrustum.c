// Original: getInformationWithinFrustum
// Cleaned: getInformationWithinFrustum
// Address: 0x085D7630


/* dice::bf::ai::AIInformationGrid::getInformationWithinFrustum(dice::ref2::Frustum const&,
   std::vector<unsigned int, std::allocator<unsigned int> >&,
   dice::bf::ai::IAIInformationGridPredicate*) const */

void __thiscall
dice::bf::ai::AIInformationGrid::getInformationWithinFrustum
          (AIInformationGrid *this,Frustum *param_1,vector *param_2,
          IAIInformationGridPredicate *param_3)

{
  float fVar1;
  Frustum *pFVar2;
  float fVar3;
  char cVar4;
  uint uVar5;
  float *pfVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int local_19c;
  int local_198;
  undefined4 local_194;
  int *local_190;
  int *local_18c;
  int local_188;
  int local_184;
  int local_180;
  int local_17c;
  int local_178;
  float local_174;
  float local_170;
  float local_16c;
  float local_168;
  undefined1 local_160 [4];
  float local_15c;
  float local_158;
  float local_154;
  
  local_16c = *(float *)(param_1 + 0x174);
  local_170 = *(float *)(param_1 + 0x17c);
  iVar9 = 6;
  local_174 = local_16c;
  pFVar2 = param_1;
  local_168 = local_170;
  do {
    fVar1 = *(float *)(pFVar2 + 0x180);
    if ((local_16c <= *(float *)(pFVar2 + 0x180)) &&
       (fVar1 = local_16c, local_174 < *(float *)(pFVar2 + 0x180))) {
      local_174 = *(float *)(pFVar2 + 0x180);
    }
    local_16c = fVar1;
    fVar1 = *(float *)(pFVar2 + 0x188);
    fVar3 = fVar1;
    if ((local_168 <= fVar1) && (fVar3 = local_168, local_170 < fVar1)) {
      local_170 = fVar1;
    }
    local_168 = fVar3;
    iVar9 = iVar9 + -1;
    pFVar2 = pFVar2 + 0xc;
  } while (-1 < iVar9);
  getMinMax(this,&local_184,&local_180,&local_17c,&local_178,(Vec2 *)&local_16c,(Vec2 *)&local_174);
  local_198 = local_17c;
  if (local_17c <= local_178) {
    iVar9 = local_178;
    iVar8 = local_180;
    do {
      local_19c = local_184;
      if (local_184 <= iVar8) {
        do {
          piVar10 = (int *)(*(int *)(this + 0x24) + (local_198 * *(int *)(this + 8) + local_19c) * 4
                           );
          local_18c = *(int **)*piVar10;
          if (local_18c != (int *)*piVar10) {
            do {
              local_188 = local_18c[3];
              if (*(char *)(local_188 + 0xc) == '\0') {
                *(undefined1 *)(local_188 + 0xc) = 1;
                piVar11 = *(int **)(this + 0x38);
                if (piVar11 == *(int **)(this + 0x3c)) {
                  std::
                  vector<dice::bf::ai::AIInformationGrid::InfoInfo*,std::allocator<dice::bf::ai::AIInformationGrid::InfoInfo*>>
                  ::_M_insert_aux((vector<dice::bf::ai::AIInformationGrid::InfoInfo*,std::allocator<dice::bf::ai::AIInformationGrid::InfoInfo*>>
                                   *)(this + 0x34),*(undefined4 *)(this + 0x38),&local_188,local_188
                                 );
                }
                else {
                  iVar9 = 0;
                  if (piVar11 != (int *)0x0) {
                    *piVar11 = local_188;
                    iVar9 = *(int *)(this + 0x38);
                  }
                  *(int *)(this + 0x38) = iVar9 + 4;
                }
                uVar7 = local_18c[2];
                uVar5 = uVar7 & 0xffff;
                if (uVar5 == 0) {
LAB_085d7818:
                  piVar11 = (int *)0x0;
                }
                else {
                  uVar7 = uVar7 >> 0x10;
                  iVar9 = *informationManager + uVar5 * 8;
                  if (*(ushort *)(iVar9 + -2) != uVar7) goto LAB_085d7818;
                  piVar11 = *(int **)(iVar9 + -8);
                }
                if ((piVar11 != (int *)0x0) &&
                   ((param_3 == (IAIInformationGridPredicate *)0x0 ||
                    (cVar4 = (*(code *)**(undefined4 **)param_3)(param_3,piVar11,uVar7,uVar7),
                    cVar4 != '\0')))) {
                  fVar1 = *(float *)(local_188 + 8);
                  pfVar6 = (float *)(**(code **)(*piVar11 + 0x1c))(piVar11);
                  local_15c = *pfVar6;
                  local_158 = pfVar6[1];
                  local_154 = pfVar6[2];
                  if ((*(float *)(param_1 + 0xa8) * local_154 +
                       *(float *)(param_1 + 0xa4) * local_158 +
                       *(float *)(param_1 + 0xa0) * local_15c + *(float *)(param_1 + 0xac) <= fVar1)
                     && ((((*(float *)(param_1 + 0xb8) * local_154 +
                            *(float *)(param_1 + 0xb4) * local_158 +
                            *(float *)(param_1 + 0xb0) * local_15c + *(float *)(param_1 + 0xbc) <=
                            fVar1 && (*(float *)(param_1 + 0x68) * local_154 +
                                      *(float *)(param_1 + 100) * local_158 +
                                      *(float *)(param_1 + 0x60) * local_15c +
                                      *(float *)(param_1 + 0x6c) <= fVar1)) &&
                          (*(float *)(param_1 + 0x78) * local_154 +
                           *(float *)(param_1 + 0x74) * local_158 +
                           *(float *)(param_1 + 0x70) * local_15c + *(float *)(param_1 + 0x7c) <=
                           fVar1)) &&
                         ((*(float *)(param_1 + 0x88) * local_154 +
                           *(float *)(param_1 + 0x84) * local_158 +
                           *(float *)(param_1 + 0x80) * local_15c + *(float *)(param_1 + 0x8c) <=
                           fVar1 && (*(float *)(param_1 + 0x90) * local_15c +
                                     local_158 * *(float *)(param_1 + 0x94) +
                                     local_154 * *(float *)(param_1 + 0x98) +
                                     *(float *)(param_1 + 0x9c) <= fVar1)))))) {
                    piVar11 = *(int **)(param_2 + 4);
                    if (piVar11 == *(int **)(param_2 + 8)) {
                      std::vector<unsigned_int,std::allocator<unsigned_int>>::_M_insert_aux
                                ((vector<unsigned_int,std::allocator<unsigned_int>> *)param_2,
                                 piVar11,local_18c + 2,local_18c);
                    }
                    else {
                      if (piVar11 != (int *)0x0) {
                        *piVar11 = local_18c[2];
                      }
                      *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 4;
                    }
                  }
                }
              }
              local_18c = (int *)*local_18c;
              iVar8 = local_180;
            } while (local_18c != (int *)*piVar10);
          }
          local_19c = local_19c + 1;
          iVar9 = local_178;
        } while (local_19c <= iVar8);
      }
      local_198 = local_198 + 1;
    } while (local_198 <= iVar9);
  }
  local_190 = *(int **)(this + 0x34);
  piVar10 = *(int **)(this + 0x38);
  if (local_190 != piVar10) {
    do {
      *(undefined1 *)(*local_190 + 0xc) = 0;
      local_190 = local_190 + 1;
      piVar10 = *(int **)(this + 0x38);
    } while (local_190 != piVar10);
  }
  local_194 = 0;
  if (*(int *)(this + 0x38) - *(int *)(this + 0x34) >> 2 == 0) {
    std::
    vector<dice::bf::ai::AIInformationGrid::InfoInfo*,std::allocator<dice::bf::ai::AIInformationGrid::InfoInfo*>>
    ::_M_fill_insert((vector<dice::bf::ai::AIInformationGrid::InfoInfo*,std::allocator<dice::bf::ai::AIInformationGrid::InfoInfo*>>
                      *)(this + 0x34),piVar10,0,&local_194);
  }
  else {
    std::
    vector<dice::bf::ai::AIInformationGrid::InfoInfo*,std::allocator<dice::bf::ai::AIInformationGrid::InfoInfo*>>
    ::erase(local_160,
            (vector<dice::bf::ai::AIInformationGrid::InfoInfo*,std::allocator<dice::bf::ai::AIInformationGrid::InfoInfo*>>
             *)(this + 0x34),*(int *)(this + 0x34),piVar10);
  }
  return;
}

