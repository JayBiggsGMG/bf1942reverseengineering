/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<void_const*const,std::string>,std::__base_value_compare<void_const*,std::string,std::less<void_const*>>,std::allocator<std::__base_value_compare>>::find_or_insert<void_const*,std::string>
 * Entry: 008d37dc
 * Naming: semantic
 */


/* std::__base_value_compare& std::__tree_deleter<std::pair<void const* const, std::string >,
   std::__base_value_compare<void const*, std::string, std::less<void const*> >,
   std::allocator<std::__base_value_compare> >::find_or_insert<void const*, std::string >(void
   const* const&) */

__base_value_compare * __thiscall
std::
__tree_deleter<std::pair<void_const*const,std::string>,std::__base_value_compare<void_const*,std::string,std::less<void_const*>>,std::allocator<std::__base_value_compare>>
::find_or_insert<void_const*,std::string>
          (__tree_deleter<std::pair<void_const*const,std::string>,std::__base_value_compare<void_const*,std::string,std::less<void_const*>>,std::allocator<std::__base_value_compare>>
           *this,void **param_1)

{
  undefined8 uVar1;
  int iVar2;
  undefined1 local_40;
  undefined1 local_3f [3];
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  void *local_28;
  string asStack_24 [36];
  
  uVar1 = __ZNSt14__tree_deleterISt4pairIKPKvSsESt20__base_value_compareIS2_SsSt4lessIS2_EESaIS5_EE9find_leafIS2_EEPNSL_4nodeERKT_RSP_Ru7__bool8SU_
                    (this,param_1,&local_3c,&local_40,local_3f);
  if ((local_3c == 0) || (iVar2 = local_3c, *(void **)(local_3c + 0xc) < *param_1)) {
    local_28 = *param_1;
    local_38 = 0;
    local_34 = 0;
    local_30 = 0;
    string::string(asStack_24,(string *)&local_38);
    iVar2 = __ZNSt14__tree_deleterISt4pairIKPKvSsESt20__base_value_compareIS2_SsSt4lessIS2_EESaIS5_EE14insert_node_atEPNSL_4nodeEu7__bool8u7__bool8RKS5_
                      (this,uVar1,local_40,local_3f[0],&local_28);
    string::~string(asStack_24);
    string::~string((string *)&local_38);
  }
  return (__base_value_compare *)(iVar2 + 0xc);
}


