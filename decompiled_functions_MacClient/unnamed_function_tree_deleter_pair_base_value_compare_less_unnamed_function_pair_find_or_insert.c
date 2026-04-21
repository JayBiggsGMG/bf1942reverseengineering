/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<unsigned_long_const,unsigned_long>,std::__base_value_compare<unsigned_long,unsigned_long,std::less<unsigned_long>>,std::allocator<std::pair<unsigned_long_const,unsigned_long>>>::find_or_insert<unsigned_long,unsigned_long>
 * Entry: 007eaef0
 * Naming: semantic
 */


/* std::pair<unsigned long const, unsigned long>& std::__tree_deleter<std::pair<unsigned long const,
   unsigned long>, std::__base_value_compare<unsigned long, unsigned long, std::less<unsigned long>
   >, std::allocator<std::pair<unsigned long const, unsigned long> > >::find_or_insert<unsigned
   long, unsigned long>(unsigned long const&) */

pair * __thiscall
std::
__tree_deleter<std::pair<unsigned_long_const,unsigned_long>,std::__base_value_compare<unsigned_long,unsigned_long,std::less<unsigned_long>>,std::allocator<std::pair<unsigned_long_const,unsigned_long>>>
::find_or_insert<unsigned_long,unsigned_long>
          (__tree_deleter<std::pair<unsigned_long_const,unsigned_long>,std::__base_value_compare<unsigned_long,unsigned_long,std::less<unsigned_long>>,std::allocator<std::pair<unsigned_long_const,unsigned_long>>>
           *this,ulong *param_1)

{
  undefined8 uVar1;
  undefined1 local_20;
  undefined1 local_1f [3];
  int local_1c;
  ulong local_18;
  undefined4 local_14;
  
  uVar1 = __ZNSt14__tree_deleterISt4pairIKmmESt20__base_value_compareImmSt4lessImEESaIS2_EE9find_leafImEEPNS8_4nodeERKT_RSM_Ru7__bool8SR_
                    (this,param_1,&local_1c,&local_20,local_1f);
  if ((local_1c == 0) || (*(uint *)(local_1c + 0xc) < *param_1)) {
    local_18 = *param_1;
    local_14 = DAT_008f1dd4;
    local_1c = insert_node_at(this,uVar1,local_20,local_1f[0],&local_18);
  }
  return (pair *)(local_1c + 0xc);
}


