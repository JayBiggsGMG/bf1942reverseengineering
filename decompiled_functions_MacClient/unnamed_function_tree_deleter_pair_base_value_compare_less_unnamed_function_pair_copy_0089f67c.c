/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>::copy
 * Entry: 0089f67c
 * Naming: semantic
 */


/* std::__tree_deleter<std::pair<int const, unsigned long>, std::__base_value_compare<int, unsigned
   long, std::less<int> >, std::allocator<std::pair<int const, unsigned long> >
   >::copy(std::__tree_deleter<std::pair<int const, unsigned long>, std::__base_value_compare<int,
   unsigned long, std::less<int> >, std::allocator<std::pair<int const, unsigned long> > > const&)
    */

void __thiscall
std::
__tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
::copy(__tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
       *this,__tree_deleter *param_1)

{
  undefined4 *local_120;
  undefined4 *local_11c;
  undefined4 *local_118;
  undefined4 **local_114;
  undefined4 *local_110;
  __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
  *local_10c;
  void *local_108;
  void *local_104;
  undefined4 *local_100;
  int local_fc;
  undefined4 *local_f8;
  undefined4 *local_f4;
  undefined4 **local_f0;
  undefined4 **local_ec;
  __tree_deleter *local_e8;
  int local_e4;
  __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
  *local_e0;
  __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
  *local_dc;
  undefined4 **local_d8;
  __tree_deleter *local_d4;
  int local_d0;
  undefined4 *local_cc;
  undefined4 *local_c8;
  undefined4 local_c4;
  __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
  *local_c0;
  allocator *local_bc;
  undefined4 *local_b8;
  undefined4 *local_b4;
  undefined4 **local_b0;
  undefined4 *local_ac;
  __tree_deleter *local_a8;
  int local_a4;
  undefined4 *local_a0;
  undefined4 *local_9c;
  undefined4 *local_98;
  undefined4 *local_94;
  undefined4 **local_90;
  undefined4 **local_8c;
  undefined4 *local_88;
  undefined4 **local_84;
  undefined4 **local_80;
  undefined4 local_7c;
  undefined4 **local_78;
  undefined4 local_74;
  undefined4 **local_70;
  undefined4 *local_6c;
  undefined4 *local_68;
  __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
  *local_60;
  undefined4 *local_5c;
  undefined4 local_58;
  undefined4 *local_54;
  undefined4 *local_50;
  
  local_e4 = *(int *)(param_1 + 4);
  local_e8 = param_1 + 4;
  if (local_e4 != 0) {
    local_10c = this + 4;
    local_e0 = this + 4;
    local_dc = local_10c;
    local_108 = operator_new(0x14);
    local_104 = local_108;
    if (local_108 == (void *)0x0) {
      _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
      _abort();
    }
    local_d8 = &local_120;
    local_d4 = param_1 + 4;
    local_f0 = &local_120;
    local_11c = local_120 + 3;
    local_5c = local_120;
    local_d0 = *(int *)local_d4;
    local_100 = local_120;
    local_f4 = local_120;
    local_cc = local_120;
    if (local_11c != (undefined4 *)0x0) {
      *local_11c = *(undefined4 *)(local_d0 + 0xc);
      local_c4 = *(undefined4 *)(local_d0 + 0x10);
      local_120[4] = local_c4;
    }
    local_bc = (allocator *)(this + 8);
    local_118 = local_11c;
    local_c8 = local_11c;
    local_c0 = this;
    local_60 = this + 4;
    __tree_deleter((__base_value_compare *)&local_58,local_bc);
    local_50 = local_5c;
    local_114 = &local_54;
    local_a8 = param_1 + 4;
    local_5c[1] = 0;
    *local_5c = 0;
    local_b4 = local_5c;
    local_b8 = local_5c;
    local_5c[2] = (uint)local_114 | local_5c[2] & 1;
    local_fc = *(int *)local_a8;
    local_ac = local_5c;
    local_a0 = local_5c;
    if ((*(uint *)(local_fc + 8) & 1) == 0) {
      local_5c[2] = local_5c[2] & 0xfffffffe;
    }
    else {
      local_5c[2] = local_5c[2] | 1;
    }
    local_90 = &local_54;
    local_84 = &local_54;
    local_54 = local_5c;
    local_88 = &local_58;
    local_5c = (undefined4 *)0x0;
    local_58 = 1;
    local_9c = local_50;
    local_110 = local_50;
    local_98 = local_50;
    local_94 = local_50;
    local_b0 = local_114;
    local_a4 = local_fc;
    local_8c = local_90;
    local_80 = local_84;
    if (*(int *)(*(int *)(param_1 + 4) + 4) != 0) {
      local_7c = *(undefined4 *)(param_1 + 4);
      local_78 = &local_54;
      __ZNSt14__tree_deleterISt4pairIKimESt20__base_value_compareIimSt4lessIiEESaIS2_EE13copy_childrenEPNS8_4nodeESL_u7__bool8
                (&local_58,local_50,local_7c,0);
    }
    if (**(int **)(param_1 + 4) != 0) {
      local_74 = *(undefined4 *)(param_1 + 4);
      local_70 = &local_54;
      __ZNSt14__tree_deleterISt4pairIKimESt20__base_value_compareIimSt4lessIiEESaIS2_EE13copy_childrenEPNS8_4nodeESL_u7__bool8
                (&local_58,local_54,local_74,1);
    }
    swap(this,(__tree_deleter *)&local_58);
    ~__tree_deleter((__tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
                     *)&local_58);
    local_6c = local_5c;
    if (local_5c != (undefined4 *)0x0) {
      local_ec = &local_5c;
      local_68 = local_5c;
      local_f8 = local_5c;
      operator_delete(local_5c);
    }
  }
  return;
}


