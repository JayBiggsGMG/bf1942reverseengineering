// Original: setStrategicObjectsModifier
// Cleaned: setStrategicObjectsModifier
// Address: 0x08641020


/* dice::bf::ai::Strategy::setStrategicObjectsModifier(dice::bf::ai::AIStrategicObject::StrategicObjectType,
   float, dice::bf::ai::StatusMap::Status) */

void __thiscall
dice::bf::ai::Strategy::setStrategicObjectsModifier
          (Strategy *this,int param_2,undefined4 param_3,int param_4)

{
  *(undefined4 *)(this + (param_4 * 0x1b + param_2) * 4 + 0x48) = param_3;
  return;
}

