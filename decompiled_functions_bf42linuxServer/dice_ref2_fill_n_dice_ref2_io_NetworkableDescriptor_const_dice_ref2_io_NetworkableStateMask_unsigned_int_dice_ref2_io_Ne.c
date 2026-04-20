// Original: __uninitialized_fill_n_aux<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>*,unsigned_int,std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>>
// Cleaned: io::NetworkableStateMask
// Address: 0x08144040


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::pair<dice::ref2::io::NetworkableDescriptor const*, dice::ref2::io::NetworkableStateMask>*
   std::__uninitialized_fill_n_aux<std::pair<dice::ref2::io::NetworkableDescriptor const*,
   dice::ref2::io::NetworkableStateMask>*, unsigned int,
   std::pair<dice::ref2::io::NetworkableDescriptor const*, dice::ref2::io::NetworkableStateMask>
   >(std::pair<dice::ref2::io::NetworkableDescriptor const*, dice::ref2::io::NetworkableStateMask>*,
   unsigned int, std::pair<dice::ref2::io::NetworkableDescriptor const*,
   dice::ref2::io::NetworkableStateMask> const&, __false_type) */

pair * std::
       __uninitialized_fill_n_aux<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>*,unsigned_int,std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>>
                 (pair *param_1,int param_2,undefined4 *param_3)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (pair *)0x0) {
      *(undefined4 *)param_1 = *param_3;
      *(undefined4 *)(param_1 + 0x34) = param_3[0xd];
      *(undefined4 *)(param_1 + 4) = param_3[1];
      *(undefined4 *)(param_1 + 8) = param_3[2];
      *(undefined4 *)(param_1 + 0xc) = param_3[3];
      *(undefined4 *)(param_1 + 0x10) = param_3[4];
      *(undefined4 *)(param_1 + 0x14) = param_3[5];
      *(undefined4 *)(param_1 + 0x18) = param_3[6];
      *(undefined4 *)(param_1 + 0x1c) = param_3[7];
      *(undefined4 *)(param_1 + 0x20) = param_3[8];
      *(undefined4 *)(param_1 + 0x24) = param_3[9];
      *(undefined4 *)(param_1 + 0x28) = param_3[10];
      *(undefined4 *)(param_1 + 0x2c) = param_3[0xb];
      *(undefined4 *)(param_1 + 0x30) = param_3[0xc];
    }
    param_1 = param_1 + 0x38;
  }
  return param_1;
}

