/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>::find_or_insert<unsigned_short,unsigned_long>
 * Entry: 00857b34
 * Naming: semantic
 */


/* std::pair<unsigned short const, unsigned long>& std::__tree_deleter<std::pair<unsigned short
   const, unsigned long>, std::__base_value_compare<unsigned short, unsigned long,
   std::less<unsigned short> >, std::allocator<std::pair<unsigned short const, unsigned long> >
   >::find_or_insert<unsigned short, unsigned long>(unsigned short const&) */

pair * __thiscall
std::
__tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
::find_or_insert<unsigned_short,unsigned_long>
          (__tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
           *this,ushort *param_1)

{
  undefined8 uVar1;
  undefined1 local_20;
  undefined1 local_1f [3];
  int local_1c;
  ushort local_18 [2];
  undefined4 local_14;
  
  uVar1 = __ZNSt14__tree_deleterISt4pairIKtmESt20__base_value_compareItmSt4lessItEESaIS2_EE9find_leafItEEPNS8_4nodeERKT_RSM_Ru7__bool8SR_
                    (this,param_1,&local_1c,&local_20,local_1f);
  if ((local_1c == 0) || (*(ushort *)(local_1c + 0xc) < *param_1)) {
    local_18[0] = *param_1;
    local_14 = DAT_0091e7dc;
    local_1c = insert_node_at(this,uVar1,local_20,local_1f[0],local_18);
  }
  return (pair *)(local_1c + 0xc);
}


