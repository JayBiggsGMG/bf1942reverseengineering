/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FreeCamera::init
 * Entry: 00168b8c
 * Naming: semantic
 */


/* dice::ref2::world::FreeCamera::init() */

void __thiscall dice::ref2::world::FreeCamera::init(FreeCamera *this)

{
  longlong lVar1;
  undefined4 local_30;
  undefined1 auStack_2c [4];
  FreeCamera *local_28 [2];
  undefined4 local_20;
  undefined4 local_1c;
  pair apStack_18 [24];
  
  lVar1 = (longlong)(int)this;
  SimpleObject::init((SimpleObject *)this);
  local_30 = (**(code **)(*(int *)this + 8))(lVar1,&DAT_0000c367);
  local_28[0] = this + 0x134;
  std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
            (auStack_2c,lVar1 + 0x130,local_28,&local_30);
  local_1c = (**(code **)(*(int *)this + 8))(lVar1,&DAT_0000c4c5);
  local_20 = 0;
  std::
  __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
  ::insert_one(apStack_18);
  return;
}


