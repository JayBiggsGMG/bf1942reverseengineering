// Original: __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>*,std::vector<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>,std::allocator<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>>>>,std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>*>
// Cleaned: io::NetworkableStateMask
// Address: 0x081440C0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::pair<dice::ref2::io::NetworkableDescriptor const*, dice::ref2::io::NetworkableStateMask>*
   std::__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::pair<dice::ref2::io::NetworkableDescriptor
   const*, dice::ref2::io::NetworkableStateMask>*,
   std::vector<std::pair<dice::ref2::io::NetworkableDescriptor const*,
   dice::ref2::io::NetworkableStateMask>,
   std::allocator<std::pair<dice::ref2::io::NetworkableDescriptor const*,
   dice::ref2::io::NetworkableStateMask> > > >, std::pair<dice::ref2::io::NetworkableDescriptor
   const*,
   dice::ref2::io::NetworkableStateMask>*>(__gnu_cxx::__normal_iterator<std::pair<dice::ref2::io::NetworkableDescriptor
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
   dice::ref2::io::NetworkableStateMask> > > >, std::pair<dice::ref2::io::NetworkableDescriptor
   const*, dice::ref2::io::NetworkableStateMask>*, __false_type) */

pair * std::
       __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>*,std::vector<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>,std::allocator<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>>>>,std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>*>
                 (undefined4 *param_1,undefined4 *param_2,pair *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0xe) {
    if (param_3 != (pair *)0x0) {
      *(undefined4 *)param_3 = *param_1;
      *(undefined4 *)(param_3 + 0x34) = param_1[0xd];
      *(undefined4 *)(param_3 + 4) = param_1[1];
      *(undefined4 *)(param_3 + 8) = param_1[2];
      *(undefined4 *)(param_3 + 0xc) = param_1[3];
      *(undefined4 *)(param_3 + 0x10) = param_1[4];
      *(undefined4 *)(param_3 + 0x14) = param_1[5];
      *(undefined4 *)(param_3 + 0x18) = param_1[6];
      *(undefined4 *)(param_3 + 0x1c) = param_1[7];
      *(undefined4 *)(param_3 + 0x20) = param_1[8];
      *(undefined4 *)(param_3 + 0x24) = param_1[9];
      *(undefined4 *)(param_3 + 0x28) = param_1[10];
      *(undefined4 *)(param_3 + 0x2c) = param_1[0xb];
      *(undefined4 *)(param_3 + 0x30) = param_1[0xc];
    }
    param_3 = param_3 + 0x38;
  }
  return param_3;
}

