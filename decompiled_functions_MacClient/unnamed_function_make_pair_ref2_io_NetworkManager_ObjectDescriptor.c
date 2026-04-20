/*
 * Program: Battlefield 1942
 * Function: std::make_pair<unsigned_int,dice::ref2::io::NetworkManager::ObjectDescriptor>
 * Entry: 008495d8
 * Naming: semantic
 */


/* std::pair<unsigned int, dice::ref2::io::NetworkManager::ObjectDescriptor> std::make_pair<unsigned
   int, dice::ref2::io::NetworkManager::ObjectDescriptor>(unsigned int,
   dice::ref2::io::NetworkManager::ObjectDescriptor) */

void std::make_pair<unsigned_int,dice::ref2::io::NetworkManager::ObjectDescriptor>
               (undefined4 *param_1,undefined4 param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint local_10;
  
  uVar1 = param_3[1];
  *param_1 = param_2;
  uVar2 = *param_3;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  local_10 = (uint)local_10._1_3_;
  __ZNSt13__vec_deleterIN4dice4ref22io14NetworkManager14DescDescriptorESaIS4_EE4initIPKS4_EEvT_SK_N10Metrowerks8int2typeILi0EEE
            (param_1 + 1,(ulonglong)uVar2,(ulonglong)uVar2 + ((ulonglong)uVar1 & 0xfffffff) * 0x10,
             local_10);
  return;
}


