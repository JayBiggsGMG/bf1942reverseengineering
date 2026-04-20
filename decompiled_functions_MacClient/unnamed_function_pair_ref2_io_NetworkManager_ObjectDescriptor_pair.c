/*
 * Program: Battlefield 1942
 * Function: std::pair<int_const,dice::ref2::io::NetworkManager::ObjectDescriptor>::pair
 * Entry: 0084b9dc
 * Naming: semantic
 */


/* std::pair<int const, dice::ref2::io::NetworkManager::ObjectDescriptor>::pair(std::pair<int const,
   dice::ref2::io::NetworkManager::ObjectDescriptor> const&) */

void __thiscall
std::pair<int_const,dice::ref2::io::NetworkManager::ObjectDescriptor>::pair
          (pair<int_const,dice::ref2::io::NetworkManager::ObjectDescriptor> *this,pair *param_1)

{
  uint uVar1;
  uint uVar2;
  uint local_10;
  
  uVar1 = *(uint *)(param_1 + 8);
  uVar2 = *(uint *)(param_1 + 4);
  *(undefined4 *)this = *(undefined4 *)param_1;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  local_10 = (uint)local_10._1_3_;
  __ZNSt13__vec_deleterIN4dice4ref22io14NetworkManager14DescDescriptorESaIS4_EE4initIPKS4_EEvT_SK_N10Metrowerks8int2typeILi0EEE
            ((longlong)(int)this + 4,(ulonglong)uVar2,
             (ulonglong)uVar2 + ((ulonglong)uVar1 & 0xfffffff) * 0x10,local_10);
  return;
}


