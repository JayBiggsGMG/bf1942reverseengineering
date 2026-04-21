/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::ShaderHandler::unloadAll
 * Entry: 002307a0
 * Naming: semantic
 */


/* dice::ref2::rend::ShaderHandler::unloadAll() */

void __thiscall dice::ref2::rend::ShaderHandler::unloadAll(ShaderHandler *this)

{
  std::
  __tree_deleter<std::pair<std::string_const,dice::ref2::SmartPtr<dice::ref2::SmartPtr::rend::Shader>>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::SmartPtr<dice::ref2::SmartPtr::rend::Shader>>,dice::ref2::SmartPtr::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
  ::clear((__tree_deleter<std::pair<std::string_const,dice::ref2::SmartPtr<dice::ref2::SmartPtr::rend::Shader>>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::SmartPtr<dice::ref2::SmartPtr::rend::Shader>>,dice::ref2::SmartPtr::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
           *)(this + 0xc));
  std::
  __tree_deleter<std::pair<std::string_const,dice::ref2::SmartPtr<dice::ref2::SmartPtr::rend::IShader>>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::SmartPtr<dice::ref2::SmartPtr::rend::IShader>>,dice::ref2::SmartPtr::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
  ::clear((__tree_deleter<std::pair<std::string_const,dice::ref2::SmartPtr<dice::ref2::SmartPtr::rend::IShader>>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::SmartPtr<dice::ref2::SmartPtr::rend::IShader>>,dice::ref2::SmartPtr::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
           *)(this + 0x18));
  std::__tree_deleter<std::string,dice::ref2::NoCaseStringCompare,std::allocator<std::string>>::
  clear((__tree_deleter<std::string,dice::ref2::NoCaseStringCompare,std::allocator<std::string>> *)
        (this + 0x24));
  init(this);
  return;
}


