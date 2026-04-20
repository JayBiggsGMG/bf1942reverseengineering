/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<int_const,char>,std::__base_value_compare<int,char,std::less<int>>,std::allocator<std::pair<int_const,char>>>::find_or_insert<int,char>
 * Entry: 0083882c
 * Naming: semantic
 */


/* std::pair<int const, char>& std::__tree_deleter<std::pair<int const, char>,
   std::__base_value_compare<int, char, std::less<int> >, std::allocator<std::pair<int const, char>
   > >::find_or_insert<int, char>(int const&) */

pair * __thiscall
std::
__tree_deleter<std::pair<int_const,char>,std::__base_value_compare<int,char,std::less<int>>,std::allocator<std::pair<int_const,char>>>
::find_or_insert<int,char>
          (__tree_deleter<std::pair<int_const,char>,std::__base_value_compare<int,char,std::less<int>>,std::allocator<std::pair<int_const,char>>>
           *this,int *param_1)

{
  undefined8 uVar1;
  undefined1 local_20;
  undefined1 local_1f [3];
  int local_1c;
  int local_18;
  undefined1 local_14;
  
  uVar1 = __ZNSt14__tree_deleterISt4pairIKicESt20__base_value_compareIicSt4lessIiEESaIS2_EE9find_leafIiEEPNS8_4nodeERKT_RSM_Ru7__bool8SR_
                    (this,param_1,&local_1c,&local_20,local_1f);
  if ((local_1c == 0) || (*(int *)(local_1c + 0xc) < *param_1)) {
    local_18 = *param_1;
    local_14 = DAT_00910804;
    local_1c = insert_node_at(this,uVar1,local_20,local_1f[0],&local_18);
  }
  return (pair *)(local_1c + 0xc);
}


