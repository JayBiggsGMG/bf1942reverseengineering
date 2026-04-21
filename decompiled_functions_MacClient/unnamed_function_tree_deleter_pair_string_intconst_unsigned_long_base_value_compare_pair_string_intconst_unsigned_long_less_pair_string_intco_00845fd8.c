/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<std::pair<std::string,int>const,unsigned_long>,std::__base_value_compare<std::pair<std::string,int>const,unsigned_long,std::less<std::pair<std::string,int>const>>,std::allocator<std::__base_value_compare>>::clear
 * Entry: 00845fd8
 * Naming: semantic
 */


/* std::__tree_deleter<std::pair<std::pair<std::string, int> const, unsigned long>,
   std::__base_value_compare<std::pair<std::string, int> const, unsigned long,
   std::less<std::pair<std::string, int> const> >, std::allocator<std::__base_value_compare>
   >::clear() */

void __thiscall
std::
__tree_deleter<std::pair<std::pair<std::string,int>const,unsigned_long>,std::__base_value_compare<std::pair<std::string,int>const,unsigned_long,std::less<std::pair<std::string,int>const>>,std::allocator<std::__base_value_compare>>
::clear(__tree_deleter<std::pair<std::pair<std::string,int>const,unsigned_long>,std::__base_value_compare<std::pair<std::string,int>const,unsigned_long,std::less<std::pair<std::string,int>const>>,std::allocator<std::__base_value_compare>>
        *this)

{
  if (*(int *)(this + 4) != 0) {
    __ZNSt14__tree_deleterISt4pairIKS0_ISsiEmESt20__base_value_compareIS2_mSt4lessIS2_EESaIS4_EE7destroyEPNSK_4nodeE
              ();
    *(undefined4 *)this = 0;
    *(undefined4 *)(this + 4) = 0;
    *(__tree_deleter<std::pair<std::pair<std::string,int>const,unsigned_long>,std::__base_value_compare<std::pair<std::string,int>const,unsigned_long,std::less<std::pair<std::string,int>const>>,std::allocator<std::__base_value_compare>>
      **)(this + 8) = this + 4;
  }
  return;
}


