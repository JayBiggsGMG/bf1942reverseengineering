// Original: resize
// Cleaned: resize
// Address: 0x0837D8D0


/* std::vector<float, std::allocator<float> >::resize(unsigned int, float const&) */

void __thiscall
std::vector<float,std::allocator<float>>::resize
          (vector<float,std::allocator<float>> *this,uint param_1,float *param_2)

{
  void *__dest;
  void *__src;
  uint uVar1;
  
  __src = *(void **)(this + 4);
  uVar1 = (int)__src - *(int *)this >> 2;
  if (param_1 < uVar1) {
    __dest = (void *)(*(int *)this + param_1 * 4);
    memmove(__dest,__src,0);
    *(uint *)(this + 4) = *(int *)(this + 4) - ((int)__src - (int)__dest & 0xfffffffcU);
  }
  else {
    _M_fill_insert(this,__src,param_1 - uVar1,param_2);
  }
  return;
}

