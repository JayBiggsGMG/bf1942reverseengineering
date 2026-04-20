/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetworkManager::getBaseLine
 * Entry: 00849b60
 * Naming: semantic
 */


/* dice::ref2::io::NetworkManager::getBaseLine(dice::ref2::io::BaseLineData&,
   dice::ref2::io::NetworkableDescriptor*) */

undefined8 __thiscall
dice::ref2::io::NetworkManager::getBaseLine
          (NetworkManager *this,BaseLineData *param_1,NetworkableDescriptor *param_2)

{
  char cVar2;
  undefined8 uVar1;
  undefined4 *local_20;
  __wrap_iterator<std::vector<dice::ref2::io::UniqueNetProperty,std::allocator<dice::ref2::io::UniqueNetProperty>>,dice::ref2::io::UniqueNetProperty*>
  a_Stack_1c [28];
  
  if (param_2 == (NetworkableDescriptor *)0x0) {
    uVar1 = 0;
  }
  else {
    *(undefined2 *)(param_1 + 0x400) = 0;
    local_20 = *(undefined4 **)(param_2 + 0xc);
    while (local_20 != (undefined4 *)(*(int *)(param_2 + 0xc) + *(int *)(param_2 + 0x10) * 0xc)) {
      cVar2 = (**(code **)(**(int **)*local_20 + 0x20))(*(int **)*local_20,param_1);
      if (cVar2 == '\0') {
        return 0;
      }
      std::
      __wrap_iterator<std::vector<dice::ref2::io::UniqueNetProperty,std::allocator<dice::ref2::io::UniqueNetProperty>>,dice::ref2::io::UniqueNetProperty*>
      ::operator++(a_Stack_1c,(int)&local_20);
    }
    uVar1 = 1;
  }
  return uVar1;
}


