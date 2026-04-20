/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::BSpline::computeLocalBlendFunction
 * Entry: 00301d0c
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x00301ff8) */
/* WARNING: Removing unreachable block (ram,0x00301ee0) */
/* WARNING: Removing unreachable block (ram,0x00301ee4) */
/* WARNING: Removing unreachable block (ram,0x00301d84) */
/* WARNING: Removing unreachable block (ram,0x00301d88) */
/* WARNING: Removing unreachable block (ram,0x00301ffc) */
/* dice::ref2::geom::BSpline::computeLocalBlendFunction(int, int, int) const */

void dice::ref2::geom::BSpline::computeLocalBlendFunction(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint local_b0;
  uint local_ac;
  uint local_a8;
  uint local_a4;
  uint local_a0;
  uint local_9c;
  __vec_deleter<unsigned_long,std::allocator<unsigned_long>> a_Stack_98 [12];
  float *local_8c;
  undefined4 local_88;
  undefined4 local_84;
  uint local_80;
  uint local_7c;
  __vec_deleter<unsigned_long,std::allocator<unsigned_long>> a_Stack_74 [12];
  float *local_68;
  undefined4 local_64;
  undefined4 local_60;
  uint local_5c;
  uint local_58;
  __vec_deleter<unsigned_long,std::allocator<unsigned_long>> a_Stack_50 [12];
  float *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  uint local_38;
  uint local_34;
  undefined4 local_28;
  uint uStack_24;
  
  iVar2 = *(int *)(param_2 + 4);
  if (param_3 < iVar2 + -1) {
    computeBlendFunction((int)a_Stack_98,param_2,param_3);
    local_8c = (float *)0x0;
    local_88 = 0;
    local_84 = 0;
    local_b0 = (uint)local_b0._1_3_;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::append(&local_8c,2,local_b0);
    uStack_24 = param_3 ^ 0x80000000;
    local_28 = 0x43300000;
    *local_8c = (float)((double)CONCAT44(0x43300000,uStack_24) - 4503601774854144.0);
    local_8c[1] = 1.0;
    Polynom::evaluate((Polynom *)&local_80);
    *(undefined4 *)param_1 = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    if ((uint *)param_1 != &local_80) {
      local_a4 = local_a4 & 0xffffff;
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::assign<unsigned_long_const*>
                (param_1,(ulonglong)local_80,
                 (ulonglong)local_80 + ((ulonglong)local_7c & 0x3fffffff) * 4,local_a4);
    }
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
              ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_80);
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
              ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_8c);
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter(a_Stack_98);
  }
  else {
    iVar1 = (**(code **)(*(int *)param_2 + 0x1c))(param_2);
    if (param_3 < (iVar1 - iVar2) + 1) {
      computeBlendFunction((int)a_Stack_50,param_2,iVar2 - 1U);
      local_44 = (float *)0x0;
      local_40 = 0;
      local_3c = 0;
      local_a8 = (uint)local_a8._1_3_;
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::append(&local_44,2,local_a8);
      uStack_24 = iVar2 - 1U ^ 0x80000000;
      local_28 = 0x43300000;
      *local_44 = (float)((double)CONCAT44(0x43300000,uStack_24) - 4503601774854144.0);
      local_44[1] = 1.0;
      Polynom::evaluate((Polynom *)&local_38);
      *(undefined4 *)param_1 = 0;
      *(undefined4 *)(param_1 + 4) = 0;
      *(undefined4 *)(param_1 + 8) = 0;
      if ((uint *)param_1 != &local_38) {
        local_9c = local_9c & 0xffffff;
        std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::
        assign<unsigned_long_const*>
                  (param_1,(ulonglong)local_38,
                   (ulonglong)local_38 + ((ulonglong)local_34 & 0x3fffffff) * 4,local_9c);
      }
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
                ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_38);
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
                ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_44);
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter(a_Stack_50);
    }
    else {
      iVar2 = (**(code **)(*(int *)param_2 + 0x1c))(param_2);
      uVar3 = (iVar2 - param_3) - 1;
      (**(code **)(*(int *)param_2 + 0x1c))(param_2);
      computeBlendFunction((int)a_Stack_74,param_2,uVar3);
      local_68 = (float *)0x0;
      local_64 = 0;
      local_60 = 0;
      local_ac = (uint)local_ac._1_3_;
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::append(&local_68,2,local_ac);
      uStack_24 = uVar3 ^ 0x80000000;
      local_28 = 0x43300000;
      *local_68 = (float)((double)CONCAT44(0x43300000,uStack_24) - 4503601774854144.0) + 1.0;
      local_68[1] = -1.0;
      Polynom::evaluate((Polynom *)&local_5c);
      *(undefined4 *)param_1 = 0;
      *(undefined4 *)(param_1 + 4) = 0;
      *(undefined4 *)(param_1 + 8) = 0;
      if ((uint *)param_1 != &local_5c) {
        local_a0 = local_a0 & 0xffffff;
        std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::
        assign<unsigned_long_const*>
                  (param_1,(ulonglong)local_5c,
                   (ulonglong)local_5c + ((ulonglong)local_58 & 0x3fffffff) * 4,local_a0);
      }
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
                ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_5c);
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
                ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_68);
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter(a_Stack_74);
    }
  }
  return;
}


