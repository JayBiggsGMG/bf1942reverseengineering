// Original: getStrategicArea
// Cleaned: getStrategicArea
// Address: 0x0864D150


/* dice::bf::ai::AIStrategicObjectManager::getStrategicArea(std::string const&) const */

undefined4 dice::bf::ai::AIStrategicObjectManager::getStrategicArea(string *param_1)

{
  int local_10 [3];
  
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::AIStrategicArea*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::AIStrategicArea*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::AIStrategicArea*>>>
  ::find((string *)local_10);
  return *(undefined4 *)(local_10[0] + 0x14);
}

