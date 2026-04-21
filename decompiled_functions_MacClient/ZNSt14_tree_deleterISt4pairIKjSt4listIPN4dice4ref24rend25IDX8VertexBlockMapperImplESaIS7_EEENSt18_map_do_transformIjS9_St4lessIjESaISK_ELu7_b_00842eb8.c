/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISt4pairIKjSt4listIPN4dice4ref24rend25IDX8VertexBlockMapperImplESaIS7_EEENSt18__map_do_transformIjS9_St4lessIjESaISK_ELu7__bool80EE13value_compareESaISK_EE7destroyEPNSS_4nodeE
 * Entry: 00842eb8
 * Naming: semantic
 */


void __ZNSt14__tree_deleterISt4pairIKjSt4listIPN4dice4ref24rend25IDX8VertexBlockMapperImplESaIS7_EEENSt18__map_do_transformIjS9_St4lessIjESaISK_ELu7__bool80EE13value_compareESaISK_EE7destroyEPNSS_4nodeE
               (undefined8 param_1,int *param_2)

{
  undefined1 auStack_20 [4];
  int local_1c;
  int *local_18 [6];
  
  if (*param_2 != 0) {
    __ZNSt14__tree_deleterISt4pairIKjSt4listIPN4dice4ref24rend25IDX8VertexBlockMapperImplESaIS7_EEENSt18__map_do_transformIjS9_St4lessIjESaISK_ELu7__bool80EE13value_compareESaISK_EE7destroyEPNSS_4nodeE
              ();
  }
  if (param_2[1] != 0) {
    __ZNSt14__tree_deleterISt4pairIKjSt4listIPN4dice4ref24rend25IDX8VertexBlockMapperImplESaIS7_EEENSt18__map_do_transformIjS9_St4lessIjESaISK_ELu7__bool80EE13value_compareESaISK_EE7destroyEPNSS_4nodeE
              (param_1);
  }
  local_18[0] = param_2 + 5;
  local_1c = param_2[6];
  std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
            (auStack_20,param_2 + 4,&local_1c,local_18);
  operator_delete(param_2);
  return;
}


