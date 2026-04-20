/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectAssembler::ObjectAssembler
 * Entry: 001e59bc
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectAssembler::ObjectAssembler() */

void __thiscall dice::ref2::tool::ObjectAssembler::ObjectAssembler(ObjectAssembler *this)

{
  Vec3 aVStack_40 [12];
  Vec3 aVStack_34 [12];
  Vec3 aVStack_28 [12];
  Vec3 aVStack_1c [28];
  
  *(undefined **)this = &DAT_00966b88;
  *(undefined **)this = &DAT_00966b70;
  *(undefined ***)this = &PTR_addRef_009107d8;
  *(undefined4 *)(this + 4) = 1;
  std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter
            ((__list_deleter<void_const*,std::allocator<void_const*>> *)(this + 0x14));
  std::__list_deleter<std::string,std::allocator<std::string>>::__list_deleter
            ((__list_deleter<std::string,std::allocator<std::string>> *)(this + 0x20));
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  Vec3::Vec3((Vec3 *)(this + 0x74));
  Vec3::Vec3((Vec3 *)(this + 0x80));
  Vec3::Vec3((Vec3 *)(this + 0x8c));
  Vec3::Vec3((Vec3 *)(this + 0x98));
  this[0x6c] = (ObjectAssembler)0x0;
  this[0x6d] = (ObjectAssembler)0x0;
  this[0x6e] = (ObjectAssembler)0x0;
  this[0x6f] = (ObjectAssembler)0x0;
  this[0x70] = (ObjectAssembler)0x0;
  Vec3::Vec3(aVStack_40,1.0,1.0,1.0);
  Vec3::operator=((Vec3 *)(this + 0x74),aVStack_40);
  Vec3::Vec3(aVStack_34,1.0,1.0,1.0);
  Vec3::operator=((Vec3 *)(this + 0x80),aVStack_34);
  Vec3::Vec3(aVStack_28,1.0,1.0,1.0);
  Vec3::operator=((Vec3 *)(this + 0x8c),aVStack_28);
  Vec3::Vec3(aVStack_1c,1.0,1.0,1.0);
  Vec3::operator=((Vec3 *)(this + 0x98),aVStack_1c);
  *(float *)(this + 0xa4) = 0.0;
  *(undefined4 *)(this + 0xac) = 0;
  *(undefined4 *)(this + 0xb0) = 0;
  *(ObjectAssembler **)(this + 0xb4) = this + 0xb0;
  this[0x69] = (ObjectAssembler)0x0;
  this[0x68] = (ObjectAssembler)0x0;
  this[0x6a] = (ObjectAssembler)0x1;
  return;
}


