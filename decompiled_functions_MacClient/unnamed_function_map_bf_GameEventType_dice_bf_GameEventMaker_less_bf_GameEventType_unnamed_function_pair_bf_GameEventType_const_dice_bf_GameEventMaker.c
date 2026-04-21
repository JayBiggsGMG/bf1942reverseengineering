/*
 * Program: Battlefield 1942
 * Function: std::map<dice::bf::GameEventType,dice::bf::GameEventMaker*,std::less<dice::bf::GameEventType>,std::allocator<std::pair<dice::bf::GameEventType_const,dice::bf::GameEventMaker*>>>::~map
 * Entry: 0089d090
 * Naming: semantic
 */


/* std::map<dice::bf::GameEventType, dice::bf::GameEventMaker*, std::less<dice::bf::GameEventType>,
   std::allocator<std::pair<dice::bf::GameEventType const, dice::bf::GameEventMaker*> > >::~map() */

void __thiscall
std::
map<dice::bf::GameEventType,dice::bf::GameEventMaker*,std::less<dice::bf::GameEventType>,std::allocator<std::pair<dice::bf::GameEventType_const,dice::bf::GameEventMaker*>>>
::~map(map<dice::bf::GameEventType,dice::bf::GameEventMaker*,std::less<dice::bf::GameEventType>,std::allocator<std::pair<dice::bf::GameEventType_const,dice::bf::GameEventMaker*>>>
       *this)

{
  __tree_deleter<std::pair<dice::bf::GameEventType_const,unsigned_long>,std::__base_value_compare<dice::bf::GameEventType,unsigned_long,std::less<dice::bf::GameEventType>>,std::allocator<std::pair<dice::bf::GameEventType_const,unsigned_long>>>
  ::~__tree_deleter((__tree_deleter<std::pair<dice::bf::GameEventType_const,unsigned_long>,std::__base_value_compare<dice::bf::GameEventType,unsigned_long,std::less<dice::bf::GameEventType>>,std::allocator<std::pair<dice::bf::GameEventType_const,unsigned_long>>>
                     *)this);
  return;
}


