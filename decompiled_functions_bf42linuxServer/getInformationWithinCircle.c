// Original: getInformationWithinCircle
// Cleaned: getInformationWithinCircle
// Address: 0x085D72D0


/* dice::bf::ai::AIInformationGrid::getInformationWithinCircle(dice::ref2::Vec2 const&, float,
   std::vector<unsigned int, std::allocator<unsigned int> >&,
   dice::bf::ai::IAIInformationGridPredicate*) const */

void __thiscall
dice::bf::ai::AIInformationGrid::getInformationWithinCircle
          (AIInformationGrid *this,Vec2 *param_1,float param_2,vector *param_3,
          IAIInformationGridPredicate *param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  void *__dest;
  char cVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int local_1c0;
  int local_1bc;
  undefined4 local_1b8;
  int *local_1b4;
  int *local_1b0;
  float local_1ac;
  float local_1a8;
  float *local_1a0;
  int local_19c;
  int local_198;
  int local_194;
  int local_190;
  float local_18c;
  float local_188;
  float local_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  
  local_16c = param_2;
  local_168 = param_2;
  local_174 = param_2 + *(float *)param_1;
  local_170 = param_2 + *(float *)(param_1 + 4);
  local_184 = param_2;
  local_180 = param_2;
  local_18c = *(float *)param_1 - param_2;
  local_188 = *(float *)(param_1 + 4) - param_2;
  local_17c = local_18c;
  local_178 = local_188;
  local_164 = local_174;
  local_160 = local_170;
  getMinMax(this,&local_19c,&local_198,&local_194,&local_190,(Vec2 *)&local_17c,(Vec2 *)&local_164);
  local_1bc = local_194;
  if (local_194 <= local_190) {
    iVar5 = local_190;
    iVar6 = local_198;
    do {
      local_1c0 = local_19c;
      if (local_19c <= iVar6) {
        do {
          piVar7 = (int *)(*(int *)(this + 0x24) + (local_1bc * *(int *)(this + 8) + local_1c0) * 4)
          ;
          local_1b0 = *(int **)*piVar7;
          if (local_1b0 != (int *)*piVar7) {
            do {
              local_1a0 = (float *)local_1b0[3];
              if (*(char *)(local_1a0 + 3) == '\0') {
                *(undefined1 *)(local_1a0 + 3) = 1;
                puVar1 = *(undefined4 **)(this + 0x38);
                if (puVar1 == *(undefined4 **)(this + 0x3c)) {
                  std::
                  vector<dice::bf::ai::AIInformationGrid::InfoInfo*,std::allocator<dice::bf::ai::AIInformationGrid::InfoInfo*>>
                  ::_M_insert_aux((vector<dice::bf::ai::AIInformationGrid::InfoInfo*,std::allocator<dice::bf::ai::AIInformationGrid::InfoInfo*>>
                                   *)(this + 0x34),*(undefined4 *)(this + 0x38),&local_1a0,local_1a0
                                 );
                }
                else {
                  iVar5 = 0;
                  if (puVar1 != (undefined4 *)0x0) {
                    *puVar1 = local_1a0;
                    iVar5 = *(int *)(this + 0x38);
                  }
                  *(int *)(this + 0x38) = iVar5 + 4;
                }
                iVar5 = *informationManager;
                uVar4 = local_1b0[2] & 0xffff;
                if ((uVar4 == 0) ||
                   (iVar5 = iVar5 + uVar4 * 8,
                   (uint)*(ushort *)(iVar5 + -2) != (uint)local_1b0[2] >> 0x10)) {
                  iVar6 = 0;
                }
                else {
                  iVar6 = *(int *)(iVar5 + -8);
                }
                if ((iVar6 != 0) &&
                   ((param_4 == (IAIInformationGridPredicate *)0x0 ||
                    (cVar3 = (*(code *)**(undefined4 **)param_4)(param_4,iVar6,iVar5,iVar5),
                    cVar3 != '\0')))) {
                  local_1ac = *(float *)param_1 - *local_1a0;
                  local_1a8 = *(float *)(param_1 + 4) - local_1a0[1];
                  local_15c = local_1ac;
                  local_158 = local_1a8;
                  if (local_1a8 * local_1a8 + local_1ac * local_1ac <
                      (param_2 + local_1a0[2]) * (param_2 + local_1a0[2])) {
                    piVar2 = *(int **)(param_3 + 4);
                    if (piVar2 == *(int **)(param_3 + 8)) {
                      std::vector<unsigned_int,std::allocator<unsigned_int>>::_M_insert_aux
                                ((vector<unsigned_int,std::allocator<unsigned_int>> *)param_3,piVar2
                                 ,local_1b0 + 2,local_1b0);
                    }
                    else {
                      if (piVar2 != (int *)0x0) {
                        *piVar2 = local_1b0[2];
                      }
                      *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + 4;
                    }
                  }
                }
              }
              local_1b0 = (int *)*local_1b0;
              iVar6 = local_198;
            } while (local_1b0 != (int *)*piVar7);
          }
          local_1c0 = local_1c0 + 1;
          iVar5 = local_190;
        } while (local_1c0 <= iVar6);
      }
      local_1bc = local_1bc + 1;
    } while (local_1bc <= iVar5);
  }
  local_1b4 = *(int **)(this + 0x34);
  piVar7 = *(int **)(this + 0x38);
  if (local_1b4 != piVar7) {
    do {
      *(undefined1 *)(*local_1b4 + 0xc) = 0;
      local_1b4 = local_1b4 + 1;
      piVar7 = *(int **)(this + 0x38);
    } while (local_1b4 != piVar7);
  }
  local_1b8 = 0;
  __dest = *(void **)(this + 0x34);
  if (*(int *)(this + 0x38) - (int)__dest >> 2 == 0) {
    std::
    vector<dice::bf::ai::AIInformationGrid::InfoInfo*,std::allocator<dice::bf::ai::AIInformationGrid::InfoInfo*>>
    ::_M_fill_insert((vector<dice::bf::ai::AIInformationGrid::InfoInfo*,std::allocator<dice::bf::ai::AIInformationGrid::InfoInfo*>>
                      *)(this + 0x34),piVar7,0,&local_1b8);
  }
  else {
    memmove(__dest,piVar7,*(int *)(this + 0x38) - (int)piVar7);
    *(uint *)(this + 0x38) = *(int *)(this + 0x38) - ((int)piVar7 - (int)__dest & 0xfffffffcU);
  }
  return;
}

