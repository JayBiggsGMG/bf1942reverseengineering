/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::Strategy::Strategy
 * Entry: 006299b8
 * Naming: semantic
 */


/* dice::bf::ai::Strategy::Strategy(std::string const&) */

void __thiscall dice::bf::ai::Strategy::Strategy(Strategy *this,string *param_1)

{
  TemperatureTreeModifiers *this_00;
  
  this_00 = operator_new(0x5e4);
  if (this_00 != (TemperatureTreeModifiers *)0x0) {
    TemperatureTreeModifiers::TemperatureTreeModifiers(this_00);
  }
  *(TemperatureTreeModifiers **)this = this_00;
  *(float *)(this + 4) = 0.5;
  *(float *)(this + 0x18) = 0.0;
  *(float *)(this + 0x1c) = 1.0;
  *(float *)(this + 0x20) = 1e+09;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(Strategy **)(this + 0x38) = this + 0x34;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(Strategy **)(this + 0x44) = this + 0x40;
  *(undefined4 *)(this + 0x18c) = 0;
  *(undefined4 *)(this + 400) = 0;
  *(undefined4 *)(this + 0x194) = 0;
  std::string::string((string *)(this + 0x198),param_1);
  clearAllStrategicObjectsModifiers(this);
  if (*(int *)(this + 400) != 0) {
    *(undefined4 *)(this + 400) = 0;
  }
  return;
}


