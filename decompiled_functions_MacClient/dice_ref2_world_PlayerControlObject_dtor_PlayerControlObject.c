/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PlayerControlObject::~PlayerControlObject
 * Entry: 0015462c
 * Naming: semantic
 */


/* dice::ref2::world::PlayerControlObject::~PlayerControlObject() */

void __thiscall
dice::ref2::world::PlayerControlObject::~PlayerControlObject(PlayerControlObject *this)

{
  longlong lVar1;
  undefined1 auStack_40 [4];
  undefined4 local_3c;
  PlayerControlObject *local_38;
  undefined1 auStack_34 [4];
  undefined4 local_30;
  PlayerControlObject *local_2c;
  undefined1 auStack_28 [4];
  undefined4 local_24;
  PlayerControlObject *local_20 [8];
  
  lVar1 = (longlong)(int)this;
  *(undefined ***)this = &PTR_addRef_009087e0;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_009088a0;
  *(undefined ***)(this + 0x10c) = &PTR_addRef_00908990;
  (**(code **)(*objectManager + 0x90))(objectManager,lVar1);
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x180));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x174));
  local_38 = this + 0x16c;
  local_3c = *(undefined4 *)(this + 0x170);
  std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::erase
            (auStack_40,lVar1 + 0x168,&local_3c,&local_38);
  local_2c = this + 0x160;
  local_30 = *(undefined4 *)(this + 0x164);
  std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
            (auStack_34,lVar1 + 0x15c,&local_30,&local_2c);
  std::
  __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
  ::~__tree_deleter((__tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
                     *)(this + 0x150));
  std::
  __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
  ::~__tree_deleter((__tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
                     *)(this + 0x144));
  local_20[0] = this + 0x138;
  local_24 = *(undefined4 *)(this + 0x13c);
  std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
            (auStack_28,lVar1 + 0x134,&local_24,local_20);
  *(undefined ***)this = &PTR_addRef_009092e8;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_009093a8;
  SimpleObject::~SimpleObject((SimpleObject *)this);
  return;
}


