// Original: fill<__gnu_cxx::__normal_iterator<dice::bf::ai::AIObject**,std::vector<dice::bf::ai::AIObject*,std::allocator<dice::bf::ai::AIObject*>>>,dice::bf::ai::AIObject*>
// Cleaned: ai::AIObject
// Address: 0x085DEB20


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::fill<__gnu_cxx::__normal_iterator<dice::bf::ai::AIObject**,
   std::vector<dice::bf::ai::AIObject*, std::allocator<dice::bf::ai::AIObject*> > >,
   dice::bf::ai::AIObject*>(__gnu_cxx::__normal_iterator<dice::bf::ai::AIObject**,
   std::vector<dice::bf::ai::AIObject*, std::allocator<dice::bf::ai::AIObject*> > >,
   __gnu_cxx::__normal_iterator<dice::bf::ai::AIObject**, std::vector<dice::bf::ai::AIObject*,
   std::allocator<dice::bf::ai::AIObject*> > >, dice::bf::ai::AIObject* const&) */

void std::
     fill<__gnu_cxx::__normal_iterator<dice::bf::ai::AIObject**,std::vector<dice::bf::ai::AIObject*,std::allocator<dice::bf::ai::AIObject*>>>,dice::bf::ai::AIObject*>
               (undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}

