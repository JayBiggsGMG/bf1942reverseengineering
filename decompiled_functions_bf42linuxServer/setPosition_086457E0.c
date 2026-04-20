// Original: setPosition
// Cleaned: setPosition
// Address: 0x086457E0


/* dice::bf::ai::AIStrategicArea::setPosition(dice::ref2::Pos2 const&) */

undefined4 __thiscall
dice::bf::ai::AIStrategicArea::setPosition(AIStrategicArea *this,Pos2 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x88) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x84) = uVar1;
  uVar1 = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x90) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x8c) = uVar1;
  return 1;
}

