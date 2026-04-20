/*
 * Program: Battlefield 1942
 * Function: std::map<dice::bf::ai::AIStrategicObject*,std::list<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>,std::less<dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<dice::bf::ai::AIStrategicObject*const,std::list<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>>>::~map
 * Entry: 008d1efc
 * Naming: semantic
 */


/* std::map<dice::bf::ai::AIStrategicObject*, std::list<dice::bf::ai::AIStrategicObject*,
   std::allocator<dice::bf::ai::AIStrategicObject*> >, std::less<dice::bf::ai::AIStrategicObject*>,
   std::allocator<std::pair<dice::bf::ai::AIStrategicObject* const,
   std::list<dice::bf::ai::AIStrategicObject*, std::allocator<dice::bf::ai::AIStrategicObject*> > >
   > >::~map() */

void __thiscall
std::
map<dice::bf::ai::AIStrategicObject*,std::list<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>,std::less<dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<dice::bf::ai::AIStrategicObject*const,std::list<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>>>
::~map(map<dice::bf::ai::AIStrategicObject*,std::list<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>,std::less<dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<dice::bf::ai::AIStrategicObject*const,std::list<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>>>
       *this)

{
  __ZNSt14__tree_deleterISt4pairIKPKvSt4listIPN4dice2bf2ai17AIStrategicObjectESaIS9_EEESt20__base_value_compareIS2_SL_St4lessIS2_EESaISM_EED2Ev
            (this);
  return;
}


