/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<unsigned_long_long_const,unsigned_long>,std::__base_value_compare<unsigned_long_long,unsigned_long,std::less<unsigned_long_long>>,std::allocator<std::pair<unsigned_long_long_const,unsigned_long>>>::find_or_insert<unsigned_long_long,unsigned_long>
 * Entry: 00881194
 * Naming: semantic
 */


/* std::pair<unsigned long long const, unsigned long>& std::__tree_deleter<std::pair<unsigned long
   long const, unsigned long>, std::__base_value_compare<unsigned long long, unsigned long,
   std::less<unsigned long long> >, std::allocator<std::pair<unsigned long long const, unsigned
   long> > >::find_or_insert<unsigned long long, unsigned long>(unsigned long long const&) */

pair * __thiscall
std::
__tree_deleter<std::pair<unsigned_long_long_const,unsigned_long>,std::__base_value_compare<unsigned_long_long,unsigned_long,std::less<unsigned_long_long>>,std::allocator<std::pair<unsigned_long_long_const,unsigned_long>>>
::find_or_insert<unsigned_long_long,unsigned_long>
          (__tree_deleter<std::pair<unsigned_long_long_const,unsigned_long>,std::__base_value_compare<unsigned_long_long,unsigned_long,std::less<unsigned_long_long>>,std::allocator<std::pair<unsigned_long_long_const,unsigned_long>>>
           *this,ulonglong *param_1)

{
  undefined8 uVar1;
  undefined1 local_30;
  undefined1 local_2f [3];
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  uVar1 = __ZNSt14__tree_deleterISt4pairIKymESt20__base_value_compareIymSt4lessIyEESaIS2_EE9find_leafIyEEPNS8_4nodeERKT_RSM_Ru7__bool8SR_
                    (this,param_1,&local_2c,&local_30,local_2f);
  if ((local_2c == 0) ||
     ((ulonglong)*(uint *)(local_2c + 0xc) < (ulonglong)*(uint *)param_1 ||
      (ulonglong)*(uint *)(local_2c + 0xc) - (ulonglong)*(uint *)param_1 <
      (ulonglong)(*(uint *)(local_2c + 0x10) < (uint)*param_1))) {
    local_28 = *(undefined4 *)param_1;
    local_24 = (undefined4)*param_1;
    local_20 = DAT_00927074;
    local_2c = insert_node_at(this,uVar1,local_30,local_2f[0],&local_28);
  }
  return (pair *)(local_2c + 0xc);
}


