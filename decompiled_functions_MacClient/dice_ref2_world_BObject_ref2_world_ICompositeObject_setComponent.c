/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BObject<dice::ref2::world::ICompositeObject>::setComponent
 * Entry: 00831bf8
 * Naming: semantic
 */


/* dice::ref2::world::BObject<dice::ref2::world::ICompositeObject>::setComponent(unsigned int,
   dice::ref2::IBase*) */

undefined8 __thiscall
dice::ref2::world::BObject<dice::ref2::world::ICompositeObject>::setComponent
          (BObject<dice::ref2::world::ICompositeObject> *this,uint param_1,IBase *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined *puStack0000001c;
  pair apStack_30 [8];
  undefined *local_28;
  IBase *local_24;
  
  piVar1 = (int *)0x0;
  puStack0000001c = (undefined *)param_1;
  if (param_2 != (IBase *)0x0) {
    piVar1 = (int *)(**(code **)(*(int *)param_2 + 8))(param_2,&DAT_0000c37b);
  }
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xc))(piVar1,this);
  }
  if (puStack0000001c == &DAT_00986f71) {
    if (param_2 == (IBase *)0x0) {
      piVar1 = *(int **)(this + 0x58);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))(piVar1,&DAT_00986f71);
        *(undefined4 *)(this + 0x58) = 0;
      }
      *(undefined4 *)(this + 0x58) = 0;
    }
    else {
      uVar2 = (**(code **)(*(int *)param_2 + 8))(param_2);
      if (*(int **)(this + 0x58) != (int *)0x0) {
        (**(code **)(**(int **)(this + 0x58) + 4))();
        *(undefined4 *)(this + 0x58) = 0;
      }
      *(undefined4 *)(this + 0x58) = uVar2;
    }
  }
  else if (puStack0000001c == (undefined *)0x58165ffe) {
    if (param_2 == (IBase *)0x0) {
      piVar1 = *(int **)(this + 0x68);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))(piVar1,0x58165ffe);
        *(undefined4 *)(this + 0x68) = 0;
      }
      *(undefined4 *)(this + 0x68) = 0;
    }
    else {
      uVar2 = (**(code **)(*(int *)param_2 + 8))(param_2);
      if (*(int **)(this + 0x68) != (int *)0x0) {
        (**(code **)(**(int **)(this + 0x68) + 4))();
        *(undefined4 *)(this + 0x68) = 0;
      }
      *(undefined4 *)(this + 0x68) = uVar2;
    }
  }
  else if (puStack0000001c == &DAT_0000c42c) {
    if (param_2 == (IBase *)0x0) {
      piVar1 = *(int **)(this + 100);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))(piVar1,&DAT_0000c42c);
        *(undefined4 *)(this + 100) = 0;
      }
      *(undefined4 *)(this + 100) = 0;
    }
    else {
      uVar2 = (**(code **)(*(int *)param_2 + 8))(param_2);
      if (*(int **)(this + 100) != (int *)0x0) {
        (**(code **)(**(int **)(this + 100) + 4))();
        *(undefined4 *)(this + 100) = 0;
      }
      *(undefined4 *)(this + 100) = uVar2;
    }
  }
  else if (puStack0000001c == (undefined *)0x492fe0fe) {
    if (param_2 == (IBase *)0x0) {
      piVar1 = *(int **)(this + 0x5c);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))(piVar1,0x492fe0fe);
        *(undefined4 *)(this + 0x5c) = 0;
      }
      *(undefined4 *)(this + 0x5c) = 0;
      (**(code **)(*(int *)this + 0x24))(this,0,0x800000);
    }
    else {
      uVar2 = (**(code **)(*(int *)param_2 + 8))(param_2);
      if (*(int **)(this + 0x5c) != (int *)0x0) {
        (**(code **)(**(int **)(this + 0x5c) + 4))();
        *(undefined4 *)(this + 0x5c) = 0;
      }
      *(undefined4 *)(this + 0x5c) = uVar2;
      (**(code **)(*(int *)this + 0x24))(this,0x800000,0);
    }
    (**(code **)(*(int *)this + 0x24))(this,0x280020,0);
  }
  else if (param_2 == (IBase *)0x0) {
    std::
    __tree_deleter<std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>,std::__map_do_transform<unsigned_int,dice::ref2::SmartPtr<dice::ref2::IBase>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>>,(__bool8)0>::value_compare,std::allocator<std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>>>
    ::erase_one<unsigned_int>
              ((__tree_deleter<std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>,std::__map_do_transform<unsigned_int,dice::ref2::SmartPtr<dice::ref2::IBase>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>>,(__bool8)0>::value_compare,std::allocator<std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>>>
                *)(this + 0xb8),(uint *)&stack0x0000001c);
  }
  else {
    local_28 = puStack0000001c;
    local_24 = param_2;
    std::
    __tree_deleter<std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>,std::__map_do_transform<unsigned_int,dice::ref2::SmartPtr<dice::ref2::IBase>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>>,(__bool8)0>::value_compare,std::allocator<std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>>>
    ::insert_one(apStack_30);
    if (local_24 != (IBase *)0x0) {
      (**(code **)(*(int *)local_24 + 4))();
    }
  }
  if (param_2 != (IBase *)0x0) {
    (*(code *)**(undefined4 **)param_2)(param_2);
  }
  return 1;
}


