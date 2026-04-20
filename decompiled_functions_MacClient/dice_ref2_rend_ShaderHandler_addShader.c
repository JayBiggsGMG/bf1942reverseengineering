/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::ShaderHandler::addShader
 * Entry: 00230bdc
 * Naming: semantic
 */


/* dice::ref2::rend::ShaderHandler::addShader(std::string const&, dice::ref2::rend::IShader*) */

void __thiscall
dice::ref2::rend::ShaderHandler::addShader(ShaderHandler *this,string *param_1,IShader *param_2)

{
  __map_do_transform *p_Var1;
  
  p_Var1 = std::
           __tree_deleter<std::pair<std::string_const,dice::ref2::SmartPtr<dice::ref2::SmartPtr::rend::IShader>>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::SmartPtr<dice::ref2::SmartPtr::rend::IShader>>,dice::ref2::SmartPtr::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
           ::
           find_or_insert<std::string,std::pair<std::string_const,dice::ref2::SmartPtr<dice::ref2::SmartPtr::rend::IShader>>>
                     ((__tree_deleter<std::pair<std::string_const,dice::ref2::SmartPtr<dice::ref2::SmartPtr::rend::IShader>>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::SmartPtr<dice::ref2::SmartPtr::rend::IShader>>,dice::ref2::SmartPtr::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                       *)(this + 0x18),param_1);
  if (*(int **)(p_Var1 + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)(p_Var1 + 0xc) + 4))();
    *(undefined4 *)(p_Var1 + 0xc) = 0;
  }
  *(IShader **)(p_Var1 + 0xc) = param_2;
  return;
}


