// Original: ObjectSpawnerTemplate
// Cleaned: ObjectSpawnerTemplate
// Address: 0x0831BC10


/* dice::ref2::world::ObjectSpawnerTemplate::ObjectSpawnerTemplate() */

void __thiscall
dice::ref2::world::ObjectSpawnerTemplate::ObjectSpawnerTemplate(ObjectSpawnerTemplate *this)

{
  undefined4 *puVar1;
  
  SimpleObjectTemplate::SimpleObjectTemplate((SimpleObjectTemplate *)this);
  *(undefined ***)this = &PTR_addRef_086ec2a8;
  *(undefined ***)(this + 4) = &PTR_addRef_086ec32c;
  *(undefined4 *)(this + 0x138) = 1;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x13c) = &DAT_0871273c;
  *(undefined4 *)(this + 0x140) = 0;
  puVar1 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,std::string>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0x140) = puVar1;
  *(undefined4 *)(this + 0x144) = 0;
  *puVar1 = 0;
  *(undefined4 *)(*(int *)(this + 0x140) + 4) = 0;
  *(int *)(*(int *)(this + 0x140) + 8) = *(int *)(this + 0x140);
  *(int *)(*(int *)(this + 0x140) + 0xc) = *(int *)(this + 0x140);
  *(undefined4 *)(this + 0x14c) = 0x41f00000;
  *(undefined4 *)(this + 0x150) = 0x42700000;
  *(undefined4 *)(this + 0x154) = 0x41f00000;
  *(undefined4 *)(this + 0x158) = 0x42c80000;
  *(undefined4 *)(this + 0x15c) = 0;
  this[0x160] = (ObjectSpawnerTemplate)0x0;
  this[0x161] = (ObjectSpawnerTemplate)0x1;
  *(undefined4 *)(this + 0x164) = 0xffffffff;
  *(undefined4 *)(this + 0x168) = 1;
  *(undefined4 *)(this + 0x16c) = 0x40a00000;
  *(undefined4 *)(this + 0x170) = 0;
  *(undefined4 *)(this + 0x174) = 0;
  *(undefined4 *)(this + 0x17c) = 0;
  *(undefined4 *)(this + 0x178) = 0;
  *(undefined4 *)(this + 0x180) = 0x3f800000;
  this[0x184] = (ObjectSpawnerTemplate)0x0;
  this[0x185] = (ObjectSpawnerTemplate)0x0;
  return;
}

