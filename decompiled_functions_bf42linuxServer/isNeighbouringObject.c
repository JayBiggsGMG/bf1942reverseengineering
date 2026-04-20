// Original: isNeighbouringObject
// Cleaned: isNeighbouringObject
// Address: 0x08645690


/* dice::bf::ai::AIStrategicArea::isNeighbouringObject(dice::bf::ai::AIStrategicObject*) const */

bool dice::bf::ai::AIStrategicArea::isNeighbouringObject(AIStrategicObject *param_1)

{
  int local_c;
  
  std::
  find<__gnu_cxx::__normal_iterator<dice::bf::ai::AIStrategicObject*const*,std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>,dice::bf::ai::AIStrategicObject*>
            (&local_c,*(undefined4 *)(param_1 + 0x124),*(undefined4 *)(param_1 + 0x128),
             &stack0x00000008,0);
  return *(int *)(param_1 + 0x128) != local_c;
}

