/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<std::string_const,dice::ref2::ConsoleObject*>,std::__multimap_do_transform<std::string,std::pair<std::string_const,dice::ref2::ConsoleObject*>,dice::ref2::ConsoleObject::NoCaseStringCompare,std::allocator<std::__multimap_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__multimap_do_transform>>::~__tree_deleter
 * Entry: 0087e1ac
 * Naming: semantic
 */


/* std::__tree_deleter<std::pair<std::string const, dice::ref2::ConsoleObject*>,
   std::__multimap_do_transform<std::string, std::pair<std::string const,
   dice::ref2::ConsoleObject*>, dice::ref2::ConsoleObject::NoCaseStringCompare,
   std::allocator<std::__multimap_do_transform>, (__bool8)0>::value_compare,
   std::allocator<std::__multimap_do_transform> >::~__tree_deleter() */

void __thiscall
std::
__tree_deleter<std::pair<std::string_const,dice::ref2::ConsoleObject*>,std::__multimap_do_transform<std::string,std::pair<std::string_const,dice::ref2::ConsoleObject*>,dice::ref2::ConsoleObject::NoCaseStringCompare,std::allocator<std::__multimap_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__multimap_do_transform>>
::~__tree_deleter(__tree_deleter<std::pair<std::string_const,dice::ref2::ConsoleObject*>,std::__multimap_do_transform<std::string,std::pair<std::string_const,dice::ref2::ConsoleObject*>,dice::ref2::ConsoleObject::NoCaseStringCompare,std::allocator<std::__multimap_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__multimap_do_transform>>
                  *this)

{
  if (*(int *)(this + 4) != 0) {
    __ZNSt14__tree_deleterISt4pairIKSsPN4dice4ref213ConsoleObjectEENSt23__multimap_do_transformISsS6_NS4_19NoCaseStringCompareESaIS7_ELu7__bool80EE13value_compareESaIS7_EE7destroyEPNSO_4nodeE
              ();
  }
  return;
}


