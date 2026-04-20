/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectAssembler::~ObjectAssembler
 * Entry: 001e5bf0
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectAssembler::~ObjectAssembler() */

void __thiscall dice::ref2::tool::ObjectAssembler::~ObjectAssembler(ObjectAssembler *this)

{
  undefined1 auStack_30 [4];
  undefined4 local_2c;
  ObjectAssembler *local_28;
  undefined1 auStack_24 [4];
  undefined4 local_20;
  ObjectAssembler *local_1c [7];
  
  *(undefined ***)this = &PTR_addRef_009107d8;
  std::
  __tree_deleter<std::pair<int_const,char>,std::__base_value_compare<int,char,std::less<int>>,std::allocator<std::pair<int_const,char>>>
  ::~__tree_deleter((__tree_deleter<std::pair<int_const,char>,std::__base_value_compare<int,char,std::less<int>>,std::allocator<std::pair<int_const,char>>>
                     *)(this + 0xac));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x38));
  std::
  __vec_deleter<dice::ref2::tool::ObjectAssembler::clickableArea,std::allocator<dice::ref2::tool::ObjectAssembler::clickableArea>>
  ::~__vec_deleter((__vec_deleter<dice::ref2::tool::ObjectAssembler::clickableArea,std::allocator<dice::ref2::tool::ObjectAssembler::clickableArea>>
                    *)(this + 0x2c));
  local_28 = this + 0x24;
  local_2c = *(undefined4 *)(this + 0x28);
  __ZNSt14__list_deleterISsSaISsEE5eraseENS2_16generic_iteratorILu7__bool80EEES4_
            (auStack_30,(longlong)(int)this + 0x20,&local_2c,&local_28);
  local_1c[0] = this + 0x18;
  local_20 = *(undefined4 *)(this + 0x1c);
  std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
            (auStack_24,(longlong)(int)this + 0x14,&local_20,local_1c);
  operator_delete(this);
  return;
}


