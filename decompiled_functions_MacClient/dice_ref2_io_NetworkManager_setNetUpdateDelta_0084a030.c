/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetworkManager::setNetUpdateDelta
 * Entry: 0084a030
 * Naming: semantic
 */


/* dice::ref2::io::NetworkManager::setNetUpdateDelta(dice::ref2::io::BitStream&,
   dice::ref2::io::NetworkableDescriptor*, dice::ref2::io::BaseLineData&, float, __bool8, __bool8)
    */

undefined8
dice::ref2::io::NetworkManager::setNetUpdateDelta
          (undefined8 param_1,undefined8 param_2,undefined8 param_3_00,int param_3,int param_5)

{
  undefined4 *puVar2;
  undefined8 uVar1;
  int local_60;
  int local_5c;
  int local_58;
  __wrap_iterator<std::vector<dice::ref2::io::INetworkable*,std::allocator<dice::ref2::io::INetworkable*>>,dice::ref2::io::INetworkable**>
  a_Stack_54 [4];
  int local_50;
  __wrap_iterator<std::vector<dice::ref2::io::UniqueNetProperty,std::allocator<dice::ref2::io::UniqueNetProperty>>,dice::ref2::io::UniqueNetProperty*>
  a_Stack_4c [4];
  BSPosition aBStack_48 [72];
  
  std::
  __wrap_iterator<std::vector<dice::ref2::io::INetworkable*,std::allocator<dice::ref2::io::INetworkable*>>,dice::ref2::io::INetworkable**>
  ::__wrap_iterator();
  if (param_3 == 0) {
    uVar1 = 0;
  }
  else {
    *(undefined2 *)(param_5 + 0x400) = 0;
    local_60 = *(int *)(param_3 + 0xc);
    while (local_60 != *(int *)(param_3 + 0xc) + *(int *)(param_3 + 0x10) * 0xc) {
      BitStream::getPosition((BitStream *)param_3_00,aBStack_48);
      std::vector<dice::ref2::io::INetworkable*,std::allocator<dice::ref2::io::INetworkable*>>::
      begin();
      local_5c = local_58;
      while (std::
             vector<dice::ref2::io::INetworkable*,std::allocator<dice::ref2::io::INetworkable*>>::
             end(), local_5c != local_50) {
        BitStream::setPosition((BitStream *)param_3_00,aBStack_48);
        puVar2 = (undefined4 *)
                 std::
                 __wrap_iterator<std::vector<dice::ref2::io::INetworkable*,std::allocator<dice::ref2::io::INetworkable*>>,dice::ref2::io::INetworkable**>
                 ::operator*((__wrap_iterator<std::vector<dice::ref2::io::INetworkable*,std::allocator<dice::ref2::io::INetworkable*>>,dice::ref2::io::INetworkable**>
                              *)&local_5c);
        (**(code **)(*(int *)*puVar2 + 0x1c))(param_1,(int *)*puVar2,param_3_00);
        std::
        __wrap_iterator<std::vector<dice::ref2::io::INetworkable*,std::allocator<dice::ref2::io::INetworkable*>>,dice::ref2::io::INetworkable**>
        ::operator++(a_Stack_54,(int)&local_5c);
      }
      std::
      __wrap_iterator<std::vector<dice::ref2::io::UniqueNetProperty,std::allocator<dice::ref2::io::UniqueNetProperty>>,dice::ref2::io::UniqueNetProperty*>
      ::operator++(a_Stack_4c,(int)&local_60);
    }
    uVar1 = 1;
  }
  return uVar1;
}


