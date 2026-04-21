/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<int_const,dice::ref2::io::NetworkManager::ObjectDescriptor>,std::__map_do_transform<int,dice::ref2::io::NetworkManager::ObjectDescriptor,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::io::NetworkManager::ObjectDescriptor>>,(__bool8)0>::value_compare,std::allocator<std::pair<int_const,dice::ref2::io::NetworkManager::ObjectDescriptor>>>::~__tree_deleter
 * Entry: 0084aab0
 * Naming: semantic
 */


/* std::__tree_deleter<std::pair<int const, dice::ref2::io::NetworkManager::ObjectDescriptor>,
   std::__map_do_transform<int, dice::ref2::io::NetworkManager::ObjectDescriptor, std::less<int>,
   std::allocator<std::pair<int const, dice::ref2::io::NetworkManager::ObjectDescriptor> >,
   (__bool8)0>::value_compare, std::allocator<std::pair<int const,
   dice::ref2::io::NetworkManager::ObjectDescriptor> > >::~__tree_deleter() */

void __thiscall
std::
__tree_deleter<std::pair<int_const,dice::ref2::io::NetworkManager::ObjectDescriptor>,std::__map_do_transform<int,dice::ref2::io::NetworkManager::ObjectDescriptor,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::io::NetworkManager::ObjectDescriptor>>,(__bool8)0>::value_compare,std::allocator<std::pair<int_const,dice::ref2::io::NetworkManager::ObjectDescriptor>>>
::~__tree_deleter(__tree_deleter<std::pair<int_const,dice::ref2::io::NetworkManager::ObjectDescriptor>,std::__map_do_transform<int,dice::ref2::io::NetworkManager::ObjectDescriptor,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::io::NetworkManager::ObjectDescriptor>>,(__bool8)0>::value_compare,std::allocator<std::pair<int_const,dice::ref2::io::NetworkManager::ObjectDescriptor>>>
                  *this)

{
  if (*(int *)(this + 4) != 0) {
    __ZNSt14__tree_deleterISt4pairIKiN4dice4ref22io14NetworkManager16ObjectDescriptorEENSt18__map_do_transformIiS6_St4lessIiESaIS7_ELu7__bool80EE13value_compareESaIS7_EE7destroyEPNSP_4nodeE
              ();
  }
  return;
}


