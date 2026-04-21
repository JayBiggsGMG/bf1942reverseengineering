/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIInformationGrid::getInformationWithinCircle
 * Entry: 0066ec5c
 * Naming: semantic
 */


/* dice::bf::ai::AIInformationGrid::getInformationWithinCircle(dice::ref2::Vec2 const&, float,
   std::vector<unsigned int, std::allocator<unsigned int> >&,
   dice::bf::ai::IAIInformationGridPredicate*) const */

void dice::bf::ai::AIInformationGrid::getInformationWithinCircle
               (Vec2 *param_1,float param_2,vector *param_3,IAIInformationGridPredicate *param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  undefined8 in_r6;
  undefined4 *in_r7;
  int iVar7;
  int iVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  uint local_b0;
  uint local_ac;
  int local_a8;
  int local_a4;
  int local_a0;
  int local_9c;
  float *local_98 [2];
  undefined8 local_90;
  float local_88;
  float fStack_84;
  float local_80;
  float local_7c;
  undefined8 local_78;
  float local_70;
  float fStack_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  
  dVar9 = (double)param_2;
  local_70 = *(float *)param_3 + param_2;
  fStack_6c = *(float *)(param_3 + 4) + param_2;
  local_88 = *(float *)param_3 - param_2;
  fStack_84 = *(float *)(param_3 + 4) - param_2;
  local_78 = CONCAT44(local_70,fStack_6c);
  local_90 = CONCAT44(local_88,fStack_84);
  local_80 = param_2;
  local_7c = param_2;
  local_68 = param_2;
  local_64 = param_2;
  getMinMax((AIInformationGrid *)param_1,&local_a8,&local_a4,&local_a0,&local_9c,(Vec2 *)&local_90,
            (Vec2 *)&local_78);
  dVar10 = (double)*(float *)(param_3 + 4);
  dVar11 = (double)*(float *)param_3;
  for (iVar7 = local_a0; iVar8 = local_a8, iVar7 <= local_9c; iVar7 = iVar7 + 1) {
    for (; iVar8 <= local_a4; iVar8 = iVar8 + 1) {
      iVar3 = *(int *)(param_1 + 0x24) + (iVar8 + iVar7 * *(int *)(param_1 + 8)) * 0xc;
      for (iVar1 = *(int *)(iVar3 + 8); iVar1 != iVar3 + 4; iVar1 = *(int *)(iVar1 + 4)) {
        local_98[0] = *(float **)(iVar1 + 0xc);
        if (*(char *)(local_98[0] + 3) == '\0') {
          *(undefined1 *)(local_98[0] + 3) = 1;
          local_b0 = local_b0 & 0xffffff;
          std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                    ((longlong)(int)param_1 + 0x34,local_98,local_b0);
          uVar2 = *(uint *)(iVar1 + 8);
          if (((uVar2 & 0xffff) == 0) ||
             (piVar6 = (int *)(*informationManager + ((uVar2 & 0xffff) - 1) * 8),
             uVar2 >> 0x10 != (uint)*(ushort *)(piVar6 + 1))) {
            iVar5 = 0;
          }
          else {
            iVar5 = *piVar6;
          }
          if ((iVar5 != 0) &&
             ((in_r7 == (undefined4 *)0x0 || (cVar4 = (**(code **)*in_r7)(in_r7), cVar4 != '\0'))))
          {
            local_5c = (float)(dVar10 - (double)local_98[0][1]);
            local_60 = (float)(dVar11 - (double)*local_98[0]);
            if (local_60 * local_60 + local_5c * local_5c <
                (float)(dVar9 + (double)local_98[0][2]) * (float)(dVar9 + (double)local_98[0][2])) {
              local_ac = local_ac & 0xffffff;
              std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                        (in_r6,iVar1 + 8,local_ac);
            }
          }
        }
      }
    }
  }
  for (piVar6 = *(int **)(param_1 + 0x34);
      piVar6 != (int *)(*(int *)(param_1 + 0x34) + *(int *)(param_1 + 0x38) * 4);
      piVar6 = piVar6 + 1) {
    *(undefined1 *)(*piVar6 + 0xc) = 0;
  }
  if (*(int *)(param_1 + 0x38) != 0) {
    *(undefined4 *)(param_1 + 0x38) = 0;
  }
  return;
}


