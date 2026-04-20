// Original: ControlPointTemplate
// Cleaned: ControlPointTemplate
// Address: 0x0828B870


/* dice::ref2::world::ControlPointTemplate::ControlPointTemplate() */

void __thiscall
dice::ref2::world::ControlPointTemplate::ControlPointTemplate(ControlPointTemplate *this)

{
  undefined4 *puVar1;
  
  AnimatedBundleTemplate::AnimatedBundleTemplate((AnimatedBundleTemplate *)this);
  *(undefined ***)this = &PTR_addRef_086dd348;
  *(undefined ***)(this + 4) = &PTR_addRef_086dd3ec;
  *(undefined ***)(this + 0x138) = &PTR_addRef_086dd404;
  *(undefined4 *)(this + 0x1dc) = 0x41200000;
  *(undefined4 *)(this + 0x1e0) = 0;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x1e4) = &DAT_0871273c;
  *(undefined4 *)(this + 0x1e8) = 0;
  puVar1 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<int_const,std::string>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0x1e8) = puVar1;
  *(undefined4 *)(this + 0x1ec) = 0;
  *puVar1 = 0;
  *(undefined4 *)(*(int *)(this + 0x1e8) + 4) = 0;
  *(int *)(*(int *)(this + 0x1e8) + 8) = *(int *)(this + 0x1e8);
  *(int *)(*(int *)(this + 0x1e8) + 0xc) = *(int *)(this + 0x1e8);
  *(undefined4 *)(this + 500) = 0x40a00000;
  *(undefined4 *)(this + 0x1f8) = 0x40a00000;
  this[0x1fc] = (ControlPointTemplate)0x0;
  this[0x1fd] = (ControlPointTemplate)0x0;
  this[0x1fe] = (ControlPointTemplate)0x1;
  this[0x1ff] = (ControlPointTemplate)0x0;
  this[0x200] = (ControlPointTemplate)0x0;
  *(undefined4 *)(this + 0x204) = 1;
  *(undefined4 *)(this + 0x208) = 0xffffffff;
  *(undefined4 *)(this + 0x20c) = 0xffffffff;
  *(undefined4 *)(this + 0x210) = 0xffffffff;
  *(undefined4 *)(this + 0x214) = 0;
  *(undefined4 *)(this + 0x218) = 0;
  *(undefined4 *)(this + 0x21c) = 0;
  return;
}

