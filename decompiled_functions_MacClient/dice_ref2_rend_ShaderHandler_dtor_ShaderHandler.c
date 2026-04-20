/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::ShaderHandler::~ShaderHandler
 * Entry: 00230618
 * Naming: semantic
 */


/* dice::ref2::rend::ShaderHandler::~ShaderHandler() */

void __thiscall dice::ref2::rend::ShaderHandler::~ShaderHandler(ShaderHandler *this)

{
  *(undefined ***)this = &PTR_addRef_00914510;
  *(undefined ***)(this + 4) = &PTR_addRef_00914538;
  std::__tree_deleter<std::string,dice::ref2::NoCaseStringCompare,std::allocator<std::string>>::
  ~__tree_deleter((__tree_deleter<std::string,dice::ref2::NoCaseStringCompare,std::allocator<std::string>>
                   *)(this + 0x24));
  std::
  __tree_deleter<std::pair<std::string_const,dice::ref2::SmartPtr<dice::ref2::SmartPtr::rend::IShader>>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::SmartPtr<dice::ref2::SmartPtr::rend::IShader>>,dice::ref2::SmartPtr::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
  ::~__tree_deleter((__tree_deleter<std::pair<std::string_const,dice::ref2::SmartPtr<dice::ref2::SmartPtr::rend::IShader>>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::SmartPtr<dice::ref2::SmartPtr::rend::IShader>>,dice::ref2::SmartPtr::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                     *)(this + 0x18));
  std::
  __tree_deleter<std::pair<std::string_const,dice::ref2::SmartPtr<dice::ref2::SmartPtr::rend::Shader>>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::SmartPtr<dice::ref2::SmartPtr::rend::Shader>>,dice::ref2::SmartPtr::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
  ::~__tree_deleter((__tree_deleter<std::pair<std::string_const,dice::ref2::SmartPtr<dice::ref2::SmartPtr::rend::Shader>>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::SmartPtr<dice::ref2::SmartPtr::rend::Shader>>,dice::ref2::SmartPtr::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                     *)(this + 0xc));
  return;
}


