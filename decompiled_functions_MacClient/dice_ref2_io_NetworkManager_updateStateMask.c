/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetworkManager::updateStateMask
 * Entry: 0084a15c
 * Naming: semantic
 */


/* dice::ref2::io::NetworkManager::updateStateMask(dice::ref2::io::NetworkableDescriptor const*,
   dice::ref2::io::NetworkableStateMask*) */

undefined8 __thiscall
dice::ref2::io::NetworkManager::updateStateMask
          (NetworkManager *this,NetworkableDescriptor *param_1,NetworkableStateMask *param_2)

{
  undefined8 uVar1;
  __vec_constructor<dice::ref2::io::INetworkable*,std::allocator<dice::ref2::io::INetworkable*>,(__bool8)1>
  *this_00;
  undefined4 *puVar2;
  char cVar3;
  longlong lVar4;
  __wrap_iterator<std::vector<dice::ref2::io::UniqueNetProperty,std::allocator<dice::ref2::io::UniqueNetProperty>>,dice::ref2::io::UniqueNetProperty_const*>
  a_Stack_20 [4];
  __wrap_iterator a_Stack_1c [4];
  __wrap_iterator<std::vector<dice::ref2::io::UniqueNetProperty,std::allocator<dice::ref2::io::UniqueNetProperty>>,dice::ref2::io::UniqueNetProperty_const*>
  a_Stack_18 [4];
  undefined1 auStack_14 [20];
  
  lVar4 = (longlong)(int)param_2;
  if (param_1 == (NetworkableDescriptor *)0x0) {
    uVar1 = 0;
  }
  else if (param_2 == (NetworkableStateMask *)0x0) {
    uVar1 = 0;
  }
  else {
    std::
    __wrap_iterator<std::vector<dice::ref2::io::UniqueNetProperty,std::allocator<dice::ref2::io::UniqueNetProperty>>,dice::ref2::io::UniqueNetProperty_const*>
    ::__wrap_iterator();
    std::vector<dice::ref2::io::UniqueNetProperty,std::allocator<dice::ref2::io::UniqueNetProperty>>
    ::begin();
    std::
    __wrap_iterator<std::vector<dice::ref2::io::UniqueNetProperty,std::allocator<dice::ref2::io::UniqueNetProperty>>,dice::ref2::io::UniqueNetProperty_const*>
    ::operator=(a_Stack_20,a_Stack_1c);
    while( true ) {
      std::
      vector<dice::ref2::io::UniqueNetProperty,std::allocator<dice::ref2::io::UniqueNetProperty>>::
      end();
      cVar3 = __ZStneISt6vectorIN4dice4ref22io17UniqueNetPropertyESaIS4_EEPKS4_Eu7__bool8RKSt15__wrap_iteratorIT_T0_ESN_
                        (a_Stack_20,auStack_14);
      if (cVar3 == '\0') break;
      this_00 = (__vec_constructor<dice::ref2::io::INetworkable*,std::allocator<dice::ref2::io::INetworkable*>,(__bool8)1>
                 *)std::
                   __wrap_iterator<std::vector<dice::ref2::io::UniqueNetProperty,std::allocator<dice::ref2::io::UniqueNetProperty>>,dice::ref2::io::UniqueNetProperty_const*>
                   ::operator*(a_Stack_20);
      puVar2 = (undefined4 *)
               std::
               __vec_constructor<dice::ref2::io::INetworkable*,std::allocator<dice::ref2::io::INetworkable*>,(__bool8)1>
               ::front(this_00);
      (**(code **)(*(int *)*puVar2 + 0x14))((int *)*puVar2,lVar4);
      std::
      __wrap_iterator<std::vector<dice::ref2::io::UniqueNetProperty,std::allocator<dice::ref2::io::UniqueNetProperty>>,dice::ref2::io::UniqueNetProperty_const*>
      ::operator++(a_Stack_18,(int)a_Stack_20);
      lVar4 = lVar4 + 4;
    }
    uVar1 = 1;
  }
  return uVar1;
}


