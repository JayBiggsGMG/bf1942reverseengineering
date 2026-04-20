// Original: SimpleObjectTemplate
// Cleaned: SimpleObjectTemplate
// Address: 0x081E2F70


/* dice::ref2::world::SimpleObjectTemplate::SimpleObjectTemplate() */

void __thiscall
dice::ref2::world::SimpleObjectTemplate::SimpleObjectTemplate(SimpleObjectTemplate *this)

{
  undefined4 *puVar1;
  
  ObjectTemplate::ObjectTemplate((ObjectTemplate *)this);
  SimpleSoundTemplate::SimpleSoundTemplate((SimpleSoundTemplate *)(this + 0x28));
  *(undefined ***)this = &PTR_addRef_086d2c48;
  *(undefined ***)(this + 4) = &PTR_addRef_086d2ccc;
  *(undefined4 *)(this + 0x34) = 1;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x38) = &DAT_0871273c;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x3c) = &DAT_0871273c;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x40) = &DAT_0871273c;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x54) = 0x3f800000;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 100) = 0x3f800000;
  *(undefined4 *)(this + 0x68) = 0x3f800000;
  *(undefined4 *)(this + 0x6c) = 0x3f800000;
  *(undefined4 *)(this + 0x8c) = 0x3f800000;
  *(undefined4 *)(this + 0x90) = 0;
  this[0x70] = (SimpleObjectTemplate)((byte)this[0x70] & 0x90 | 0x10);
  this[0x71] = (SimpleObjectTemplate)0x1;
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined4 *)(this + 0x78) = 0;
  this[0x7c] = (SimpleObjectTemplate)0x0;
  *(undefined4 *)(this + 0x80) = 10;
  *(undefined4 *)(this + 0x84) = 10;
  *(undefined4 *)(this + 0x88) = 0xffffffff;
  *(undefined4 *)(this + 0x94) = 0x3d4ccccd;
  *(undefined4 *)(this + 0x9c) = 0;
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined4 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0xac) = 0;
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined4 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined4 *)(this + 0xb8) = 0;
  this[0xbc] = (SimpleObjectTemplate)0x0;
  *(undefined4 *)(this + 0xc0) = 0;
  *(undefined4 *)(this + 0xc4) = 0x41200000;
  this[200] = (SimpleObjectTemplate)0x1;
  *(undefined4 *)(this + 0xcc) = 0x41000000;
  this[0xd0] = (SimpleObjectTemplate)0x0;
  *(undefined4 *)(this + 0xd4) = 0;
  *(undefined4 *)(this + 0xd8) = 0;
  *(undefined4 *)(this + 0xdc) = 0x41700000;
  *(undefined4 *)(this + 0xe0) = 0x41200000;
  *(undefined4 *)(this + 0xe4) = 0xcc;
  *(undefined4 *)(this + 0xe8) = 0x43160000;
  *(undefined4 *)(this + 0xec) = 0x3f800000;
  *(undefined4 *)(this + 0xf0) = 0x43960000;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined4 *)(this + 0xf8) = 0x3f800000;
  *(undefined4 *)(this + 0xfc) = 0x3f800000;
  *(undefined4 *)(this + 0x100) = 0x3f800000;
  *(undefined1 **)(this + 0xf4) = &DAT_0871273c;
  this[0x104] = (SimpleObjectTemplate)0x0;
  this[0x105] = (SimpleObjectTemplate)0x0;
  this[0x106] = (SimpleObjectTemplate)0x0;
  this[0x107] = (SimpleObjectTemplate)0x0;
  this[0x108] = (SimpleObjectTemplate)0x0;
  *(undefined4 *)(this + 0x10c) = 0;
  *(undefined4 *)(this + 0x114) = 0;
  *(undefined4 *)(this + 0x110) = 0;
  *(undefined4 *)(this + 0x124) = 0x3f800000;
  *(undefined4 *)(this + 0x118) = 0x3f800000;
  *(undefined4 *)(this + 0x120) = 0;
  this[0x11c] = (SimpleObjectTemplate)0x0;
  *(undefined4 *)(this + 0x128) = 0;
  puVar1 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<int_const,dice::ref2::world::DamageEffects*>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0x128) = puVar1;
  *(undefined4 *)(this + 300) = 0;
  *puVar1 = 0;
  *(undefined4 *)(*(int *)(this + 0x128) + 4) = 0;
  *(int *)(*(int *)(this + 0x128) + 8) = *(int *)(this + 0x128);
  *(int *)(*(int *)(this + 0x128) + 0xc) = *(int *)(this + 0x128);
  this[0x134] = (SimpleObjectTemplate)0x1;
  return;
}

