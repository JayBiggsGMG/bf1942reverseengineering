/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::KitTemplate::KitTemplate
 * Entry: 000f3688
 * Naming: semantic
 */


/* dice::ref2::world::KitTemplate::KitTemplate() */

void __thiscall dice::ref2::world::KitTemplate::KitTemplate(KitTemplate *this)

{
  ItemTemplate::ItemTemplate((ItemTemplate *)this);
  *(undefined ***)this = &PTR_addRef_00968160;
  *(undefined ***)(this + 4) = &PTR_addRef_009681c0;
  *(undefined ***)(this + 0x178) = &PTR_addRef_0096821c;
  *(undefined ***)(this + 400) = &PTR_addRef_00968268;
  *(float *)(this + 0x1ac) = 30.0;
  *(undefined4 *)(this + 0x1b0) = 0;
  *(undefined4 *)(this + 0x1b4) = 0;
  *(undefined4 *)(this + 0x1b8) = 0;
  *(undefined4 *)(this + 0x1bc) = 6;
  *(undefined4 *)(this + 0x1c0) = 0;
  *(undefined4 *)(this + 0x1c4) = 0;
  *(undefined4 *)(this + 0x1c8) = 0;
  *(undefined4 *)(this + 0x1cc) = 0;
  *(undefined4 *)(this + 0x1d0) = 0;
  *(undefined4 *)(this + 0x1d4) = 0;
  *(undefined4 *)(this + 0x1d8) = 0;
  std::__list_deleter<std::string,std::allocator<std::string>>::__list_deleter
            ((__list_deleter<std::string,std::allocator<std::string>> *)(this + 0x1dc));
  *(undefined4 *)(this + 0x1e8) = 0;
  *(undefined4 *)(this + 0x1ec) = 0;
  *(KitTemplate **)(this + 0x1f0) = this + 0x1ec;
  *(undefined4 *)(this + 500) = 0;
  *(undefined4 *)(this + 0x1f8) = 0;
  *(KitTemplate **)(this + 0x1fc) = this + 0x1f8;
  *(undefined4 *)(this + 0x200) = 0;
  *(undefined4 *)(this + 0x204) = 0;
  *(KitTemplate **)(this + 0x208) = this + 0x204;
  *(float *)(this + 0x198) = 0.0;
  return;
}


