/*
 * Program: Battlefield 1942
 * Function: __ZNK4dice4ref25world21ObjectTemplateManager18getTemplateClassesERSt4listISt4pairIjSsESaIS6_EE
 * Entry: 0018f52c
 * Naming: semantic
 */


void __ZNK4dice4ref25world21ObjectTemplateManager18getTemplateClassesERSt4listISt4pairIjSsESaIS6_EE
               (int param_1,undefined8 param_2)

{
  __tree_node_base *local_30;
  undefined1 auStack_2c [4];
  int local_28 [2];
  undefined4 local_20;
  string asStack_1c [28];
  
  local_30 = *(__tree_node_base **)(param_1 + 0x38);
  while (local_30 != (__tree_node_base *)(param_1 + 0x34)) {
    local_20 = *(undefined4 *)(local_30 + 0xc);
    std::string::string(asStack_1c,(string *)(local_30 + 0x10));
    local_28[0] = (int)param_2 + 4;
    __ZNSt14__list_deleterISt4pairIjSsESaIS2_EE6insertENS4_16generic_iteratorILu7__bool80EEERKS2_
              (auStack_2c,param_2,local_28,&local_20);
    std::string::~string(asStack_1c);
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_30);
  }
  return;
}


