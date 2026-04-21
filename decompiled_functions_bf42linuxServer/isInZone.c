// Original: isInZone
// Cleaned: isInZone
// Address: 0x08641F00


/* dice::bf::ai::AILandingZone::isInZone(dice::ref2::Pos2 const&) const */

undefined1 __thiscall dice::bf::ai::AILandingZone::isInZone(AILandingZone *this,Pos2 *param_1)

{
  undefined1 uVar1;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  local_14 = *(undefined4 *)(this + 8);
  local_10 = *(undefined4 *)(this + 0xc);
  local_1c = *(undefined4 *)this;
  local_18 = *(undefined4 *)(this + 4);
  local_24 = *(undefined4 *)param_1;
  local_20 = *(undefined4 *)(param_1 + 4);
  uVar1 = ref2::insideCornerBox((Vec2 *)&local_24,(Vec2 *)&local_1c,(Vec2 *)&local_14);
  return uVar1;
}

