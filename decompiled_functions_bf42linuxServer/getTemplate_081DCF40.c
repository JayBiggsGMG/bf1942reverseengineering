// Original: getTemplate
// Cleaned: getTemplate
// Address: 0x081DCF40


/* dice::ref2::world::ObjectTemplateManager::getTemplate(unsigned int) const */

undefined4 dice::ref2::world::ObjectTemplateManager::getTemplate(uint param_1)

{
  undefined4 uVar1;
  uint in_ECX;
  uint local_c;
  
  local_c = in_ECX;
  std::
  _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::world::IObjectTemplate_const*>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::world::IObjectTemplate_const*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::world::IObjectTemplate_const*>>>
  ::find(&local_c);
  if (local_c == *(uint *)(param_1 + 8)) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(local_c + 0x14);
  }
  return uVar1;
}

