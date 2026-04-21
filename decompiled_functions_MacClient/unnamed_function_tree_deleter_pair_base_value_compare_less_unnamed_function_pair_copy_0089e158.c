/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<unsigned_int_const,unsigned_short>,std::__base_value_compare<unsigned_int,unsigned_short,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>::copy
 * Entry: 0089e158
 * Naming: semantic
 */


/* std::__tree_deleter<std::pair<unsigned int const, unsigned short>,
   std::__base_value_compare<unsigned int, unsigned short, std::less<unsigned int> >,
   std::allocator<std::pair<unsigned int const, unsigned short> >
   >::copy(std::__tree_deleter<std::pair<unsigned int const, unsigned short>,
   std::__base_value_compare<unsigned int, unsigned short, std::less<unsigned int> >,
   std::allocator<std::pair<unsigned int const, unsigned short> > > const&) */

void __thiscall
std::
__tree_deleter<std::pair<unsigned_int_const,unsigned_short>,std::__base_value_compare<unsigned_int,unsigned_short,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>
::copy(__tree_deleter<std::pair<unsigned_int_const,unsigned_short>,std::__base_value_compare<unsigned_int,unsigned_short,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>
       *this,__tree_deleter *param_1)

{
  undefined4 *local_110;
  undefined4 *local_10c;
  undefined4 *local_108;
  undefined4 **local_104;
  undefined4 *local_100;
  __tree_deleter<std::pair<unsigned_int_const,unsigned_short>,std::__base_value_compare<unsigned_int,unsigned_short,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>
  *local_fc;
  void *local_f8;
  void *local_f4;
  undefined4 *local_f0;
  int local_ec;
  undefined4 *local_e8;
  undefined4 *local_e4;
  undefined4 **local_e0;
  undefined4 **local_dc;
  __tree_deleter *local_d8;
  int local_d4;
  __tree_deleter<std::pair<unsigned_int_const,unsigned_short>,std::__base_value_compare<unsigned_int,unsigned_short,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>
  *local_d0;
  __tree_deleter<std::pair<unsigned_int_const,unsigned_short>,std::__base_value_compare<unsigned_int,unsigned_short,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>
  *local_cc;
  undefined4 **local_c8;
  __tree_deleter *local_c4;
  int local_c0;
  undefined4 *local_bc;
  undefined4 *local_b8;
  __tree_deleter<std::pair<unsigned_int_const,unsigned_short>,std::__base_value_compare<unsigned_int,unsigned_short,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>
  *local_b4;
  allocator *local_b0;
  undefined4 *local_ac;
  undefined4 *local_a8;
  undefined4 **local_a4;
  undefined4 *local_a0;
  __tree_deleter *local_9c;
  int local_98;
  undefined4 *local_94;
  undefined4 *local_90;
  undefined4 *local_8c;
  undefined4 *local_88;
  undefined4 **local_84;
  undefined4 **local_80;
  undefined4 *local_7c;
  undefined4 **local_78;
  undefined4 **local_74;
  undefined4 local_70;
  undefined4 **local_6c;
  undefined4 local_68;
  undefined4 **local_64;
  undefined4 *local_60;
  undefined4 *local_5c;
  __tree_deleter<std::pair<unsigned_int_const,unsigned_short>,std::__base_value_compare<unsigned_int,unsigned_short,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>
  *local_58;
  undefined4 *local_54;
  undefined4 local_50;
  undefined4 *local_4c;
  undefined4 *local_48;
  
  local_d4 = *(int *)(param_1 + 4);
  local_d8 = param_1 + 4;
  if (local_d4 != 0) {
    local_fc = this + 4;
    local_d0 = this + 4;
    local_cc = local_fc;
    local_f8 = operator_new(0x14);
    local_f4 = local_f8;
    if (local_f8 == (void *)0x0) {
      _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
      _abort();
    }
    local_c8 = &local_110;
    local_c4 = param_1 + 4;
    local_e0 = &local_110;
    local_10c = local_110 + 3;
    local_54 = local_110;
    local_c0 = *(int *)local_c4;
    local_f0 = local_110;
    local_e4 = local_110;
    local_bc = local_110;
    if (local_10c != (undefined4 *)0x0) {
      *local_10c = *(undefined4 *)(local_c0 + 0xc);
      *(undefined2 *)(local_110 + 4) = *(undefined2 *)(local_c0 + 0x10);
    }
    local_b0 = (allocator *)(this + 8);
    local_108 = local_10c;
    local_b8 = local_10c;
    local_b4 = this;
    local_58 = this + 4;
    __tree_deleter((__base_value_compare *)&local_50,local_b0);
    local_48 = local_54;
    local_104 = &local_4c;
    local_9c = param_1 + 4;
    local_54[1] = 0;
    *local_54 = 0;
    local_a8 = local_54;
    local_ac = local_54;
    local_54[2] = (uint)local_104 | local_54[2] & 1;
    local_ec = *(int *)local_9c;
    local_a0 = local_54;
    local_94 = local_54;
    if ((*(uint *)(local_ec + 8) & 1) == 0) {
      local_54[2] = local_54[2] & 0xfffffffe;
    }
    else {
      local_54[2] = local_54[2] | 1;
    }
    local_84 = &local_4c;
    local_78 = &local_4c;
    local_4c = local_54;
    local_7c = &local_50;
    local_54 = (undefined4 *)0x0;
    local_50 = 1;
    local_90 = local_48;
    local_100 = local_48;
    local_8c = local_48;
    local_88 = local_48;
    local_a4 = local_104;
    local_98 = local_ec;
    local_80 = local_84;
    local_74 = local_78;
    if (*(int *)(*(int *)(param_1 + 4) + 4) != 0) {
      local_70 = *(undefined4 *)(param_1 + 4);
      local_6c = &local_4c;
      __ZNSt14__tree_deleterISt4pairIKjtESt20__base_value_compareIjtSt4lessIjEESaIS2_EE13copy_childrenEPNS8_4nodeESL_u7__bool8
                (&local_50,local_48,local_70,0);
    }
    if (**(int **)(param_1 + 4) != 0) {
      local_68 = *(undefined4 *)(param_1 + 4);
      local_64 = &local_4c;
      __ZNSt14__tree_deleterISt4pairIKjtESt20__base_value_compareIjtSt4lessIjEESaIS2_EE13copy_childrenEPNS8_4nodeESL_u7__bool8
                (&local_50,local_4c,local_68,1);
    }
    swap(this,(__tree_deleter *)&local_50);
    ~__tree_deleter((__tree_deleter<std::pair<unsigned_int_const,unsigned_short>,std::__base_value_compare<unsigned_int,unsigned_short,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>
                     *)&local_50);
    local_60 = local_54;
    if (local_54 != (undefined4 *)0x0) {
      local_dc = &local_54;
      local_5c = local_54;
      local_e8 = local_54;
      operator_delete(local_54);
    }
  }
  return;
}


