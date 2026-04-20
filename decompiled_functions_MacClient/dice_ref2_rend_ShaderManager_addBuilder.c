/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::ShaderManager::addBuilder
 * Entry: 00231308
 * Naming: semantic
 */


/* dice::ref2::rend::ShaderManager::addBuilder(dice::ref2::rend::ISubShaderBuilder*) */

void __thiscall
dice::ref2::rend::ShaderManager::addBuilder(ShaderManager *this,ISubShaderBuilder *param_1)

{
  string *psVar1;
  __map_do_transform *p_Var2;
  
  (*(code *)**(undefined4 **)param_1)(param_1);
  psVar1 = (string *)(**(code **)(*(int *)param_1 + 0xc))(param_1);
  p_Var2 = std::
           __tree_deleter<std::pair<std::string_const,dice::ref2::SmartPtr<dice::ref2::SmartPtr::rend::ISubShaderBuilder>>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::SmartPtr<dice::ref2::SmartPtr::rend::ISubShaderBuilder>>,dice::ref2::SmartPtr::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
           ::
           find_or_insert<std::string,std::pair<std::string_const,dice::ref2::SmartPtr<dice::ref2::SmartPtr::rend::ISubShaderBuilder>>>
                     ((__tree_deleter<std::pair<std::string_const,dice::ref2::SmartPtr<dice::ref2::SmartPtr::rend::ISubShaderBuilder>>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::SmartPtr<dice::ref2::SmartPtr::rend::ISubShaderBuilder>>,dice::ref2::SmartPtr::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                       *)(this + 0x2c),psVar1);
  if (*(int **)(p_Var2 + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)(p_Var2 + 0xc) + 4))();
    *(undefined4 *)(p_Var2 + 0xc) = 0;
  }
  *(ISubShaderBuilder **)(p_Var2 + 0xc) = param_1;
  return;
}


