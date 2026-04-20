/*
 * Program: Battlefield 1942
 * Function: std::__list_deleter<std::pair<float,dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<float,dice::bf::ai::AIStrategicObject*>>>::__list_deleter
 * Entry: 008d2fe8
 * Naming: semantic
 */


/* std::__list_deleter<std::pair<float, dice::bf::ai::AIStrategicObject*>,
   std::allocator<std::pair<float, dice::bf::ai::AIStrategicObject*> >
   >::__list_deleter(std::allocator<std::pair<float, dice::bf::ai::AIStrategicObject*> > const&) */

void std::
     __list_deleter<std::pair<float,dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<float,dice::bf::ai::AIStrategicObject*>>>
     ::__list_deleter(allocator *param_1)

{
  allocator *paVar1;
  
  *(undefined4 *)param_1 = 0;
  paVar1 = param_1 + 4;
  *(allocator **)(param_1 + 8) = paVar1;
  *(allocator **)paVar1 = paVar1;
  return;
}


