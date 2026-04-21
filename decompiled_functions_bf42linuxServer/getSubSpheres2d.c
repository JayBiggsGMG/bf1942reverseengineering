// Original: getSubSpheres2d
// Cleaned: getSubSpheres2d
// Address: 0x085DD520


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::AIObjectPhysical::getSubSpheres2d(std::vector<dice::ref2::Pos2,
   std::allocator<dice::ref2::Pos2> >&) const */

longdouble __thiscall
dice::bf::ai::AIObjectPhysical::getSubSpheres2d(AIObjectPhysical *this,vector *param_1)

{
  undefined4 *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  longdouble lVar8;
  undefined4 local_54;
  undefined4 local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  undefined4 local_3c;
  undefined4 local_2c;
  
  pfVar5 = (float *)getLocalBoundingBox(this);
  iVar6 = getLocalBoundingBox(this);
  local_40 = pfVar5[2];
  fVar2 = *(float *)(iVar6 + 0xc) - *pfVar5;
  fVar3 = *(float *)(iVar6 + 0x14) - local_40;
  if (fVar3 <= fVar2) {
    if (((fVar3 < fVar2) &&
        ((byte)(fVar3 < 0.0 | (byte)((ushort)((ushort)NAN(fVar3) << 10) >> 8) |
               (byte)((ushort)((ushort)(fVar3 == 0.0) << 0xe) >> 8)) != 0x40)) &&
       (iVar6 = (int)ROUND(fVar2 / fVar3), 1 < iVar6)) {
      local_4c = *pfVar5;
      fVar2 = fVar2 / (float)(iVar6 + 1);
      local_48 = pfVar5[2] + fVar3 * _DAT_086648e8;
      if (0 < iVar6) {
        do {
          local_4c = fVar2 + local_4c;
          pfVar5 = *(float **)(param_1 + 4);
          if (pfVar5 == *(float **)(param_1 + 8)) {
            std::vector<dice::ref2::Pos2,std::allocator<dice::ref2::Pos2>>::_M_insert_aux
                      ((vector<dice::ref2::Pos2,std::allocator<dice::ref2::Pos2>> *)param_1,pfVar5,
                       &local_4c,pfVar5);
          }
          else {
            iVar7 = 0;
            if (pfVar5 != (float *)0x0) {
              pfVar5[1] = local_48;
              *pfVar5 = local_4c;
              iVar7 = *(int *)(param_1 + 4);
            }
            *(int *)(param_1 + 4) = iVar7 + 8;
          }
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
      return (longdouble)fVar2;
    }
  }
  else if (((byte)(fVar2 < 0.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
                  (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) != 0x40) &&
          (iVar6 = (int)ROUND(fVar3 / fVar2), 1 < iVar6)) {
    iVar7 = iVar6 + 1;
    fVar4 = (float)iVar7;
    local_44 = fVar2 * _DAT_086648e8 + *pfVar5;
    if (0 < iVar6) {
      do {
        local_40 = fVar3 / fVar4 + local_40;
        pfVar5 = *(float **)(param_1 + 4);
        if (pfVar5 == *(float **)(param_1 + 8)) {
          iVar7 = std::vector<dice::ref2::Pos2,std::allocator<dice::ref2::Pos2>>::_M_insert_aux
                            ((vector<dice::ref2::Pos2,std::allocator<dice::ref2::Pos2>> *)param_1,
                             pfVar5,&local_44,iVar7);
        }
        else {
          iVar7 = 0;
          if (pfVar5 != (float *)0x0) {
            pfVar5[1] = local_40;
            *pfVar5 = local_44;
            iVar7 = *(int *)(param_1 + 4);
          }
          iVar7 = iVar7 + 8;
          *(int *)(param_1 + 4) = iVar7;
        }
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
    return (longdouble)(fVar3 / fVar4);
  }
  getSphereLocalOffset();
  getSphereLocalOffset();
  local_54 = local_2c;
  local_50 = local_3c;
  puVar1 = *(undefined4 **)(param_1 + 4);
  if (puVar1 == *(undefined4 **)(param_1 + 8)) {
    std::vector<dice::ref2::Pos2,std::allocator<dice::ref2::Pos2>>::_M_insert_aux
              ((vector<dice::ref2::Pos2,std::allocator<dice::ref2::Pos2>> *)param_1,puVar1,&local_54
               ,local_3c);
  }
  else {
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[1] = local_3c;
      *puVar1 = local_2c;
    }
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 8;
  }
  lVar8 = (longdouble)getSmallestRadius(this);
  return lVar8;
}

