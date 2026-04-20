/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>::find_or_insert<unsigned_int,unsigned_long>
 * Entry: 00833664
 * Naming: semantic
 */


/* std::pair<unsigned int const, unsigned long>& std::__tree_deleter<std::pair<unsigned int const,
   unsigned long>, std::__base_value_compare<unsigned int, unsigned long, std::less<unsigned int> >,
   std::allocator<std::pair<unsigned int const, unsigned long> > >::find_or_insert<unsigned int,
   unsigned long>(unsigned int const&) */

pair * __thiscall
std::
__tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
::find_or_insert<unsigned_int,unsigned_long>
          (__tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
           *this,uint *param_1)

{
  undefined8 uVar1;
  undefined1 local_20;
  undefined1 local_1f [3];
  int local_1c;
  uint local_18;
  undefined4 local_14;
  
  uVar1 = __ZNSt14__tree_deleterISt4pairIKjmESt20__base_value_compareIjmSt4lessIjEESaIS2_EE9find_leafIjEEPNS8_4nodeERKT_RSM_Ru7__bool8SR_
                    (this,param_1,&local_1c,&local_20,local_1f);
  if ((local_1c == 0) || (*(uint *)(local_1c + 0xc) < *param_1)) {
    local_18 = *param_1;
    local_14 = DAT_0090d3a0;
    local_1c = insert_node_at(this,uVar1,local_20,local_1f[0],&local_18);
  }
  return (pair *)(local_1c + 0xc);
}


