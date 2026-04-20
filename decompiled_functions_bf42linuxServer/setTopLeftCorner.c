// Original: setTopLeftCorner
// Cleaned: setTopLeftCorner
// Address: 0x08645820


/* dice::bf::ai::AIStrategicArea::setTopLeftCorner(dice::ref2::Pos2 const&) */

undefined4 __thiscall
dice::bf::ai::AIStrategicArea::setTopLeftCorner(AIStrategicArea *this,Pos2 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x10c) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x110) = uVar1;
  return 1;
}

