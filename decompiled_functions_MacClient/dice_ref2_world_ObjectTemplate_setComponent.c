/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectTemplate::setComponent
 * Entry: 0018dd98
 * Naming: semantic
 */


/* dice::ref2::world::ObjectTemplate::setComponent(unsigned int, dice::ref2::IBase*) */

void __thiscall
dice::ref2::world::ObjectTemplate::setComponent(ObjectTemplate *this,uint param_1,IBase *param_2)

{
  pair *ppVar1;
  uint uStack0000001c;
  
  uStack0000001c = param_1;
  ppVar1 = std::
           __tree_deleter<std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>,std::__map_do_transform<unsigned_int,dice::ref2::SmartPtr<dice::ref2::IBase>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>>,(__bool8)0>::value_compare,std::allocator<std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>>>
           ::find_or_insert<unsigned_int,dice::ref2::SmartPtr<dice::ref2::IBase>>
                     ((__tree_deleter<std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>,std::__map_do_transform<unsigned_int,dice::ref2::SmartPtr<dice::ref2::IBase>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>>,(__bool8)0>::value_compare,std::allocator<std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>>>
                       *)(this + 0x28),&stack0x0000001c);
  if (*(int **)(ppVar1 + 4) != (int *)0x0) {
    (**(code **)(**(int **)(ppVar1 + 4) + 4))();
    *(undefined4 *)(ppVar1 + 4) = 0;
  }
  *(IBase **)(ppVar1 + 4) = param_2;
  if (param_2 != (IBase *)0x0) {
    (*(code *)**(undefined4 **)param_2)(param_2);
  }
  return;
}


