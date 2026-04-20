/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISt4pairIKiN4dice4ref22io14NetworkManager16ObjectDescriptorEENSt18__map_do_transformIiS6_St4lessIiESaIS7_ELu7__bool80EE13value_compareESaIS7_EE7destroyEPNSP_4nodeE
 * Entry: 0084b84c
 * Naming: semantic
 */


void __ZNSt14__tree_deleterISt4pairIKiN4dice4ref22io14NetworkManager16ObjectDescriptorEENSt18__map_do_transformIiS6_St4lessIiESaIS7_ELu7__bool80EE13value_compareESaIS7_EE7destroyEPNSP_4nodeE
               (undefined8 param_1,int *param_2)

{
  if (*param_2 != 0) {
    __ZNSt14__tree_deleterISt4pairIKiN4dice4ref22io14NetworkManager16ObjectDescriptorEENSt18__map_do_transformIiS6_St4lessIiESaIS7_ELu7__bool80EE13value_compareESaIS7_EE7destroyEPNSP_4nodeE
              ();
  }
  if (param_2[1] != 0) {
    __ZNSt14__tree_deleterISt4pairIKiN4dice4ref22io14NetworkManager16ObjectDescriptorEENSt18__map_do_transformIiS6_St4lessIiESaIS7_ELu7__bool80EE13value_compareESaIS7_EE7destroyEPNSP_4nodeE
              (param_1);
  }
  std::
  __vec_deleter<dice::ref2::io::NetworkManager::DescDescriptor,std::allocator<dice::ref2::io::NetworkManager::DescDescriptor>>
  ::~__vec_deleter((__vec_deleter<dice::ref2::io::NetworkManager::DescDescriptor,std::allocator<dice::ref2::io::NetworkManager::DescDescriptor>>
                    *)(param_2 + 4));
  operator_delete(param_2);
  return;
}


