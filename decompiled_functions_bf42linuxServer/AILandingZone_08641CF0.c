// Original: AILandingZone
// Cleaned: AILandingZone
// Address: 0x08641CF0


/* dice::bf::ai::AILandingZone::AILandingZone(std::string const&, int, dice::ref2::Pos2 const&,
   dice::ref2::Pos2 const&, dice::bf::ai::LandingZoneDirection) */

void __thiscall
dice::bf::ai::AILandingZone::AILandingZone
          (AILandingZone *this,string *param_1,undefined4 param_2,undefined4 *param_3,
          undefined4 *param_4,undefined4 param_6)

{
  float fVar1;
  undefined4 uVar2;
  
  uVar2 = param_3[1];
  *(undefined4 *)this = *param_3;
  *(undefined4 *)(this + 4) = uVar2;
  uVar2 = param_4[1];
  *(undefined4 *)(this + 8) = *param_4;
  *(undefined4 *)(this + 0xc) = uVar2;
  *(undefined4 *)(this + 0x10) = param_6;
  std::string::string((string *)(this + 0x14),param_1);
  fVar1 = *(float *)(this + 8);
  *(undefined4 *)(this + 0x18) = param_2;
  if (fVar1 < *(float *)this) {
    *(float *)(this + 8) = *(float *)this;
    *(float *)this = fVar1;
  }
  fVar1 = *(float *)(this + 0xc);
  if (fVar1 < *(float *)(this + 4)) {
    *(float *)(this + 0xc) = *(float *)(this + 4);
    *(float *)(this + 4) = fVar1;
  }
  return;
}

