// Original: getStrategicPosition
// Cleaned: getStrategicPosition
// Address: 0x08483940


/* dice::bf::ai::AIPathfinding::getStrategicPosition(unsigned int, dice::bf::ai::MapPos const&,
   unsigned int) const */

uint dice::bf::ai::AIPathfinding::getStrategicPosition(uint param_1,MapPos *param_2,uint param_3)

{
  StrategicMap::getPosition
            ((MapPos *)param_1,
             *(int *)(*(int *)(param_3 * 4 + *(int *)(param_2 + 0x20)) + 0xc) + 0xc5b4);
  return param_1;
}

