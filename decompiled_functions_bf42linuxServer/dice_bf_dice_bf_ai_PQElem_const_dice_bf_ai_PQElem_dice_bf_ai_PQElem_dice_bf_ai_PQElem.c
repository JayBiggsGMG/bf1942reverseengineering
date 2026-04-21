// Original: __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::bf::ai::(anonymous_namespace)::PQElem_const*,std::vector<dice::bf::ai::(anonymous_namespace)::PQElem,std::allocator<dice::bf::ai::(anonymous_namespace)::PQElem>>>,dice::bf::ai::(anonymous_namespace)::PQElem*>
// Cleaned: ai::PQElem
// Address: 0x086548A0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::bf::ai::(anonymous namespace)::PQElem*
   std::__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::bf::ai::(anonymous
   namespace)::PQElem const*, std::vector<dice::bf::ai::(anonymous namespace)::PQElem,
   std::allocator<dice::bf::ai::(anonymous namespace)::PQElem> > >, dice::bf::ai::(anonymous
   namespace)::PQElem*>(__gnu_cxx::__normal_iterator<dice::bf::ai::(anonymous namespace)::PQElem
   const*, std::vector<dice::bf::ai::(anonymous namespace)::PQElem,
   std::allocator<dice::bf::ai::(anonymous namespace)::PQElem> > >,
   __gnu_cxx::__normal_iterator<dice::bf::ai::(anonymous namespace)::PQElem const*,
   std::vector<dice::bf::ai::(anonymous namespace)::PQElem, std::allocator<dice::bf::ai::(anonymous
   namespace)::PQElem> > >, dice::bf::ai::(anonymous namespace)::PQElem*, __false_type) */

PQElem * std::
         __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::bf::ai::(anonymous_namespace)::PQElem_const*,std::vector<dice::bf::ai::(anonymous_namespace)::PQElem,std::allocator<dice::bf::ai::(anonymous_namespace)::PQElem>>>,dice::bf::ai::(anonymous_namespace)::PQElem*>
                   (undefined4 *param_1,undefined4 *param_2,PQElem *param_3)

{
  undefined4 uVar1;
  
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    if (param_3 != (PQElem *)0x0) {
      uVar1 = param_1[1];
      *(undefined4 *)param_3 = *param_1;
      *(undefined4 *)(param_3 + 4) = uVar1;
    }
    param_3 = param_3 + 8;
  }
  return param_3;
}

