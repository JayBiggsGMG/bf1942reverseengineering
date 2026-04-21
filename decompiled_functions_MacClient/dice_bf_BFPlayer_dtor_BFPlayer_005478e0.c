/*
 * Program: Battlefield 1942
 * Function: dice::bf::BFPlayer::~BFPlayer
 * Entry: 005478e0
 * Naming: semantic
 */


/* dice::bf::BFPlayer::~BFPlayer() */

void __thiscall dice::bf::BFPlayer::~BFPlayer(BFPlayer *this)

{
  ActionBuffer *this_00;
  undefined1 auStack_20 [4];
  undefined4 local_1c;
  BFPlayer *local_18 [6];
  
  *(undefined ***)this = &PTR_addRef_00934268;
  *(undefined ***)(this + 4) = &PTR_addRef_009342ec;
  *(undefined ***)(this + 8) = &PTR_addRef_00934304;
  this_00 = *(ActionBuffer **)(this + 0x15c);
  if (this_00 != (ActionBuffer *)0x0) {
    ActionBuffer::~ActionBuffer(this_00);
    operator_delete(this_00);
    *(undefined4 *)(this + 0x15c) = 0;
  }
  if (*(void **)(this + 0x188) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x188));
    *(undefined4 *)(this + 0x188) = 0;
  }
  std::string::~string((string *)(this + 0x1bc));
  std::string::~string((string *)(this + 0x1ac));
  local_18[0] = this + 0x154;
  local_1c = *(undefined4 *)(this + 0x158);
  std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
            (auStack_20,(longlong)(int)this + 0x150,&local_1c,local_18);
  std::
  __tree_deleter<std::pair<unsigned_int_const,unsigned_short>,std::__base_value_compare<unsigned_int,unsigned_short,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>
  ::~__tree_deleter((__tree_deleter<std::pair<unsigned_int_const,unsigned_short>,std::__base_value_compare<unsigned_int,unsigned_short,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>
                     *)(this + 0x140));
  std::
  __tree_deleter<std::pair<unsigned_int_const,unsigned_short>,std::__base_value_compare<unsigned_int,unsigned_short,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>
  ::~__tree_deleter((__tree_deleter<std::pair<unsigned_int_const,unsigned_short>,std::__base_value_compare<unsigned_int,unsigned_short,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>
                     *)(this + 0x134));
  std::
  __tree_deleter<std::pair<unsigned_int_const,unsigned_short>,std::__base_value_compare<unsigned_int,unsigned_short,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>
  ::~__tree_deleter((__tree_deleter<std::pair<unsigned_int_const,unsigned_short>,std::__base_value_compare<unsigned_int,unsigned_short,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>
                     *)(this + 0x128));
  std::
  __tree_deleter<std::pair<unsigned_int_const,unsigned_short>,std::__base_value_compare<unsigned_int,unsigned_short,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>
  ::~__tree_deleter((__tree_deleter<std::pair<unsigned_int_const,unsigned_short>,std::__base_value_compare<unsigned_int,unsigned_short,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>
                     *)(this + 0xec));
  std::
  __tree_deleter<std::pair<unsigned_int_const,unsigned_short>,std::__base_value_compare<unsigned_int,unsigned_short,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>
  ::~__tree_deleter((__tree_deleter<std::pair<unsigned_int_const,unsigned_short>,std::__base_value_compare<unsigned_int,unsigned_short,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>
                     *)(this + 0xe0));
  std::
  __tree_deleter<std::pair<unsigned_int_const,unsigned_short>,std::__base_value_compare<unsigned_int,unsigned_short,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>
  ::~__tree_deleter((__tree_deleter<std::pair<unsigned_int_const,unsigned_short>,std::__base_value_compare<unsigned_int,unsigned_short,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>
                     *)(this + 0xd4));
  std::string::~string((string *)(this + 0x68));
  std::string::~string((string *)(this + 0x44));
  *(undefined **)this = &DAT_009669f0;
  if (this[0x1c] == (BFPlayer)0x0) {
    ref2::Malloc::free(this);
  }
  else {
    (**(code **)(*ref2::world::NetworkableBase::mMemoryPool + 0x10))
              (ref2::world::NetworkableBase::mMemoryPool,(longlong)(int)this);
  }
  return;
}


