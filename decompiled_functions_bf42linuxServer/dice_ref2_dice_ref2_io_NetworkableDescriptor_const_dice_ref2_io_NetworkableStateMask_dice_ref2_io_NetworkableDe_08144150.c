// Original: __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>*,std::vector<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>,std::allocator<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>>>>,__gnu_cxx::__normal_iterator<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>*,std::vector<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>,std::allocator<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>>>>>
// Cleaned: io::NetworkableStateMask
// Address: 0x08144150


/* __gnu_cxx::__normal_iterator<std::pair<dice::ref2::io::NetworkableDescriptor const*,
   dice::ref2::io::NetworkableStateMask>*,
   std::vector<std::pair<dice::ref2::io::NetworkableDescriptor const*,
   dice::ref2::io::NetworkableStateMask>,
   std::allocator<std::pair<dice::ref2::io::NetworkableDescriptor const*,
   dice::ref2::io::NetworkableStateMask> > > >
   std::__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::pair<dice::ref2::io::NetworkableDescriptor
   const*, dice::ref2::io::NetworkableStateMask>*,
   std::vector<std::pair<dice::ref2::io::NetworkableDescriptor const*,
   dice::ref2::io::NetworkableStateMask>,
   std::allocator<std::pair<dice::ref2::io::NetworkableDescriptor const*,
   dice::ref2::io::NetworkableStateMask> > > >,
   __gnu_cxx::__normal_iterator<std::pair<dice::ref2::io::NetworkableDescriptor const*,
   dice::ref2::io::NetworkableStateMask>*,
   std::vector<std::pair<dice::ref2::io::NetworkableDescriptor const*,
   dice::ref2::io::NetworkableStateMask>,
   std::allocator<std::pair<dice::ref2::io::NetworkableDescriptor const*,
   dice::ref2::io::NetworkableStateMask> > > >
   >(__gnu_cxx::__normal_iterator<std::pair<dice::ref2::io::NetworkableDescriptor const*,
   dice::ref2::io::NetworkableStateMask>*,
   std::vector<std::pair<dice::ref2::io::NetworkableDescriptor const*,
   dice::ref2::io::NetworkableStateMask>,
   std::allocator<std::pair<dice::ref2::io::NetworkableDescriptor const*,
   dice::ref2::io::NetworkableStateMask> > > >,
   __gnu_cxx::__normal_iterator<std::pair<dice::ref2::io::NetworkableDescriptor const*,
   dice::ref2::io::NetworkableStateMask>*,
   std::vector<std::pair<dice::ref2::io::NetworkableDescriptor const*,
   dice::ref2::io::NetworkableStateMask>,
   std::allocator<std::pair<dice::ref2::io::NetworkableDescriptor const*,
   dice::ref2::io::NetworkableStateMask> > > >,
   __gnu_cxx::__normal_iterator<std::pair<dice::ref2::io::NetworkableDescriptor const*,
   dice::ref2::io::NetworkableStateMask>*,
   std::vector<std::pair<dice::ref2::io::NetworkableDescriptor const*,
   dice::ref2::io::NetworkableStateMask>,
   std::allocator<std::pair<dice::ref2::io::NetworkableDescriptor const*,
   dice::ref2::io::NetworkableStateMask> > > >, __false_type) */

int * std::
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>*,std::vector<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>,std::allocator<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>>>>,__gnu_cxx::__normal_iterator<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>*,std::vector<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>,std::allocator<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>>>>>
                (int *param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0xe) {
    puVar1 = (undefined4 *)*param_1;
    iVar2 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
      puVar1[0xd] = param_2[0xd];
      puVar1[1] = param_2[1];
      puVar1[2] = param_2[2];
      puVar1[3] = param_2[3];
      puVar1[4] = param_2[4];
      puVar1[5] = param_2[5];
      puVar1[6] = param_2[6];
      puVar1[7] = param_2[7];
      puVar1[8] = param_2[8];
      puVar1[9] = param_2[9];
      puVar1[10] = param_2[10];
      puVar1[0xb] = param_2[0xb];
      puVar1[0xc] = param_2[0xc];
      iVar2 = *param_1;
    }
    *param_1 = iVar2 + 0x38;
  }
  return param_1;
}

