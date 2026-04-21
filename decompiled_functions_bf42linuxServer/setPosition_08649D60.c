// Original: setPosition
// Cleaned: setPosition
// Address: 0x08649D60


/* dice::bf::ai::AIStrategicObject::setPosition(int, dice::ref2::Pos2 const&) */

void __thiscall
dice::bf::ai::AIStrategicObject::setPosition(AIStrategicObject *this,int param_1,Pos2 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(this + param_1 * 8 + 0x7c) = *(undefined4 *)param_2;
  *(undefined4 *)(this + param_1 * 8 + 0x80) = uVar1;
  return;
}

