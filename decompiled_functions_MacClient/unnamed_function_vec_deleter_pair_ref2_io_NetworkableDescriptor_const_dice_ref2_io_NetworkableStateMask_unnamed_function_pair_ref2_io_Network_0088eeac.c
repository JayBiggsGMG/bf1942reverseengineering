/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>,std::allocator<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>>>::push_back
 * Entry: 0088eeac
 * Naming: semantic
 */


/* std::__vec_deleter<std::pair<dice::ref2::io::NetworkableDescriptor const*,
   dice::ref2::io::NetworkableStateMask>,
   std::allocator<std::pair<dice::ref2::io::NetworkableDescriptor const*,
   dice::ref2::io::NetworkableStateMask> >
   >::push_back(std::pair<dice::ref2::io::NetworkableDescriptor const*,
   dice::ref2::io::NetworkableStateMask> const&, Metrowerks::int2type<0>) */

void std::
     __vec_deleter<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>,std::allocator<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>>>
     ::push_back(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint local_10;
  
  if ((uint)param_1[1] < (uint)param_1[2]) {
    puVar3 = (undefined4 *)(*param_1 + param_1[1] * 0x38);
    if (puVar3 != (undefined4 *)0x0) {
      uVar1 = param_2[0xd];
      *puVar3 = *param_2;
      uVar2 = param_2[1];
      puVar3[0xd] = uVar1;
      uVar1 = param_2[2];
      puVar3[1] = uVar2;
      uVar2 = param_2[3];
      puVar3[2] = uVar1;
      uVar1 = param_2[4];
      puVar3[3] = uVar2;
      uVar2 = param_2[5];
      puVar3[4] = uVar1;
      uVar1 = param_2[6];
      puVar3[5] = uVar2;
      uVar2 = param_2[7];
      puVar3[6] = uVar1;
      uVar1 = param_2[8];
      puVar3[7] = uVar2;
      uVar2 = param_2[9];
      puVar3[8] = uVar1;
      uVar1 = param_2[10];
      puVar3[9] = uVar2;
      uVar2 = param_2[0xb];
      puVar3[10] = uVar1;
      uVar1 = param_2[0xc];
      puVar3[0xb] = uVar2;
      puVar3[0xc] = uVar1;
    }
    param_1[1] = param_1[1] + 1;
  }
  else {
    local_10 = (uint)local_10._1_3_;
    append_realloc(param_1,1,param_2,local_10);
  }
  return;
}


