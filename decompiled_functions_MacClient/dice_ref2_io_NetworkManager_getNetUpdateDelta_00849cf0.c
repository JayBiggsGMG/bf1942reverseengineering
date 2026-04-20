/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetworkManager::getNetUpdateDelta
 * Entry: 00849cf0
 * Naming: semantic
 */


/* dice::ref2::io::NetworkManager::getNetUpdateDelta(dice::ref2::io::BitStream&,
   dice::ref2::io::NetworkableDescriptor*, dice::ref2::io::BaseLineData&,
   dice::ref2::io::NetworkableStateMask*, int, __bool8) */

undefined8 __thiscall
dice::ref2::io::NetworkManager::getNetUpdateDelta
          (undefined8 param_1,undefined8 param_2_00,int param_2,int param_3,uint *param_4,
          undefined8 param_6,char param_7)

{
  undefined4 *puVar1;
  int *piVar2;
  uint uVar4;
  undefined8 uVar3;
  uint uVar5;
  char cVar6;
  undefined4 *local_40;
  __wrap_iterator<std::vector<dice::ref2::io::UniqueNetProperty,std::allocator<dice::ref2::io::UniqueNetProperty>>,dice::ref2::io::UniqueNetProperty*>
  a_Stack_3c [4];
  __wrap_iterator<std::vector<dice::ref2::io::UniqueNetProperty,std::allocator<dice::ref2::io::UniqueNetProperty>>,dice::ref2::io::UniqueNetProperty*>
  a_Stack_38 [4];
  __wrap_iterator<std::vector<dice::ref2::io::UniqueNetProperty,std::allocator<dice::ref2::io::UniqueNetProperty>>,dice::ref2::io::UniqueNetProperty*>
  a_Stack_34 [4];
  __wrap_iterator<std::vector<dice::ref2::io::UniqueNetProperty,std::allocator<dice::ref2::io::UniqueNetProperty>>,dice::ref2::io::UniqueNetProperty*>
  a_Stack_30 [48];
  
  if (param_2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar5 = *(uint *)(param_2 + 0x1c);
    uVar4 = BitStream::getAvailableBits((BitStream *)param_2_00);
    if (uVar4 < uVar5) {
      uVar3 = 0;
    }
    else {
      *(undefined2 *)(param_3 + 0x400) = 0;
      if (param_4 == (uint *)0x0) {
        if (param_7 == '\0') {
          local_40 = *(undefined4 **)(param_2 + 0xc);
          while (local_40 !=
                 (undefined4 *)(*(int *)(param_2 + 0xc) + *(int *)(param_2 + 0x10) * 0xc)) {
            cVar6 = (**(code **)(**(int **)*local_40 + 0x18))
                              (*(int **)*local_40,param_2_00,param_3,0xffffffffffffffff,3,1);
            if (cVar6 == '\0') {
              return 0;
            }
            std::
            __wrap_iterator<std::vector<dice::ref2::io::UniqueNetProperty,std::allocator<dice::ref2::io::UniqueNetProperty>>,dice::ref2::io::UniqueNetProperty*>
            ::operator++(a_Stack_30,(int)&local_40);
          }
        }
        else {
          local_40 = *(undefined4 **)(param_2 + 0xc);
          while (local_40 !=
                 (undefined4 *)(*(int *)(param_2 + 0xc) + *(int *)(param_2 + 0x10) * 0xc)) {
            puVar1 = (undefined4 *)*local_40;
            uVar3 = (**(code **)(*(int *)*puVar1 + 0x10))();
            piVar2 = (int *)*puVar1;
            cVar6 = (**(code **)(*piVar2 + 0x18))(piVar2,param_2_00,param_3,uVar3,param_6,0);
            if (cVar6 == '\0') {
              return 0;
            }
            std::
            __wrap_iterator<std::vector<dice::ref2::io::UniqueNetProperty,std::allocator<dice::ref2::io::UniqueNetProperty>>,dice::ref2::io::UniqueNetProperty*>
            ::operator++(a_Stack_34,(int)&local_40);
          }
        }
      }
      else if (param_7 == '\0') {
        local_40 = *(undefined4 **)(param_2 + 0xc);
        while (local_40 != (undefined4 *)(*(int *)(param_2 + 0xc) + *(int *)(param_2 + 0x10) * 0xc))
        {
          cVar6 = (**(code **)(**(int **)*local_40 + 0x18))
                            (*(int **)*local_40,param_2_00,param_3,*param_4,3,1);
          if (cVar6 == '\0') {
            return 0;
          }
          std::
          __wrap_iterator<std::vector<dice::ref2::io::UniqueNetProperty,std::allocator<dice::ref2::io::UniqueNetProperty>>,dice::ref2::io::UniqueNetProperty*>
          ::operator++(a_Stack_38,(int)&local_40);
          param_4 = param_4 + 1;
        }
      }
      else {
        local_40 = *(undefined4 **)(param_2 + 0xc);
        while (local_40 != (undefined4 *)(*(int *)(param_2 + 0xc) + *(int *)(param_2 + 0x10) * 0xc))
        {
          puVar1 = (undefined4 *)*local_40;
          uVar5 = (**(code **)(*(int *)*puVar1 + 0x10))();
          piVar2 = (int *)*puVar1;
          cVar6 = (**(code **)(*piVar2 + 0x18))
                            (piVar2,param_2_00,param_3,*param_4 & uVar5,param_6,0);
          if (cVar6 == '\0') {
            return 0;
          }
          std::
          __wrap_iterator<std::vector<dice::ref2::io::UniqueNetProperty,std::allocator<dice::ref2::io::UniqueNetProperty>>,dice::ref2::io::UniqueNetProperty*>
          ::operator++(a_Stack_3c,(int)&local_40);
          param_4 = param_4 + 1;
        }
      }
      uVar3 = 1;
    }
  }
  return uVar3;
}


