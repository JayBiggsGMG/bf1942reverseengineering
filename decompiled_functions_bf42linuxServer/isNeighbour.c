// Original: isNeighbour
// Cleaned: isNeighbour
// Address: 0x08645540


/* dice::bf::ai::AIStrategicArea::isNeighbour(dice::bf::ai::AIStrategicObject*) const */

bool dice::bf::ai::AIStrategicArea::isNeighbour(AIStrategicObject *param_1)

{
  int local_c;
  
  std::
  find<__gnu_cxx::__normal_iterator<dice::bf::ai::AIStrategicObject*const*,std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>,dice::bf::ai::AIStrategicObject*>
            (&local_c,*(undefined4 *)(param_1 + 0x118),*(undefined4 *)(param_1 + 0x11c),
             &stack0x00000008,0);
  return *(int *)(param_1 + 0x11c) != local_c;
}

