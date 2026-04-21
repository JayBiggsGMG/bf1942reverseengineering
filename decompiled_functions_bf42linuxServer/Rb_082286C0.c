// Original: _Rb_tree
// Cleaned: Rb
// Address: 0x082286C0


/* std::_Rb_tree<std::string, std::pair<std::string const,
   dice::ref2::SmartItf<dice::ref2::world::ILodSelectorTemplate,
   &dice::ref2::world::IID_ILodSelectorTemplate> >, std::_Select1st<std::pair<std::string const,
   dice::ref2::SmartItf<dice::ref2::world::ILodSelectorTemplate,
   &dice::ref2::world::IID_ILodSelectorTemplate> > >, dice::ref2::NoCaseStringCompare,
   std::allocator<std::pair<std::string const,
   dice::ref2::SmartItf<dice::ref2::world::ILodSelectorTemplate,
   &dice::ref2::world::IID_ILodSelectorTemplate> > > >::_Rb_tree(dice::ref2::NoCaseStringCompare
   const&, std::allocator<std::pair<std::string const,
   dice::ref2::SmartItf<dice::ref2::world::ILodSelectorTemplate,
   &dice::ref2::world::IID_ILodSelectorTemplate> > > const&) */

void std::
     _Rb_tree<std::string,std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::world::ILodSelectorTemplate,&dice::ref2::world::IID_ILodSelectorTemplate>>,std::_Select1st<std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::world::ILodSelectorTemplate,&dice::ref2::world::IID_ILodSelectorTemplate>>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::world::ILodSelectorTemplate,&dice::ref2::world::IID_ILodSelectorTemplate>>>>
     ::_Rb_tree(NoCaseStringCompare *param_1,allocator *param_2)

{
  undefined4 *puVar1;
  
  *(undefined4 *)param_1 = 0;
  puVar1 = (undefined4 *)__default_alloc_template<true,0>::allocate(0x18);
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 **)param_1 = puVar1;
  *puVar1 = 0;
  *(undefined4 *)(*(int *)param_1 + 4) = 0;
  *(int *)(*(int *)param_1 + 8) = *(int *)param_1;
  *(int *)(*(int *)param_1 + 0xc) = *(int *)param_1;
  return;
}

