/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectTemplateManager::registerTemplateClass
 * Entry: 0018f2dc
 * Naming: semantic
 */


/* dice::ref2::world::ObjectTemplateManager::registerTemplateClass(unsigned int, std::string const&)
    */

void __thiscall
dice::ref2::world::ObjectTemplateManager::registerTemplateClass
          (ObjectTemplateManager *this,uint param_1,string *param_2)

{
  string sVar1;
  ulonglong uVar2;
  int iVar3;
  __map_do_transform *p_Var4;
  ObjectTemplateManager *pOVar5;
  uint uStack0000001c;
  ObjectTemplateManager *local_20 [8];
  
  sVar1 = *param_2;
  local_20[0] = *(ObjectTemplateManager **)(this + 0x38);
  uStack0000001c = param_1;
  do {
    if (local_20[0] == this + 0x34) {
LAB_0018f37c:
      p_Var4 = std::
               __tree_deleter<std::pair<unsigned_int_const,std::string>,std::__map_do_transform<unsigned_int,std::string,std::less<unsigned_int>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
               ::find_or_insert<unsigned_int,std::string>
                         ((__tree_deleter<std::pair<unsigned_int_const,std::string>,std::__map_do_transform<unsigned_int,std::string,std::less<unsigned_int>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                           *)(this + 0x30),&stack0x0000001c);
      std::string::assign((string *)(p_Var4 + 4),param_2);
      return;
    }
    if (((ulonglong)(byte)local_20[0][0x10] << 0x20) >> 0x27 == 0) {
      pOVar5 = local_20[0] + 0x11;
    }
    else {
      pOVar5 = *(ObjectTemplateManager **)(local_20[0] + 0x18);
    }
    if (((ulonglong)(byte)sVar1 << 0x20) >> 0x27 == 0) {
      uVar2 = (longlong)(int)param_2 + 1;
    }
    else {
      uVar2 = (ulonglong)*(uint *)(param_2 + 8);
    }
    iVar3 = _stricmp(uVar2,pOVar5);
    if (iVar3 == 0) {
      __ZNSt14__tree_deleterISt4pairIKjSsENSt18__map_do_transformIjSsSt4lessIjESaIS3_ELu7__bool80EE13value_compareESaIS3_EE5eraseENSL_18__generic_iteratorILu7__bool81EEE
                (this + 0x30,local_20[0]);
      goto LAB_0018f37c;
    }
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
              ((__tree_node_base **)local_20);
  } while( true );
}


