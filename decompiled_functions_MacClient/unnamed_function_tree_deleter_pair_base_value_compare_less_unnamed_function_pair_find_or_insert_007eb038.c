/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<unsigned_long_const,char>,std::__base_value_compare<unsigned_long,char,std::less<unsigned_long>>,std::allocator<std::pair<unsigned_long_const,char>>>::find_or_insert<unsigned_long,char>
 * Entry: 007eb038
 * Naming: semantic
 */


/* std::pair<unsigned long const, char>& std::__tree_deleter<std::pair<unsigned long const, char>,
   std::__base_value_compare<unsigned long, char, std::less<unsigned long> >,
   std::allocator<std::pair<unsigned long const, char> > >::find_or_insert<unsigned long,
   char>(unsigned long const&) */

pair * __thiscall
std::
__tree_deleter<std::pair<unsigned_long_const,char>,std::__base_value_compare<unsigned_long,char,std::less<unsigned_long>>,std::allocator<std::pair<unsigned_long_const,char>>>
::find_or_insert<unsigned_long,char>
          (__tree_deleter<std::pair<unsigned_long_const,char>,std::__base_value_compare<unsigned_long,char,std::less<unsigned_long>>,std::allocator<std::pair<unsigned_long_const,char>>>
           *this,ulong *param_1)

{
  undefined8 uVar1;
  undefined1 local_20;
  undefined1 local_1f [3];
  int local_1c;
  ulong local_18;
  undefined1 local_14;
  
  uVar1 = __ZNSt14__tree_deleterISt4pairIKmcESt20__base_value_compareImcSt4lessImEESaIS2_EE9find_leafImEEPNS8_4nodeERKT_RSM_Ru7__bool8SR_
                    (this,param_1,&local_1c,&local_20,local_1f);
  if ((local_1c == 0) || (*(uint *)(local_1c + 0xc) < *param_1)) {
    local_18 = *param_1;
    local_14 = DAT_008f1dd0;
    local_1c = insert_node_at(this,uVar1,local_20,local_1f[0],&local_18);
  }
  return (pair *)(local_1c + 0xc);
}


