// Original: computeLocalBlendFunction
// Cleaned: computeLocalBlendFunction
// Address: 0x08390780


/* dice::ref2::geom::BSpline::computeLocalBlendFunction(int, int, int) const */

int dice::ref2::geom::BSpline::computeLocalBlendFunction(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float *local_6c;
  int local_68;
  int local_64;
  float *local_5c;
  undefined4 local_58;
  int local_54;
  float *local_4c;
  undefined4 local_48;
  int local_44;
  float *local_3c;
  undefined4 local_38;
  int local_34;
  float *local_2c;
  int local_28;
  int local_24;
  
  if (param_3 < *(int *)(param_2 + 4) + -1) {
    computeBlendFunction((int)&local_2c,param_2,param_3);
    local_3c = (float *)0x0;
    local_38 = 0;
    local_34 = 0;
    local_70 = 0.0;
    std::vector<float,std::allocator<float>>::resize
              ((vector<float,std::allocator<float>> *)&local_3c,2,&local_70);
    local_3c[1] = 1.0;
    *local_3c = (float)param_3;
    local_5c = (float *)0x0;
    local_58 = 0;
    local_54 = 0;
    local_74 = 0.0;
    std::vector<float,std::allocator<float>>::resize
              ((vector<float,std::allocator<float>> *)&local_5c,1,&local_74);
    *local_5c = 1.0;
    local_78 = 0.0;
    local_4c = (float *)0x0;
    local_48 = 0;
    local_44 = 0;
    std::vector<float,std::allocator<float>>::resize
              ((vector<float,std::allocator<float>> *)&local_4c,1,&local_78);
    *local_4c = 0.0;
    uVar2 = 0;
    while( true ) {
      if ((uint)(local_28 - (int)local_2c >> 2) <= uVar2) break;
      uVar2 = uVar2 + 1;
      Polynom::operator*((Polynom *)&local_6c,(float)&local_5c);
      Polynom::operator+=((Polynom *)&local_4c,(Polynom *)&local_6c);
      std::vector<float,std::allocator<float>>::~vector
                ((vector<float,std::allocator<float>> *)&local_6c);
      Polynom::operator*=((Polynom *)&local_5c,(Polynom *)&local_3c);
    }
    std::vector<float,std::allocator<float>>::~vector
              ((vector<float,std::allocator<float>> *)&local_5c);
    *(undefined4 *)param_1 = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    std::vector<float,std::allocator<float>>::operator=
              ((vector<float,std::allocator<float>> *)param_1,(vector *)&local_4c);
    std::__simple_alloc<float,std::__default_alloc_template<true,0>>::deallocate
              (local_4c,local_44 - (int)local_4c >> 2);
    std::__simple_alloc<float,std::__default_alloc_template<true,0>>::deallocate
              (local_3c,local_34 - (int)local_3c >> 2);
  }
  else {
    iVar1 = (**(code **)(*(int *)param_2 + 0x1c))(param_2);
    if (param_3 < (iVar1 - *(int *)(param_2 + 4)) + 1) {
      iVar1 = *(int *)(param_2 + 4) + -1;
      computeBlendFunction((int)&local_6c,param_2,iVar1);
      local_5c = (float *)0x0;
      local_58 = 0;
      local_54 = 0;
      local_88 = 0.0;
      std::vector<float,std::allocator<float>>::resize
                ((vector<float,std::allocator<float>> *)&local_5c,2,&local_88);
      local_5c[1] = 1.0;
      *local_5c = (float)iVar1;
      local_3c = (float *)0x0;
      local_38 = 0;
      local_34 = 0;
      local_8c = 0.0;
      std::vector<float,std::allocator<float>>::resize
                ((vector<float,std::allocator<float>> *)&local_3c,1,&local_8c);
      *local_3c = 1.0;
      local_90 = 0.0;
      local_4c = (float *)0x0;
      local_48 = 0;
      local_44 = 0;
      std::vector<float,std::allocator<float>>::resize
                ((vector<float,std::allocator<float>> *)&local_4c,1,&local_90);
      *local_4c = 0.0;
      uVar2 = 0;
      while( true ) {
        if ((uint)(local_68 - (int)local_6c >> 2) <= uVar2) break;
        uVar2 = uVar2 + 1;
        Polynom::operator*((Polynom *)&local_2c,(float)&local_3c);
        Polynom::operator+=((Polynom *)&local_4c,(Polynom *)&local_2c);
        std::vector<float,std::allocator<float>>::~vector
                  ((vector<float,std::allocator<float>> *)&local_2c);
        Polynom::operator*=((Polynom *)&local_3c,(Polynom *)&local_5c);
      }
    }
    else {
      iVar1 = (**(code **)(*(int *)param_2 + 0x1c))(param_2);
      iVar1 = (iVar1 - param_3) + -1;
      (**(code **)(*(int *)param_2 + 0x1c))(param_2);
      computeBlendFunction((int)&local_6c,param_2,iVar1);
      local_5c = (float *)0x0;
      local_58 = 0;
      local_54 = 0;
      local_7c = 0.0;
      std::vector<float,std::allocator<float>>::resize
                ((vector<float,std::allocator<float>> *)&local_5c,2,&local_7c);
      local_5c[1] = -1.0;
      *local_5c = (float)iVar1 + 1.0;
      local_3c = (float *)0x0;
      local_38 = 0;
      local_34 = 0;
      local_80 = 0.0;
      std::vector<float,std::allocator<float>>::resize
                ((vector<float,std::allocator<float>> *)&local_3c,1,&local_80);
      *local_3c = 1.0;
      local_84 = 0.0;
      local_4c = (float *)0x0;
      local_48 = 0;
      local_44 = 0;
      std::vector<float,std::allocator<float>>::resize
                ((vector<float,std::allocator<float>> *)&local_4c,1,&local_84);
      *local_4c = 0.0;
      uVar2 = 0;
      while( true ) {
        if ((uint)(local_68 - (int)local_6c >> 2) <= uVar2) break;
        uVar2 = uVar2 + 1;
        Polynom::operator*((Polynom *)&local_2c,(float)&local_3c);
        Polynom::operator+=((Polynom *)&local_4c,(Polynom *)&local_2c);
        std::vector<float,std::allocator<float>>::~vector
                  ((vector<float,std::allocator<float>> *)&local_2c);
        Polynom::operator*=((Polynom *)&local_3c,(Polynom *)&local_5c);
      }
    }
    std::vector<float,std::allocator<float>>::~vector
              ((vector<float,std::allocator<float>> *)&local_3c);
    *(undefined4 *)param_1 = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    std::vector<float,std::allocator<float>>::operator=
              ((vector<float,std::allocator<float>> *)param_1,(vector *)&local_4c);
    std::__simple_alloc<float,std::__default_alloc_template<true,0>>::deallocate
              (local_4c,local_44 - (int)local_4c >> 2);
    std::__simple_alloc<float,std::__default_alloc_template<true,0>>::deallocate
              (local_5c,local_54 - (int)local_5c >> 2);
    local_24 = local_64;
    local_2c = local_6c;
  }
  std::__simple_alloc<float,std::__default_alloc_template<true,0>>::deallocate
            (local_2c,local_24 - (int)local_2c >> 2);
  return param_1;
}

