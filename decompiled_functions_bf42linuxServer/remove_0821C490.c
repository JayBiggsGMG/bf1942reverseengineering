// Original: remove
// Cleaned: remove
// Address: 0x0821C490


/* dice::ref2::world::DistCompareLodSelectorTemplate2::remove(dice::ref2::world::ILodSelector*) */

int dice::ref2::world::DistCompareLodSelectorTemplate2::remove(char *__filename)

{
  void *__src;
  void *pvVar1;
  uint in_stack_ffffffd4;
  void *local_10;
  
  std::
  find<__gnu_cxx::__normal_iterator<dice::ref2::world::ILodSelector**,std::vector<dice::ref2::world::ILodSelector*,std::allocator<dice::ref2::world::ILodSelector*>>>,dice::ref2::world::ILodSelector*>
            (&local_10,*(undefined4 *)(__filename + 0x1c),*(undefined4 *)(__filename + 0x20),
             &stack0x00000008,in_stack_ffffffd4 & 0xffff0000);
  pvVar1 = *(void **)(__filename + 0x20);
  if (local_10 != pvVar1) {
    __src = (void *)((int)local_10 + 4);
    if (__src != pvVar1) {
      pvVar1 = memmove(local_10,__src,(int)pvVar1 - (int)__src);
    }
    *(int *)(__filename + 0x20) = *(int *)(__filename + 0x20) + -4;
  }
  return (int)pvVar1;
}

