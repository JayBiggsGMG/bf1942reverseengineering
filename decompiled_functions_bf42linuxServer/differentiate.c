// Original: differentiate
// Cleaned: differentiate
// Address: 0x08391670


/* dice::ref2::Polynom::differentiate() const */

vector<float,std::allocator<float>> * dice::ref2::Polynom::differentiate(void)

{
  uint uVar1;
  float *pfVar2;
  uint uVar3;
  vector<float,std::allocator<float>> *in_stack_00000004;
  int *in_stack_00000008;
  float local_44;
  float local_40 [5];
  float *local_2c;
  undefined4 local_28;
  int local_24;
  
  uVar3 = (in_stack_00000008[1] - *in_stack_00000008 >> 2) - 1;
  if (uVar3 == 0) {
    *(undefined4 *)in_stack_00000004 = 0;
    *(undefined4 *)(in_stack_00000004 + 4) = 0;
    *(undefined4 *)(in_stack_00000004 + 8) = 0;
    local_40[0] = 0.0;
    std::vector<float,std::allocator<float>>::resize(in_stack_00000004,1,local_40);
    **(undefined4 **)in_stack_00000004 = 0;
  }
  else {
    local_2c = (float *)0x0;
    local_28 = 0;
    local_24 = 0;
    local_44 = 0.0;
    std::vector<float,std::allocator<float>>::resize
              ((vector<float,std::allocator<float>> *)&local_2c,uVar3,&local_44);
    uVar1 = 0;
    pfVar2 = local_2c;
    if (uVar3 != 0) {
      do {
        uVar1 = uVar1 + 1;
        *pfVar2 = 0.0;
        pfVar2 = pfVar2 + 1;
      } while (uVar1 < uVar3);
    }
    pfVar2 = local_2c;
    for (uVar3 = 1; uVar3 < (uint)(in_stack_00000008[1] - *in_stack_00000008 >> 2);
        uVar3 = uVar3 + 1) {
      *pfVar2 = (float)uVar3 * *(float *)(*in_stack_00000008 + uVar3 * 4);
      pfVar2 = pfVar2 + 1;
    }
    *(undefined4 *)in_stack_00000004 = 0;
    *(undefined4 *)(in_stack_00000004 + 4) = 0;
    *(undefined4 *)(in_stack_00000004 + 8) = 0;
    std::vector<float,std::allocator<float>>::operator=(in_stack_00000004,(vector *)&local_2c);
    std::__simple_alloc<float,std::__default_alloc_template<true,0>>::deallocate
              (local_2c,local_24 - (int)local_2c >> 2);
  }
  return in_stack_00000004;
}

