/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>::find_or_insert<int,unsigned_long>
 * Entry: 00854300
 * Naming: semantic
 */


/* std::pair<int const, unsigned long>& std::__tree_deleter<std::pair<int const, unsigned long>,
   std::__base_value_compare<int, unsigned long, std::less<int> >, std::allocator<std::pair<int
   const, unsigned long> > >::find_or_insert<int, unsigned long>(int const&) */

pair * __thiscall
std::
__tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
::find_or_insert<int,unsigned_long>
          (__tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
           *this,int *param_1)

{
  undefined8 uVar1;
  undefined1 local_20;
  undefined1 local_1f [3];
  int local_1c;
  int local_18;
  undefined4 local_14;
  
  uVar1 = __ZNSt14__tree_deleterISt4pairIKimESt20__base_value_compareIimSt4lessIiEESaIS2_EE9find_leafIiEEPNS8_4nodeERKT_RSM_Ru7__bool8SR_
                    (this,param_1,&local_1c,&local_20,local_1f);
  if ((local_1c == 0) || (*(int *)(local_1c + 0xc) < *param_1)) {
    local_18 = *param_1;
    local_14 = DAT_0091acb0;
    local_1c = insert_node_at(this,uVar1,local_20,local_1f[0],&local_18);
  }
  return (pair *)(local_1c + 0xc);
}


