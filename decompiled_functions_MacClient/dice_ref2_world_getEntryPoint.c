/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::getEntryPoint
 * Entry: 0015a7b8
 * Naming: semantic
 */


/* dice::ref2::world::getEntryPoint(dice::ref2::world::IPlayerControlObject*) */

int * dice::ref2::world::getEntryPoint(IPlayerControlObject *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 local_50;
  undefined1 auStack_4c [4];
  int local_48;
  undefined1 auStack_44 [4];
  undefined1 *local_40;
  undefined1 auStack_3c [4];
  int local_38;
  undefined1 *local_34;
  undefined1 auStack_30 [4];
  int local_2c;
  undefined1 *local_28;
  int local_24;
  undefined1 auStack_20 [4];
  int local_1c;
  
  std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter
            ((__list_deleter<void_const*,std::allocator<void_const*>> *)&local_24);
  piVar1 = (int *)(**(code **)(*(int *)param_1 + 8))(param_1,&DAT_0000c378);
  piVar1 = (int *)(**(code **)(*piVar1 + 0x74))();
  while ((local_24 != 0 || (piVar1 != (int *)0x0))) {
    if (piVar1 == (int *)0x0) {
      piVar1 = *(int **)(local_1c + 8);
      local_48 = local_1c;
      std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
                (auStack_4c,&local_24,&local_48);
    }
    else {
      iVar2 = (**(code **)(*piVar1 + 8))(piVar1,&DAT_0000c366);
      if (iVar2 != 0) {
        local_38 = local_1c;
        local_34 = auStack_20;
        std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
                  (auStack_3c,&local_24,&local_38,&local_34);
        return piVar1;
      }
      iVar2 = (**(code **)(*piVar1 + 8))(piVar1,&DAT_0000c4c5);
      if (iVar2 == 0) {
        local_50 = (**(code **)(*piVar1 + 0x74))(piVar1);
        local_40 = auStack_20;
        std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
                  (auStack_44,&local_24,&local_40,&local_50);
      }
      piVar1 = (int *)piVar1[0x15];
    }
  }
  local_2c = local_1c;
  local_28 = auStack_20;
  std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
            (auStack_30,&local_24,&local_2c,&local_28);
  return (int *)0x0;
}


