// Original: __copy_backward<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>*,std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>*>
// Cleaned: io::NetworkableStateMask
// Address: 0x081455D0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::pair<dice::ref2::io::NetworkableDescriptor const*, dice::ref2::io::NetworkableStateMask>*
   std::__copy_backward<std::pair<dice::ref2::io::NetworkableDescriptor const*,
   dice::ref2::io::NetworkableStateMask>*, std::pair<dice::ref2::io::NetworkableDescriptor const*,
   dice::ref2::io::NetworkableStateMask>*>(std::pair<dice::ref2::io::NetworkableDescriptor const*,
   dice::ref2::io::NetworkableStateMask>*, std::pair<dice::ref2::io::NetworkableDescriptor const*,
   dice::ref2::io::NetworkableStateMask>*, std::pair<dice::ref2::io::NetworkableDescriptor const*,
   dice::ref2::io::NetworkableStateMask>*, std::random_access_iterator_tag) */

pair * std::
       __copy_backward<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>*,std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>*>
                 (int param_1,undefined4 *param_2,pair *param_3)

{
  int iVar1;
  
  iVar1 = ((int)param_2 - param_1 >> 3) * -0x49249249;
  for (; 0 < iVar1; iVar1 = iVar1 + -1) {
    *(undefined4 *)(param_3 + -0x38) = param_2[-0xe];
    *(undefined4 *)(param_3 + -4) = param_2[-1];
    *(undefined4 *)(param_3 + -0x34) = param_2[-0xd];
    *(undefined4 *)(param_3 + -0x30) = param_2[-0xc];
    *(undefined4 *)(param_3 + -0x2c) = param_2[-0xb];
    *(undefined4 *)(param_3 + -0x28) = param_2[-10];
    *(undefined4 *)(param_3 + -0x24) = param_2[-9];
    *(undefined4 *)(param_3 + -0x20) = param_2[-8];
    *(undefined4 *)(param_3 + -0x1c) = param_2[-7];
    *(undefined4 *)(param_3 + -0x18) = param_2[-6];
    *(undefined4 *)(param_3 + -0x14) = param_2[-5];
    *(undefined4 *)(param_3 + -0x10) = param_2[-4];
    *(undefined4 *)(param_3 + -0xc) = param_2[-3];
    *(undefined4 *)(param_3 + -8) = param_2[-2];
    param_2 = param_2 + -0xe;
    param_3 = param_3 + -0x38;
  }
  return param_3;
}

