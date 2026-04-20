/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISt4pairIKiN4dice4ref22io14NetworkManager16ObjectDescriptorEENSt18__map_do_transformIiS6_St4lessIiESaIS7_ELu7__bool80EE13value_compareESaIS7_EE14insert_node_atEPNSP_4nodeEu7__bool8u7__bool8RKS7_
 * Entry: 0084b8b4
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x0084b9c0) */

__tree_node_base *
__ZNSt14__tree_deleterISt4pairIKiN4dice4ref22io14NetworkManager16ObjectDescriptorEENSt18__map_do_transformIiS6_St4lessIiESaIS7_ELu7__bool80EE13value_compareESaIS7_EE14insert_node_atEPNSP_4nodeEu7__bool8u7__bool8RKS7_
          (int *param_1,undefined4 *param_2,char param_3,char param_4,pair *param_5)

{
  __tree_node_base *p_Var1;
  pair<int_const,dice::ref2::io::NetworkManager::ObjectDescriptor> *this;
  
  if (*param_1 == -1) {
    _fprintf((FILE *)&DAT_00950758,"tree::insert length error");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  p_Var1 = operator_new(0x1c);
  if (p_Var1 != (__tree_node_base *)0x0) {
    this = operator_new(0x10,p_Var1 + 0xc);
    if (this != (pair<int_const,dice::ref2::io::NetworkManager::ObjectDescriptor> *)0x0) {
      std::pair<int_const,dice::ref2::io::NetworkManager::ObjectDescriptor>::pair(this,param_5);
    }
    *(undefined4 *)(p_Var1 + 4) = 0;
    *(undefined4 *)p_Var1 = 0;
    *(uint *)(p_Var1 + 8) = (uint)param_2 | *(uint *)(p_Var1 + 8) & 1;
    if (param_3 == '\0') {
      param_2[1] = p_Var1;
    }
    else {
      *param_2 = p_Var1;
    }
    *param_1 = *param_1 + 1;
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::balance_insert
              (p_Var1,(__tree_node_base *)param_1[1]);
    if (param_4 != '\0') {
      param_1[2] = (int)p_Var1;
    }
    return p_Var1;
  }
  _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
  _abort();
}


