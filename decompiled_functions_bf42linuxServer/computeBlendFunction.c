// Original: computeBlendFunction
// Cleaned: computeBlendFunction
// Address: 0x08390C30


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::geom::BSpline::computeBlendFunction(int, int, int) const */

int dice::ref2::geom::BSpline::computeBlendFunction(int param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  vector *pvVar5;
  longdouble lVar6;
  longdouble lVar7;
  int in_stack_00000010;
  int in_stack_00000014;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float *local_7c;
  undefined4 local_78;
  int local_74;
  float *local_6c;
  undefined4 local_68;
  int local_64;
  float *local_5c [2];
  int local_54;
  float *local_4c;
  undefined4 local_48;
  int local_44;
  float *local_3c;
  undefined4 local_38;
  int local_34;
  float *local_2c;
  undefined4 local_28;
  int local_24;
  
  if (in_stack_00000014 == 1) {
    if (in_stack_00000010 == param_3 + *(int *)(param_2 + 4)) {
      *(undefined4 *)param_1 = 0;
      *(undefined4 *)(param_1 + 4) = 0;
      *(undefined4 *)(param_1 + 8) = 0;
      local_80 = 0.0;
      std::vector<float,std::allocator<float>>::resize
                ((vector<float,std::allocator<float>> *)param_1,1,&local_80);
      **(undefined4 **)param_1 = 0x3f800000;
    }
    else {
      *(undefined4 *)param_1 = 0;
      *(undefined4 *)(param_1 + 4) = 0;
      *(undefined4 *)(param_1 + 8) = 0;
      local_84 = 0.0;
      std::vector<float,std::allocator<float>>::resize
                ((vector<float,std::allocator<float>> *)param_1,1,&local_84);
      **(undefined4 **)param_1 = 0;
    }
  }
  else {
    iVar4 = in_stack_00000014 + in_stack_00000010;
    lVar6 = (longdouble)getKnot((BSpline *)param_2,iVar4 + -1);
    lVar7 = (longdouble)getKnot((BSpline *)param_2,in_stack_00000010);
    fVar1 = (float)((longdouble)(float)lVar6 - lVar7);
    lVar6 = (longdouble)getKnot((BSpline *)param_2,iVar4);
    lVar7 = (longdouble)getKnot((BSpline *)param_2,in_stack_00000010 + 1);
    local_2c = (float *)0x0;
    local_28 = 0;
    local_24 = 0;
    fVar2 = (float)((longdouble)(float)lVar6 - lVar7);
    if (_DAT_086856a4 <= fVar1) {
      lVar6 = (longdouble)getKnot((BSpline *)param_2,in_stack_00000010);
      fVar3 = _DAT_0866ebd4 / fVar1;
      local_4c = (float *)0x0;
      local_48 = 0;
      local_44 = 0;
      local_88 = 0.0;
      std::vector<float,std::allocator<float>>::resize
                ((vector<float,std::allocator<float>> *)&local_4c,2,&local_88);
      *local_4c = (float)(-lVar6 / (longdouble)fVar1);
      local_4c[1] = fVar3;
      computeBlendFunction((int)local_5c,param_2,param_3);
      local_6c = (float *)0x0;
      local_68 = 0;
      local_64 = 0;
      std::vector<float,std::allocator<float>>::operator=
                ((vector<float,std::allocator<float>> *)&local_6c,(vector *)&local_4c);
      pvVar5 = (vector *)Polynom::operator*=((Polynom *)&local_6c,(Polynom *)local_5c);
      local_3c = (float *)0x0;
      local_38 = 0;
      local_34 = 0;
      std::vector<float,std::allocator<float>>::operator=
                ((vector<float,std::allocator<float>> *)&local_3c,pvVar5);
      std::vector<float,std::allocator<float>>::~vector
                ((vector<float,std::allocator<float>> *)&local_6c);
      Polynom::operator+=((Polynom *)&local_2c,(Polynom *)&local_3c);
      std::__simple_alloc<float,std::__default_alloc_template<true,0>>::deallocate
                (local_3c,local_34 - (int)local_3c >> 2);
      std::__simple_alloc<float,std::__default_alloc_template<true,0>>::deallocate
                (local_5c[0],local_54 - (int)local_5c[0] >> 2);
      std::__simple_alloc<float,std::__default_alloc_template<true,0>>::deallocate
                (local_4c,local_44 - (int)local_4c >> 2);
    }
    if (_DAT_086856a4 <= fVar2) {
      lVar6 = (longdouble)getKnot((BSpline *)param_2,iVar4);
      local_6c = (float *)0x0;
      local_68 = 0;
      local_64 = 0;
      local_8c = 0.0;
      fVar1 = _DAT_086648ec / fVar2;
      std::vector<float,std::allocator<float>>::resize
                ((vector<float,std::allocator<float>> *)&local_6c,2,&local_8c);
      *local_6c = (float)(lVar6 / (longdouble)fVar2);
      local_6c[1] = fVar1;
      computeBlendFunction((int)local_5c,param_2,param_3);
      local_4c = (float *)0x0;
      local_48 = 0;
      local_44 = 0;
      std::vector<float,std::allocator<float>>::operator=
                ((vector<float,std::allocator<float>> *)&local_4c,(vector *)&local_6c);
      pvVar5 = (vector *)Polynom::operator*=((Polynom *)&local_4c,(Polynom *)local_5c);
      local_7c = (float *)0x0;
      local_78 = 0;
      local_74 = 0;
      std::vector<float,std::allocator<float>>::operator=
                ((vector<float,std::allocator<float>> *)&local_7c,pvVar5);
      std::vector<float,std::allocator<float>>::~vector
                ((vector<float,std::allocator<float>> *)&local_4c);
      Polynom::operator+=((Polynom *)&local_2c,(Polynom *)&local_7c);
      std::__simple_alloc<float,std::__default_alloc_template<true,0>>::deallocate
                (local_7c,local_74 - (int)local_7c >> 2);
      std::__simple_alloc<float,std::__default_alloc_template<true,0>>::deallocate
                (local_5c[0],local_54 - (int)local_5c[0] >> 2);
      std::__simple_alloc<float,std::__default_alloc_template<true,0>>::deallocate
                (local_6c,local_64 - (int)local_6c >> 2);
    }
    *(undefined4 *)param_1 = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    std::vector<float,std::allocator<float>>::operator=
              ((vector<float,std::allocator<float>> *)param_1,(vector *)&local_2c);
    std::__simple_alloc<float,std::__default_alloc_template<true,0>>::deallocate
              (local_2c,local_24 - (int)local_2c >> 2);
  }
  return param_1;
}

