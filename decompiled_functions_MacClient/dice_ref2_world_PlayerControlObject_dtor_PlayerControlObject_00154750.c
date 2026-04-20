/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PlayerControlObject::~PlayerControlObject
 * Entry: 00154750
 * Naming: semantic
 */


/* dice::ref2::world::PlayerControlObject::~PlayerControlObject() */

void __thiscall
dice::ref2::world::PlayerControlObject::~PlayerControlObject(PlayerControlObject *this)

{
  longlong lVar1;
  undefined1 auStack_f0 [4];
  undefined4 local_ec;
  PlayerControlObject *local_e8;
  undefined1 auStack_e4 [4];
  undefined4 local_e0;
  PlayerControlObject *local_dc;
  undefined1 auStack_d8 [4];
  undefined4 local_d4;
  PlayerControlObject *local_d0;
  string asStack_cc [12];
  string asStack_c0 [16];
  Debug aDStack_b0 [32];
  ostream aoStack_90 [144];
  
  lVar1 = (longlong)(int)this;
  *(undefined ***)this = &PTR_addRef_009087e0;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_009088a0;
  *(undefined ***)(this + 0x10c) = &PTR_addRef_00908990;
  (**(code **)(*objectManager + 0x90))(objectManager,lVar1);
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x180));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x174));
  local_e8 = this + 0x16c;
  local_ec = *(undefined4 *)(this + 0x170);
  std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::erase
            (auStack_f0,lVar1 + 0x168,&local_ec,&local_e8);
  local_dc = this + 0x160;
  local_e0 = *(undefined4 *)(this + 0x164);
  std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
            (auStack_e4,lVar1 + 0x15c,&local_e0,&local_dc);
  std::
  __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
  ::~__tree_deleter((__tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
                     *)(this + 0x150));
  std::
  __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
  ::~__tree_deleter((__tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
                     *)(this + 0x144));
  local_d0 = this + 0x138;
  local_d4 = *(undefined4 *)(this + 0x13c);
  std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
            (auStack_d8,lVar1 + 0x134,&local_d4,&local_d0);
  *(undefined ***)this = &PTR_addRef_009092e8;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_009093a8;
  SimpleObject::~SimpleObject((SimpleObject *)this);
  if (mObjectMemoryPool == (int *)0x0) {
    std::string::string(asStack_cc,"");
    std::string::string(asStack_c0,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b0,4,asStack_cc,0,asStack_c0);
    std::operator<<(aoStack_90,"mem err");
    Debug::~Debug(aDStack_b0);
    std::string::~string(asStack_c0);
    std::string::~string(asStack_cc);
  }
  (**(code **)(*mObjectMemoryPool + 0x10))(mObjectMemoryPool,lVar1);
  return;
}


