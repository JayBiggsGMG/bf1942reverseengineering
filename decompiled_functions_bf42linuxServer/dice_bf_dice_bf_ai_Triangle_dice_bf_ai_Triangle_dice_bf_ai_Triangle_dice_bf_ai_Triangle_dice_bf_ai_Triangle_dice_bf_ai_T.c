// Original: __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::bf::ai::(anonymous_namespace)::Triangle*,std::vector<dice::bf::ai::(anonymous_namespace)::Triangle,std::allocator<dice::bf::ai::(anonymous_namespace)::Triangle>>>,__gnu_cxx::__normal_iterator<dice::bf::ai::(anonymous_namespace)::Triangle*,std::vector<dice::bf::ai::(anonymous_namespace)::Triangle,std::allocator<dice::bf::ai::(anonymous_namespace)::Triangle>>>>
// Cleaned: ai::Triangle
// Address: 0x08607EE0


/* __gnu_cxx::__normal_iterator<dice::bf::ai::(anonymous namespace)::Triangle*,
   std::vector<dice::bf::ai::(anonymous namespace)::Triangle,
   std::allocator<dice::bf::ai::(anonymous namespace)::Triangle> > >
   std::__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::bf::ai::(anonymous
   namespace)::Triangle*, std::vector<dice::bf::ai::(anonymous namespace)::Triangle,
   std::allocator<dice::bf::ai::(anonymous namespace)::Triangle> > >,
   __gnu_cxx::__normal_iterator<dice::bf::ai::(anonymous namespace)::Triangle*,
   std::vector<dice::bf::ai::(anonymous namespace)::Triangle,
   std::allocator<dice::bf::ai::(anonymous namespace)::Triangle> > >
   >(__gnu_cxx::__normal_iterator<dice::bf::ai::(anonymous namespace)::Triangle*,
   std::vector<dice::bf::ai::(anonymous namespace)::Triangle,
   std::allocator<dice::bf::ai::(anonymous namespace)::Triangle> > >,
   __gnu_cxx::__normal_iterator<dice::bf::ai::(anonymous namespace)::Triangle*,
   std::vector<dice::bf::ai::(anonymous namespace)::Triangle,
   std::allocator<dice::bf::ai::(anonymous namespace)::Triangle> > >,
   __gnu_cxx::__normal_iterator<dice::bf::ai::(anonymous namespace)::Triangle*,
   std::vector<dice::bf::ai::(anonymous namespace)::Triangle,
   std::allocator<dice::bf::ai::(anonymous namespace)::Triangle> > >, __false_type) */

int * std::
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::bf::ai::(anonymous_namespace)::Triangle*,std::vector<dice::bf::ai::(anonymous_namespace)::Triangle,std::allocator<dice::bf::ai::(anonymous_namespace)::Triangle>>>,__gnu_cxx::__normal_iterator<dice::bf::ai::(anonymous_namespace)::Triangle*,std::vector<dice::bf::ai::(anonymous_namespace)::Triangle,std::allocator<dice::bf::ai::(anonymous_namespace)::Triangle>>>>
                (int *param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0xd) {
    iVar1 = 0;
    if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
      puVar2 = param_2;
      puVar3 = (undefined4 *)*param_1;
      for (iVar1 = 0xd; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar3 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
      }
      iVar1 = *param_1;
    }
    *param_1 = iVar1 + 0x34;
  }
  return param_1;
}

