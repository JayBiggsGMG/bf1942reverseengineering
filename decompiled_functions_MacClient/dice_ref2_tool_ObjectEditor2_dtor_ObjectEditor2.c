/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectEditor2::~ObjectEditor2
 * Entry: 008375a0
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectEditor2::~ObjectEditor2() */

void __thiscall dice::ref2::tool::ObjectEditor2::~ObjectEditor2(ObjectEditor2 *this)

{
  undefined1 auStack_30 [4];
  undefined4 local_2c;
  ObjectEditor2 *local_28;
  undefined1 auStack_24 [4];
  undefined4 local_20;
  ObjectEditor2 *local_1c [7];
  
  *(undefined ***)this = &PTR_addRef_00910608;
  std::
  __vec_deleter<dice::ref2::tool::ObjectEditor2::clickableArea,std::allocator<dice::ref2::tool::ObjectEditor2::clickableArea>>
  ::~__vec_deleter((__vec_deleter<dice::ref2::tool::ObjectEditor2::clickableArea,std::allocator<dice::ref2::tool::ObjectEditor2::clickableArea>>
                    *)(this + 0xa4));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x2c));
  local_28 = this + 0x24;
  local_2c = *(undefined4 *)(this + 0x28);
  std::
  __list_deleter<dice::ref2::tool::ObjectEditor2::ObjectState,std::allocator<dice::ref2::tool::ObjectEditor2::ObjectState>>
  ::erase(auStack_30,(longlong)(int)this + 0x20,&local_2c,&local_28);
  local_1c[0] = this + 0x18;
  local_20 = *(undefined4 *)(this + 0x1c);
  std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
            (auStack_24,(longlong)(int)this + 0x14,&local_20,local_1c);
  operator_delete(this);
  return;
}


