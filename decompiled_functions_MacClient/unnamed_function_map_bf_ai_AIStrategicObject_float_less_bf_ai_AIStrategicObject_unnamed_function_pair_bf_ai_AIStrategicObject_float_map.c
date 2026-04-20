/*
 * Program: Battlefield 1942
 * Function: std::map<dice::bf::ai::AIStrategicObject*,float,std::less<dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<dice::bf::ai::AIStrategicObject*const,float>>>::map
 * Entry: 008d1ee4
 * Naming: semantic
 */


/* std::map<dice::bf::ai::AIStrategicObject*, float, std::less<dice::bf::ai::AIStrategicObject*>,
   std::allocator<std::pair<dice::bf::ai::AIStrategicObject* const, float> > >::map() */

void __thiscall
std::
map<dice::bf::ai::AIStrategicObject*,float,std::less<dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<dice::bf::ai::AIStrategicObject*const,float>>>
::map(map<dice::bf::ai::AIStrategicObject*,float,std::less<dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<dice::bf::ai::AIStrategicObject*const,float>>>
      *this)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(map<dice::bf::ai::AIStrategicObject*,float,std::less<dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<dice::bf::ai::AIStrategicObject*const,float>>>
    **)(this + 8) = this + 4;
  return;
}


