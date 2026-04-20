// Original: addNeighbour
// Cleaned: addNeighbour
// Address: 0x0864DF10


/* dice::bf::ai::AIStrategicObjectManager::addNeighbour(std::string) */

bool dice::bf::ai::AIStrategicObjectManager::addNeighbour(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  bool bVar3;
  int local_2c [4];
  int local_1c;
  
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::AIStrategicArea*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::AIStrategicArea*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::AIStrategicArea*>>>
  ::find((string *)local_2c);
  local_1c = local_2c[0];
  iVar2 = *(int *)(param_1 + 0x20);
  bVar3 = local_2c[0] != iVar2;
  if (bVar3) {
    puVar1 = (undefined4 *)(local_2c[0] + 0x14);
    local_2c[0] = iVar2;
    AIStrategicArea::addNeighbour
              (*(AIStrategicArea **)(*(int *)(param_1 + 0x38) + 0x14),(AIStrategicObject *)*puVar1);
    AIStrategicArea::addNeighbouringObject
              (*(AIStrategicArea **)(local_1c + 0x14),
               *(AIStrategicObject **)(*(int *)(param_1 + 0x38) + 0x14));
  }
  return bVar3;
}

