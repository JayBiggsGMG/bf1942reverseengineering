// Original: computeSegmentVectorPolynom
// Cleaned: computeSegmentVectorPolynom
// Address: 0x08390610


/* dice::ref2::geom::BSpline::computeSegmentVectorPolynom(int, std::vector<dice::ref2::Vec3,
   std::allocator<dice::ref2::Vec3> > const&, dice::ref2::Polynom*) const */

void __thiscall
dice::ref2::geom::BSpline::computeSegmentVectorPolynom
          (BSpline *this,int param_1,vector *param_2,Polynom *param_3)

{
  float fVar1;
  float *pfVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int local_64;
  Polynom *local_60;
  int local_58;
  int local_54;
  float local_50 [5];
  float *local_3c;
  undefined4 local_38;
  int local_34;
  float *local_2c;
  int local_28;
  int local_24;
  
  local_54 = param_1;
  if (param_1 < *(int *)(this + 4) + 1 + param_1) {
    local_64 = param_1 * 0xc;
    do {
      computeLocalBlendFunction((int)&local_2c,(int)this,param_1);
      local_60 = param_3;
      local_58 = 0;
      do {
        fVar1 = *(float *)(local_64 + *(int *)param_2 + local_58 * 4);
        uVar5 = local_28 - (int)local_2c >> 2;
        local_3c = (float *)0x0;
        local_38 = 0;
        local_34 = 0;
        local_50[0] = 0.0;
        std::vector<float,std::allocator<float>>::resize
                  ((vector<float,std::allocator<float>> *)&local_3c,uVar5,local_50);
        uVar4 = 0;
        pfVar2 = local_3c;
        if (uVar5 != 0) {
          do {
            uVar4 = uVar4 + 1;
            *pfVar2 = 0.0;
            pfVar2 = pfVar2 + 1;
          } while (uVar4 < uVar5);
        }
        iVar3 = 0;
        for (uVar4 = 0; uVar4 < (uint)(local_28 - (int)local_2c >> 2); uVar4 = uVar4 + 1) {
          *(float *)((int)local_3c + iVar3) = fVar1 * *(float *)(iVar3 + (int)local_2c);
          iVar3 = iVar3 + 4;
        }
        Polynom::operator+=(local_60,(Polynom *)&local_3c);
        std::__simple_alloc<float,std::__default_alloc_template<true,0>>::deallocate
                  (local_3c,local_34 - (int)local_3c >> 2);
        local_58 = local_58 + 1;
        local_60 = local_60 + 0xc;
      } while (local_58 < 3);
      std::__simple_alloc<float,std::__default_alloc_template<true,0>>::deallocate
                (local_2c,local_24 - (int)local_2c >> 2);
      local_64 = local_64 + 0xc;
      local_54 = local_54 + 1;
    } while (local_54 < *(int *)(this + 4) + 1 + param_1);
  }
  return;
}

