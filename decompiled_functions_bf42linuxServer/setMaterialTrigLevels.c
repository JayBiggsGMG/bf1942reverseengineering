// Original: setMaterialTrigLevels
// Cleaned: setMaterialTrigLevels
// Address: 0x08215C30


/* dice::ref2::world::WheelTrackDB::setMaterialTrigLevels(unsigned int, float, float, float, float)
    */

void __thiscall
dice::ref2::world::WheelTrackDB::setMaterialTrigLevels
          (WheelTrackDB *this,uint param_1,float param_2,float param_3,float param_4,float param_5)

{
  *(float *)(this + param_1 * 0x10 + 0x10) = param_2;
  *(float *)(this + param_1 * 0x10 + 0x14) = param_3;
  *(float *)(this + param_1 * 0x10 + 0x18) = param_4;
  *(float *)(this + param_1 * 0x10 + 0x1c) = param_5;
  return;
}

