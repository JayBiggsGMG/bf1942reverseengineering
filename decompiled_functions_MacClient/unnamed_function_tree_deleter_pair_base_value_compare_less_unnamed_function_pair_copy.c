/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>::copy
 * Entry: 00835e74
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x00835fcc) */
/* std::__tree_deleter<std::pair<unsigned int const, unsigned long>,
   std::__base_value_compare<unsigned int, unsigned long, std::less<unsigned int> >,
   std::allocator<std::pair<unsigned int const, unsigned long> >
   >::copy(std::__tree_deleter<std::pair<unsigned int const, unsigned long>,
   std::__base_value_compare<unsigned int, unsigned long, std::less<unsigned int> >,
   std::allocator<std::pair<unsigned int const, unsigned long> > > const&) */

void __thiscall
std::
__tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
::copy(__tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
       *this,__tree_deleter *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_38;
  undefined4 *local_34;
  undefined4 *local_30;
  
  if (*(int *)(param_1 + 4) != 0) {
    puVar2 = operator_new(0x14);
    if (puVar2 == (undefined4 *)0x0) {
      _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
      _abort();
    }
    iVar1 = *(int *)(param_1 + 4);
    if (puVar2 + 3 != (undefined4 *)0x0) {
      puVar2[3] = *(undefined4 *)(iVar1 + 0xc);
      puVar2[4] = *(undefined4 *)(iVar1 + 0x10);
    }
    __tree_deleter((__base_value_compare *)&local_38,(allocator *)(this + 8));
    iVar1 = *(int *)(param_1 + 4);
    puVar2[1] = 0;
    *puVar2 = 0;
    puVar2[2] = (uint)&local_34 | puVar2[2] & 1;
    if ((*(uint *)(iVar1 + 8) & 1) == 0) {
      puVar2[2] = puVar2[2] & 0xfffffffe;
    }
    else {
      puVar2[2] = puVar2[2] | 1;
    }
    local_38 = 1;
    local_34 = puVar2;
    local_30 = puVar2;
    if (*(int *)(*(int *)(param_1 + 4) + 4) != 0) {
      __ZNSt14__tree_deleterISt4pairIKjmESt20__base_value_compareIjmSt4lessIjEESaIS2_EE13copy_childrenEPNS8_4nodeESL_u7__bool8
                (&local_38,puVar2,*(int *)(param_1 + 4),0);
    }
    if (**(int **)(param_1 + 4) != 0) {
      __ZNSt14__tree_deleterISt4pairIKjmESt20__base_value_compareIjmSt4lessIjEESaIS2_EE13copy_childrenEPNS8_4nodeESL_u7__bool8
                (&local_38,local_34,*(int **)(param_1 + 4),1);
    }
    swap(this,(__tree_deleter *)&local_38);
    ~__tree_deleter((__tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
                     *)&local_38);
  }
  return;
}


