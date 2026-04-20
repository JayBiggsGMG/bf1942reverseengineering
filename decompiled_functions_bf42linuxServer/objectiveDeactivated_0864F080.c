// Original: objectiveDeactivated
// Cleaned: objectiveDeactivated
// Address: 0x0864F080


/* dice::bf::ai::AIStrategicObjectManager::objectiveDeactivated(std::string const&) */

void dice::bf::ai::AIStrategicObjectManager::objectiveDeactivated(string *param_1)

{
  AIStrategicArea *this;
  int local_1c [5];
  
  std::
  _Rb_tree<std::string,std::pair<std::string_const,std::pair<float,std::string>>,std::_Select1st<std::pair<std::string_const,std::pair<float,std::string>>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::pair<float,std::string>>>>
  ::find((string *)local_1c);
  if (local_1c[0] != *(int *)(param_1 + 0x58)) {
    this = (AIStrategicArea *)getStrategicArea(param_1);
    if (this != (AIStrategicArea *)0x0) {
      AIStrategicArea::objectiveDeactivated(this,*(float *)(local_1c[0] + 0x14));
    }
  }
  return;
}

