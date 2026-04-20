// Original: getInformationWithinRectangle
// Cleaned: getInformationWithinRectangle
// Address: 0x085D7B60


/* dice::bf::ai::AIInformationGrid::getInformationWithinRectangle(dice::ref2::Vec2 const&,
   dice::ref2::Vec2 const&, std::vector<unsigned int, std::allocator<unsigned int> >&,
   dice::bf::ai::IAIInformationGridPredicate*) const */

void __thiscall
dice::bf::ai::AIInformationGrid::getInformationWithinRectangle
          (AIInformationGrid *this,Vec2 *param_1,Vec2 *param_2,vector *param_3,
          IAIInformationGridPredicate *param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int local_1b8;
  int local_1b4;
  undefined4 local_1b0;
  int *local_1ac;
  int *local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  float local_180;
  float local_17c;
  float local_178;
  float *local_174;
  int local_170;
  int local_16c;
  int local_168;
  int local_164;
  undefined1 local_160 [336];
  
  getMinMax(this,&local_170,&local_16c,&local_168,&local_164,param_1,param_2);
  local_1b4 = local_168;
  if (local_168 <= local_164) {
    iVar6 = local_164;
    iVar5 = local_16c;
    do {
      local_1b8 = local_170;
      if (local_170 <= iVar5) {
        do {
          piVar7 = (int *)(*(int *)(this + 0x24) + (local_1b4 * *(int *)(this + 8) + local_1b8) * 4)
          ;
          local_1a8 = *(int **)*piVar7;
          if (local_1a8 != (int *)*piVar7) {
            do {
              local_174 = (float *)local_1a8[3];
              if (*(char *)(local_174 + 3) == '\0') {
                *(undefined1 *)(local_174 + 3) = 1;
                puVar1 = *(undefined4 **)(this + 0x38);
                if (puVar1 == *(undefined4 **)(this + 0x3c)) {
                  std::
                  vector<dice::bf::ai::AIInformationGrid::InfoInfo*,std::allocator<dice::bf::ai::AIInformationGrid::InfoInfo*>>
                  ::_M_insert_aux((vector<dice::bf::ai::AIInformationGrid::InfoInfo*,std::allocator<dice::bf::ai::AIInformationGrid::InfoInfo*>>
                                   *)(this + 0x34),*(undefined4 *)(this + 0x38),&local_174,local_174
                                 );
                }
                else {
                  iVar6 = 0;
                  if (puVar1 != (undefined4 *)0x0) {
                    *puVar1 = local_174;
                    iVar6 = *(int *)(this + 0x38);
                  }
                  *(int *)(this + 0x38) = iVar6 + 4;
                }
                uVar4 = local_1a8[2] & 0xffff;
                if ((uVar4 == 0) ||
                   (iVar6 = *informationManager + uVar4 * 8,
                   (uint)*(ushort *)(iVar6 + -2) != (uint)local_1a8[2] >> 0x10)) {
                  iVar6 = 0;
                }
                else {
                  iVar6 = *(int *)(iVar6 + -8);
                }
                if ((iVar6 != 0) &&
                   ((param_4 == (IAIInformationGridPredicate *)0x0 ||
                    (cVar3 = (*(code *)**(undefined4 **)param_4)(param_4,iVar6,param_4,param_4),
                    cVar3 != '\0')))) {
                  local_184 = local_174[2];
                  local_18c = *local_174 - local_184;
                  local_188 = local_174[1] - local_184;
                  local_19c = local_174[2];
                  local_1a4 = *local_174 + local_19c;
                  local_1a0 = local_19c + local_174[1];
                  local_198 = local_19c;
                  local_194 = local_1a4;
                  local_190 = local_1a0;
                  local_180 = local_184;
                  local_17c = local_18c;
                  local_178 = local_188;
                  if ((local_18c <= *(float *)param_2) &&
                     (((*(float *)param_1 <= local_1a4 && (local_188 <= *(float *)(param_2 + 4))) &&
                      (*(float *)(param_1 + 4) <= local_1a0)))) {
                    piVar2 = *(int **)(param_3 + 4);
                    if (piVar2 == *(int **)(param_3 + 8)) {
                      std::vector<unsigned_int,std::allocator<unsigned_int>>::_M_insert_aux
                                ((vector<unsigned_int,std::allocator<unsigned_int>> *)param_3,piVar2
                                 ,local_1a8 + 2,param_3);
                    }
                    else {
                      if (piVar2 != (int *)0x0) {
                        *piVar2 = local_1a8[2];
                      }
                      *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + 4;
                    }
                  }
                }
              }
              local_1a8 = (int *)*local_1a8;
              iVar5 = local_16c;
            } while (local_1a8 != (int *)*piVar7);
          }
          local_1b8 = local_1b8 + 1;
          iVar6 = local_164;
        } while (local_1b8 <= iVar5);
      }
      local_1b4 = local_1b4 + 1;
    } while (local_1b4 <= iVar6);
  }
  local_1ac = *(int **)(this + 0x34);
  piVar7 = *(int **)(this + 0x38);
  if (local_1ac != piVar7) {
    do {
      *(undefined1 *)(*local_1ac + 0xc) = 0;
      local_1ac = local_1ac + 1;
      piVar7 = *(int **)(this + 0x38);
    } while (local_1ac != piVar7);
  }
  local_1b0 = 0;
  if (*(int *)(this + 0x38) - *(int *)(this + 0x34) >> 2 == 0) {
    std::
    vector<dice::bf::ai::AIInformationGrid::InfoInfo*,std::allocator<dice::bf::ai::AIInformationGrid::InfoInfo*>>
    ::_M_fill_insert((vector<dice::bf::ai::AIInformationGrid::InfoInfo*,std::allocator<dice::bf::ai::AIInformationGrid::InfoInfo*>>
                      *)(this + 0x34),piVar7,0,&local_1b0);
  }
  else {
    std::
    vector<dice::bf::ai::AIInformationGrid::InfoInfo*,std::allocator<dice::bf::ai::AIInformationGrid::InfoInfo*>>
    ::erase(local_160,
            (vector<dice::bf::ai::AIInformationGrid::InfoInfo*,std::allocator<dice::bf::ai::AIInformationGrid::InfoInfo*>>
             *)(this + 0x34),*(int *)(this + 0x34),piVar7);
  }
  return;
}

