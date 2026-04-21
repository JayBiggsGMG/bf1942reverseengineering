/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SimpleSoundTemplate::~SimpleSoundTemplate
 * Entry: 0019c680
 * Naming: semantic
 */


/* dice::ref2::world::SimpleSoundTemplate::~SimpleSoundTemplate() */

void __thiscall
dice::ref2::world::SimpleSoundTemplate::~SimpleSoundTemplate(SimpleSoundTemplate *this)

{
  undefined1 auStack_30 [4];
  undefined4 local_2c;
  SimpleSoundTemplate *local_28;
  undefined1 auStack_24 [4];
  undefined4 local_20;
  SimpleSoundTemplate *local_1c [7];
  
  releaseSoundScript(this);
  local_28 = this + 0x14;
  local_2c = *(undefined4 *)(this + 0x18);
  __ZNSt14__list_deleterISsSaISsEE5eraseENS2_16generic_iteratorILu7__bool80EEES4_
            (auStack_30,(longlong)(int)this + 0x10,&local_2c,&local_28);
  local_1c[0] = this + 4;
  local_20 = *(undefined4 *)(this + 8);
  std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
            (auStack_24,(longlong)(int)this,&local_20,local_1c);
  return;
}


