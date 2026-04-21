/*
 * Program: Battlefield 1942
 * Function: std::map<dice::bf::ai::AIStrategicObject*,std::list<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>,std::less<dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<dice::bf::ai::AIStrategicObject*const,std::list<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>>>::map
 * Entry: 008d1f1c
 * Naming: semantic
 */


/* std::map<dice::bf::ai::AIStrategicObject*, std::list<dice::bf::ai::AIStrategicObject*,
   std::allocator<dice::bf::ai::AIStrategicObject*> >, std::less<dice::bf::ai::AIStrategicObject*>,
   std::allocator<std::pair<dice::bf::ai::AIStrategicObject* const,
   std::list<dice::bf::ai::AIStrategicObject*, std::allocator<dice::bf::ai::AIStrategicObject*> > >
   > >::map() */

void __thiscall
std::
map<dice::bf::ai::AIStrategicObject*,std::list<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>,std::less<dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<dice::bf::ai::AIStrategicObject*const,std::list<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>>>
::map(map<dice::bf::ai::AIStrategicObject*,std::list<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>,std::less<dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<dice::bf::ai::AIStrategicObject*const,std::list<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>>>
      *this)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(map<dice::bf::ai::AIStrategicObject*,std::list<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>,std::less<dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<dice::bf::ai::AIStrategicObject*const,std::list<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>>>
    **)(this + 8) = this + 4;
  return;
}


