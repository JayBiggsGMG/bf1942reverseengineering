/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<unsigned_short_const,unsigned_short>,std::__base_value_compare<unsigned_short,unsigned_short,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_short>>>::find_or_insert<unsigned_short,unsigned_short>
 * Entry: 00856bb8
 * Naming: semantic
 */


/* std::pair<unsigned short const, unsigned short>& std::__tree_deleter<std::pair<unsigned short
   const, unsigned short>, std::__base_value_compare<unsigned short, unsigned short,
   std::less<unsigned short> >, std::allocator<std::pair<unsigned short const, unsigned short> >
   >::find_or_insert<unsigned short, unsigned short>(unsigned short const&) */

pair * __thiscall
std::
__tree_deleter<std::pair<unsigned_short_const,unsigned_short>,std::__base_value_compare<unsigned_short,unsigned_short,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_short>>>
::find_or_insert<unsigned_short,unsigned_short>
          (__tree_deleter<std::pair<unsigned_short_const,unsigned_short>,std::__base_value_compare<unsigned_short,unsigned_short,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_short>>>
           *this,ushort *param_1)

{
  undefined8 uVar1;
  undefined1 local_20;
  undefined1 local_1f [3];
  int local_1c;
  ushort local_18;
  undefined2 local_16;
  
  uVar1 = __ZNSt14__tree_deleterISt4pairIKttESt20__base_value_compareIttSt4lessItEESaIS2_EE9find_leafItEEPNS8_4nodeERKT_RSM_Ru7__bool8SR_
                    (this,param_1,&local_1c,&local_20,local_1f);
  if ((local_1c == 0) || (*(ushort *)(local_1c + 0xc) < *param_1)) {
    local_18 = *param_1;
    local_16 = DAT_0091e668;
    local_1c = insert_node_at(this,uVar1,local_20,local_1f[0],&local_18);
  }
  return (pair *)(local_1c + 0xc);
}


