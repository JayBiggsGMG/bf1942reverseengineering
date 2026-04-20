/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectPhysical::getSubSpheres2d
 * Entry: 0065c1b8
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectPhysical::getSubSpheres2d(std::vector<dice::ref2::Pos2,
   std::allocator<dice::ref2::Pos2> >&) const */

double __thiscall
dice::bf::ai::AIObjectPhysical::getSubSpheres2d(AIObjectPhysical *this,vector *param_1)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  double dVar6;
  uint local_80;
  uint local_7c;
  uint local_78;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  undefined4 local_60;
  float local_5c;
  undefined4 local_58;
  float local_4c;
  undefined8 local_40;
  
  pfVar3 = (float *)getLocalBoundingBox(this);
  iVar4 = getLocalBoundingBox(this);
  local_68 = *pfVar3;
  local_6c = pfVar3[2];
  fVar1 = *(float *)(iVar4 + 0xc) - local_68;
  fVar2 = *(float *)(iVar4 + 0x14) - local_6c;
  if (fVar2 <= fVar1) {
    if ((fVar2 < fVar1) && (fVar2 != 0.0)) {
      iVar4 = (int)(fVar1 / fVar2);
      local_40 = (double)(longlong)iVar4;
      if (1 < iVar4) {
        local_40 = (double)CONCAT44(0x43300000,iVar4 + 1U ^ 0x80000000);
        local_64 = fVar2 * 0.5 + local_6c;
        dVar6 = (double)(fVar1 / (float)(local_40 - 4503601774854144.0));
        for (iVar5 = 0; iVar5 < iVar4; iVar5 = iVar5 + 1) {
          local_7c = local_7c & 0xffffff;
          local_68 = (float)((double)local_68 + dVar6);
          std::__vec_deleter<dice::ref2::Pos2,std::allocator<dice::ref2::Pos2>>::push_back
                    (param_1,&local_68,local_7c);
        }
        return dVar6;
      }
    }
  }
  else if (fVar1 != 0.0) {
    iVar4 = (int)(fVar2 / fVar1);
    local_40 = (double)(longlong)iVar4;
    if (1 < iVar4) {
      local_40 = (double)CONCAT44(0x43300000,iVar4 + 1U ^ 0x80000000);
      local_70 = fVar1 * 0.5 + local_68;
      dVar6 = (double)(fVar2 / (float)(local_40 - 4503601774854144.0));
      for (iVar5 = 0; iVar5 < iVar4; iVar5 = iVar5 + 1) {
        local_80 = local_80 & 0xffffff;
        local_6c = (float)((double)local_6c + dVar6);
        std::__vec_deleter<dice::ref2::Pos2,std::allocator<dice::ref2::Pos2>>::push_back
                  (param_1,&local_70,local_80);
      }
      return dVar6;
    }
  }
  getSphereLocalOffset();
  dVar6 = (double)local_4c;
  getSphereLocalOffset();
  local_5c = (float)dVar6;
  local_60 = local_58;
  local_78 = (uint)local_78._1_3_;
  std::__vec_deleter<dice::ref2::Pos2,std::allocator<dice::ref2::Pos2>>::push_back
            (param_1,&local_60,local_78);
  dVar6 = (double)getSmallestRadius(this);
  return dVar6;
}


