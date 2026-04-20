/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPFireInfantery::Data::~Data
 * Entry: 008e030c
 * Naming: semantic
 */


/* dice::bf::ai::BBPFireInfantery::Data::~Data() */

void __thiscall dice::bf::ai::BBPFireInfantery::Data::~Data(Data *this)

{
  undefined1 auStack_10 [4];
  undefined4 local_c;
  Data *local_8 [2];
  
  local_8[0] = this + 0xc;
  local_c = *(undefined4 *)(this + 0x10);
  std::
  __list_deleter<dice::bf::ai::BBPFireInfantery::Data::FireDecision,std::allocator<dice::bf::ai::BBPFireInfantery::Data::FireDecision>>
  ::erase(auStack_10,(longlong)(int)this + 8,&local_c,local_8);
  return;
}


