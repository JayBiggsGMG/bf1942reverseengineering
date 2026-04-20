/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<dice::bf::GameEventType_const,unsigned_long>,std::__base_value_compare<dice::bf::GameEventType,unsigned_long,std::less<dice::bf::GameEventType>>,std::allocator<std::pair<dice::bf::GameEventType_const,unsigned_long>>>::~__tree_deleter
 * Entry: 0089d064
 * Naming: semantic
 */


/* std::__tree_deleter<std::pair<dice::bf::GameEventType const, unsigned long>,
   std::__base_value_compare<dice::bf::GameEventType, unsigned long,
   std::less<dice::bf::GameEventType> >, std::allocator<std::pair<dice::bf::GameEventType const,
   unsigned long> > >::~__tree_deleter() */

void __thiscall
std::
__tree_deleter<std::pair<dice::bf::GameEventType_const,unsigned_long>,std::__base_value_compare<dice::bf::GameEventType,unsigned_long,std::less<dice::bf::GameEventType>>,std::allocator<std::pair<dice::bf::GameEventType_const,unsigned_long>>>
::~__tree_deleter(__tree_deleter<std::pair<dice::bf::GameEventType_const,unsigned_long>,std::__base_value_compare<dice::bf::GameEventType,unsigned_long,std::less<dice::bf::GameEventType>>,std::allocator<std::pair<dice::bf::GameEventType_const,unsigned_long>>>
                  *this)

{
  if (*(int *)(this + 4) != 0) {
    __ZNSt14__tree_deleterISt4pairIKN4dice2bf13GameEventTypeEmESt20__base_value_compareIS3_mSt4lessIS3_EESaIS5_EE7destroyEPNSL_4nodeE
              ();
  }
  return;
}


