// Original: KitPartTemplate
// Cleaned: KitPartTemplate
// Address: 0x0829ED70


/* dice::ref2::world::KitPartTemplate::KitPartTemplate() */

void __thiscall dice::ref2::world::KitPartTemplate::KitPartTemplate(KitPartTemplate *this)

{
  undefined4 *puVar1;
  
  BundleTemplate::BundleTemplate((BundleTemplate *)this);
  *(undefined ***)this = &PTR_addRef_086dfac8;
  *(undefined ***)(this + 4) = &PTR_addRef_086dfb80;
  *(undefined ***)(this + 0x138) = &PTR_addRef_086dfb98;
  this[0x14d] = (KitPartTemplate)0x0;
  *(undefined4 *)(this + 0x154) = 0;
  puVar1 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<int_const,std::string>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0x154) = puVar1;
  *(undefined4 *)(this + 0x158) = 0;
  *puVar1 = 0;
  *(undefined4 *)(*(int *)(this + 0x154) + 4) = 0;
  *(int *)(*(int *)(this + 0x154) + 8) = *(int *)(this + 0x154);
  *(int *)(*(int *)(this + 0x154) + 0xc) = *(int *)(this + 0x154);
  return;
}

