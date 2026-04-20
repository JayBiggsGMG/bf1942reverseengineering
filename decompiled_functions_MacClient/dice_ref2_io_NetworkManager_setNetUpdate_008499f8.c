/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetworkManager::setNetUpdate
 * Entry: 008499f8
 * Naming: semantic
 */


/* dice::ref2::io::NetworkManager::setNetUpdate(dice::ref2::io::BitStream&,
   dice::ref2::io::NetworkableDescriptor*, float, __bool8, __bool8) */

undefined8
dice::ref2::io::NetworkManager::setNetUpdate
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,int param_4)

{
  undefined4 *puVar2;
  char cVar3;
  undefined8 uVar1;
  int local_50;
  __wrap_iterator<std::vector<dice::ref2::io::INetworkable*,std::allocator<dice::ref2::io::INetworkable*>>,dice::ref2::io::INetworkable**>
  a_Stack_4c [4];
  __wrap_iterator a_Stack_48 [4];
  __wrap_iterator<std::vector<dice::ref2::io::INetworkable*,std::allocator<dice::ref2::io::INetworkable*>>,dice::ref2::io::INetworkable**>
  a_Stack_44 [4];
  undefined1 auStack_40 [4];
  __wrap_iterator<std::vector<dice::ref2::io::UniqueNetProperty,std::allocator<dice::ref2::io::UniqueNetProperty>>,dice::ref2::io::UniqueNetProperty*>
  a_Stack_3c [4];
  BSPosition aBStack_38 [56];
  
  std::
  __wrap_iterator<std::vector<dice::ref2::io::INetworkable*,std::allocator<dice::ref2::io::INetworkable*>>,dice::ref2::io::INetworkable**>
  ::__wrap_iterator();
  if (param_4 == 0) {
    uVar1 = 0;
  }
  else {
    local_50 = *(int *)(param_4 + 0xc);
    while( true ) {
      if (local_50 == *(int *)(param_4 + 0xc) + *(int *)(param_4 + 0x10) * 0xc) break;
      BitStream::getPosition((BitStream *)param_3,aBStack_38);
      std::vector<dice::ref2::io::INetworkable*,std::allocator<dice::ref2::io::INetworkable*>>::
      begin();
      std::
      __wrap_iterator<std::vector<dice::ref2::io::INetworkable*,std::allocator<dice::ref2::io::INetworkable*>>,dice::ref2::io::INetworkable**>
      ::operator=(a_Stack_4c,a_Stack_48);
      while( true ) {
        std::vector<dice::ref2::io::INetworkable*,std::allocator<dice::ref2::io::INetworkable*>>::
        end();
        cVar3 = __ZStneISt6vectorIPN4dice4ref22io12INetworkableESaIS5_EEPS5_Eu7__bool8RKSt15__wrap_iteratorIT_T0_ESN_
                          (a_Stack_4c,auStack_40);
        if (cVar3 == '\0') break;
        BitStream::setPosition((BitStream *)param_3,aBStack_38);
        puVar2 = (undefined4 *)
                 std::
                 __wrap_iterator<std::vector<dice::ref2::io::INetworkable*,std::allocator<dice::ref2::io::INetworkable*>>,dice::ref2::io::INetworkable**>
                 ::operator*(a_Stack_4c);
        (**(code **)(*(int *)*puVar2 + 0x1c))(param_1,(int *)*puVar2,param_3);
        std::
        __wrap_iterator<std::vector<dice::ref2::io::INetworkable*,std::allocator<dice::ref2::io::INetworkable*>>,dice::ref2::io::INetworkable**>
        ::operator++(a_Stack_44,(int)a_Stack_4c);
      }
      std::
      __wrap_iterator<std::vector<dice::ref2::io::UniqueNetProperty,std::allocator<dice::ref2::io::UniqueNetProperty>>,dice::ref2::io::UniqueNetProperty*>
      ::operator++(a_Stack_3c,(int)&local_50);
    }
    uVar1 = 1;
  }
  return uVar1;
}


