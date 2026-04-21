/*
 * Program: Battlefield 1942
 * Function: dice::ref2::ConsoleObjects::findInMultiMap
 * Entry: 003915f8
 * Naming: semantic
 */


/* dice::ref2::ConsoleObjects::findInMultiMap(std::string const&) const */

int * __thiscall dice::ref2::ConsoleObjects::findInMultiMap(ConsoleObjects *this,string *param_1)

{
  int *piVar1;
  longlong lVar2;
  __tree_node_base *p_Var3;
  char cVar4;
  __tree_node_base *local_20 [8];
  
  lVar2 = (longlong)(int)this;
  local_20[0] = (__tree_node_base *)
                __ZNKSt14__tree_deleterISt4pairIKSsPN4dice4ref213ConsoleObjectEENSt23__multimap_do_transformISsS6_NS4_19NoCaseStringCompareESaIS7_ELu7__bool80EE13value_compareESaIS7_EE14do_lower_boundISsEEPNSO_4nodeERKT_SS_SS_
                          (lVar2 + 0xc,param_1,*(undefined4 *)(this + 0x10),lVar2 + 0x10);
  p_Var3 = (__tree_node_base *)
           __ZNKSt14__tree_deleterISt4pairIKSsPN4dice4ref213ConsoleObjectEENSt23__multimap_do_transformISsS6_NS4_19NoCaseStringCompareESaIS7_ELu7__bool80EE13value_compareESaIS7_EE14do_upper_boundISsEEPNSO_4nodeERKT_SS_SS_
                     (lVar2 + 0xc,param_1,*(undefined4 *)(this + 0x10),lVar2 + 0x10);
  while( true ) {
    if (local_20[0] == p_Var3) {
      return (int *)0x0;
    }
    piVar1 = *(int **)(local_20[0] + 0x18);
    cVar4 = (**(code **)(*piVar1 + 0x2c))(piVar1);
    if (cVar4 != '\0') break;
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(local_20);
  }
  return piVar1;
}


