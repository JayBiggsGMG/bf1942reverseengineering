/*
 * Program: Battlefield 1942
 * Function: std::map<dice::bf::ai::AIStrategicObject*,float,std::less<dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<dice::bf::ai::AIStrategicObject*const,float>>>::~map
 * Entry: 008d1ec4
 * Naming: semantic
 */


/* std::map<dice::bf::ai::AIStrategicObject*, float, std::less<dice::bf::ai::AIStrategicObject*>,
   std::allocator<std::pair<dice::bf::ai::AIStrategicObject* const, float> > >::~map() */

void __thiscall
std::
map<dice::bf::ai::AIStrategicObject*,float,std::less<dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<dice::bf::ai::AIStrategicObject*const,float>>>
::~map(map<dice::bf::ai::AIStrategicObject*,float,std::less<dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<dice::bf::ai::AIStrategicObject*const,float>>>
       *this)

{
  __tree_deleter<std::pair<void_const*const,unsigned_long>,std::__base_value_compare<void_const*,unsigned_long,std::less<void_const*>>,std::allocator<std::pair<void_const*const,unsigned_long>>>
  ::~__tree_deleter((__tree_deleter<std::pair<void_const*const,unsigned_long>,std::__base_value_compare<void_const*,unsigned_long,std::less<void_const*>>,std::allocator<std::pair<void_const*const,unsigned_long>>>
                     *)this);
  return;
}


