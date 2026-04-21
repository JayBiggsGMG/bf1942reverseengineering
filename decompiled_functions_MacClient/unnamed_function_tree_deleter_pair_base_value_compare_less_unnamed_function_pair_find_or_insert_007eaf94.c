/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<void_const*const,char>,std::__base_value_compare<void_const*,char,std::less<void_const*>>,std::allocator<std::pair<void_const*const,char>>>::find_or_insert<void_const*,char>
 * Entry: 007eaf94
 * Naming: semantic
 */


/* std::pair<void const* const, char>& std::__tree_deleter<std::pair<void const* const, char>,
   std::__base_value_compare<void const*, char, std::less<void const*> >,
   std::allocator<std::pair<void const* const, char> > >::find_or_insert<void const*, char>(void
   const* const&) */

pair * __thiscall
std::
__tree_deleter<std::pair<void_const*const,char>,std::__base_value_compare<void_const*,char,std::less<void_const*>>,std::allocator<std::pair<void_const*const,char>>>
::find_or_insert<void_const*,char>
          (__tree_deleter<std::pair<void_const*const,char>,std::__base_value_compare<void_const*,char,std::less<void_const*>>,std::allocator<std::pair<void_const*const,char>>>
           *this,void **param_1)

{
  undefined8 uVar1;
  undefined1 local_20;
  undefined1 local_1f [3];
  int local_1c;
  void *local_18;
  undefined1 local_14;
  
  uVar1 = __ZNSt14__tree_deleterISt4pairIKPKvcESt20__base_value_compareIS2_cSt4lessIS2_EESaIS4_EE9find_leafIS2_EEPNSK_4nodeERKT_RSO_Ru7__bool8ST_
                    (this,param_1,&local_1c,&local_20,local_1f);
  if ((local_1c == 0) || (*(void **)(local_1c + 0xc) < *param_1)) {
    local_18 = *param_1;
    local_14 = DAT_008f1dd1;
    local_1c = __ZNSt14__tree_deleterISt4pairIKPKvcESt20__base_value_compareIS2_cSt4lessIS2_EESaIS4_EE14insert_node_atEPNSK_4nodeEu7__bool8u7__bool8RKS4_
                         (this,uVar1,local_20,local_1f[0],&local_18);
  }
  return (pair *)(local_1c + 0xc);
}


