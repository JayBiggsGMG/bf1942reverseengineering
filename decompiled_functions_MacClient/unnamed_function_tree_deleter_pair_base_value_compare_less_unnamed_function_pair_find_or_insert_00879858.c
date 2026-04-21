/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<wchar_t_const,unsigned_long>,std::__base_value_compare<wchar_t,unsigned_long,std::less<wchar_t>>,std::allocator<std::pair<wchar_t_const,unsigned_long>>>::find_or_insert<wchar_t,unsigned_long>
 * Entry: 00879858
 * Naming: semantic
 */


/* std::pair<wchar_t const, unsigned long>& std::__tree_deleter<std::pair<wchar_t const, unsigned
   long>, std::__base_value_compare<wchar_t, unsigned long, std::less<wchar_t> >,
   std::allocator<std::pair<wchar_t const, unsigned long> > >::find_or_insert<wchar_t, unsigned
   long>(wchar_t const&) */

pair * __thiscall
std::
__tree_deleter<std::pair<wchar_t_const,unsigned_long>,std::__base_value_compare<wchar_t,unsigned_long,std::less<wchar_t>>,std::allocator<std::pair<wchar_t_const,unsigned_long>>>
::find_or_insert<wchar_t,unsigned_long>
          (__tree_deleter<std::pair<wchar_t_const,unsigned_long>,std::__base_value_compare<wchar_t,unsigned_long,std::less<wchar_t>>,std::allocator<std::pair<wchar_t_const,unsigned_long>>>
           *this,wchar_t *param_1)

{
  undefined8 uVar1;
  undefined1 local_20;
  undefined1 local_1f [3];
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  uVar1 = __ZNSt14__tree_deleterISt4pairIKwmESt20__base_value_compareIwmSt4lessIwEESaIS2_EE9find_leafIwEEPNS8_4nodeERKT_RSM_Ru7__bool8SR_
                    (this,param_1,&local_1c,&local_20,local_1f);
  if ((local_1c == 0) || (*(int *)(local_1c + 0xc) < *(int *)param_1)) {
    local_18 = *(undefined4 *)param_1;
    local_14 = DAT_00921bfc;
    local_1c = insert_node_at(this,uVar1,local_20,local_1f[0],&local_18);
  }
  return (pair *)(local_1c + 0xc);
}


