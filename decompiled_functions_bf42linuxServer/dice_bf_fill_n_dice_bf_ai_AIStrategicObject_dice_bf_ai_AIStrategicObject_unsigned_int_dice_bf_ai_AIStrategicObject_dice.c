// Original: __uninitialized_fill_n_aux<std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>*,unsigned_int,std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>
// Cleaned: ai::AIStrategicObject
// Address: 0x086500B0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::vector<dice::bf::ai::AIStrategicObject*, std::allocator<dice::bf::ai::AIStrategicObject*> >*
   std::__uninitialized_fill_n_aux<std::vector<dice::bf::ai::AIStrategicObject*,
   std::allocator<dice::bf::ai::AIStrategicObject*> >*, unsigned int,
   std::vector<dice::bf::ai::AIStrategicObject*, std::allocator<dice::bf::ai::AIStrategicObject*> >
   >(std::vector<dice::bf::ai::AIStrategicObject*, std::allocator<dice::bf::ai::AIStrategicObject*>
   >*, unsigned int, std::vector<dice::bf::ai::AIStrategicObject*,
   std::allocator<dice::bf::ai::AIStrategicObject*> > const&, __false_type) */

vector * std::
         __uninitialized_fill_n_aux<std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>*,unsigned_int,std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>
                   (vector *param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  void *__src;
  void *__dest;
  uint uVar3;
  size_t __n;
  
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (vector *)0x0) {
      *(undefined4 *)(param_1 + 8) = 0;
      iVar1 = *param_3;
      iVar2 = param_3[1];
      *(undefined4 *)param_1 = 0;
      uVar3 = iVar2 - iVar1 >> 2;
      *(undefined4 *)(param_1 + 4) = 0;
      __dest = (void *)__simple_alloc<dice::bf::ai::AIStrategicObject*,std::__default_alloc_template<true,0>>
                       ::allocate(uVar3);
      *(void **)(param_1 + 4) = __dest;
      *(void **)param_1 = __dest;
      __src = (void *)*param_3;
      *(void **)(param_1 + 8) = (void *)((int)__dest + uVar3 * 4);
      __n = param_3[1] - (int)__src;
      memmove(__dest,__src,__n);
      *(size_t *)(param_1 + 4) = __n + (int)__dest;
    }
    param_1 = param_1 + 0xc;
  }
  return param_1;
}

