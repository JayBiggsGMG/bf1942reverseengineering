// Original: setActive
// Cleaned: setActive
// Address: 0x0864E6E0


/* dice::bf::ai::AIStrategicObjectManager::setActive(std::string) */

bool dice::bf::ai::AIStrategicObjectManager::setActive(int param_1)

{
  bool bVar1;
  int local_2c [9];
  
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::AIStrategicArea*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::AIStrategicArea*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::AIStrategicArea*>>>
  ::find((string *)local_2c);
  bVar1 = local_2c[0] != *(int *)(param_1 + 0x20);
  if (bVar1) {
    *(int *)(param_1 + 0x38) = local_2c[0];
  }
  else {
    *(int *)(param_1 + 0x38) = local_2c[0];
  }
  return bVar1;
}

