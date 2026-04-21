// Original: fill_n<__gnu_cxx::__normal_iterator<dice::bf::ai::AIStrategicObject**,std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>,unsigned_int,dice::bf::ai::AIStrategicObject*>
// Cleaned: ai::AIStrategicObject
// Address: 0x086498C0


/* __gnu_cxx::__normal_iterator<dice::bf::ai::AIStrategicObject**,
   std::vector<dice::bf::ai::AIStrategicObject*, std::allocator<dice::bf::ai::AIStrategicObject*> >
   > std::fill_n<__gnu_cxx::__normal_iterator<dice::bf::ai::AIStrategicObject**,
   std::vector<dice::bf::ai::AIStrategicObject*, std::allocator<dice::bf::ai::AIStrategicObject*> >
   >, unsigned int,
   dice::bf::ai::AIStrategicObject*>(__gnu_cxx::__normal_iterator<dice::bf::ai::AIStrategicObject**,
   std::vector<dice::bf::ai::AIStrategicObject*, std::allocator<dice::bf::ai::AIStrategicObject*> >
   >, unsigned int, dice::bf::ai::AIStrategicObject* const&) */

undefined4 *
std::
fill_n<__gnu_cxx::__normal_iterator<dice::bf::ai::AIStrategicObject**,std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>,unsigned_int,dice::bf::ai::AIStrategicObject*>
          (undefined4 *param_1,undefined4 *param_2,int param_3,undefined4 *param_4)

{
  for (; param_3 != 0; param_3 = param_3 + -1) {
    *param_2 = *param_4;
    param_2 = param_2 + 1;
  }
  *param_1 = param_2;
  return param_1;
}

