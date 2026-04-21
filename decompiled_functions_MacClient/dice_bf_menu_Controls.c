/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Controls::Controls
 * Entry: 00478b34
 * Naming: semantic
 */


/* dice::bf::menu::Controls::Controls() */

void __thiscall dice::bf::menu::Controls::Controls(Controls *this)

{
  longlong lVar1;
  CommonControls *this_00;
  AirControls *this_01;
  InfantryControls *this_02;
  LandSeaControls *this_03;
  uint uVar2;
  
  lVar1 = (longlong)(int)this;
  *(undefined ***)this = &PTR__IMenuObject_0092b6d0;
  *(undefined ***)this = &PTR__Controls_0092b148;
  *(undefined4 *)(this + 4) = 0;
  this[0x18] = (Controls)0x0;
  *(undefined4 *)(this + 0x24) = 1;
  for (uVar2 = 0; uVar2 < 3; uVar2 = uVar2 + 1) {
    *(undefined4 *)(this + uVar2 * 4 + 0x28) = 0;
  }
  for (uVar2 = 0; uVar2 < 3; uVar2 = uVar2 + 1) {
    *(undefined4 *)(this + uVar2 * 4 + 0x38) = 0;
  }
  for (uVar2 = 0; uVar2 < 3; uVar2 = uVar2 + 1) {
    *(undefined4 *)(this + uVar2 * 4 + 0x44) = 0;
  }
  for (uVar2 = 0; uVar2 < 3; uVar2 = uVar2 + 1) {
    *(undefined4 *)(this + uVar2 * 4 + 0x50) = 0;
  }
  for (uVar2 = 0; uVar2 < 3; uVar2 = uVar2 + 1) {
    *(undefined4 *)(this + uVar2 * 4 + 0x5c) = 0;
  }
  *(float *)(this + 0x68) = 0.0;
  *(float *)(this + 0x6c) = 0.0;
  *(float *)(this + 0x70) = 0.0;
  *(float *)(this + 0x74) = 0.0;
  this[0x78] = (Controls)0x1;
  *(float *)(this + 0x7c) = -1.0;
  ___cxa_vec_ctor(lVar1 + 0x80,0x53,0xc,std::wstring::wstring,std::wstring::~wstring);
  ___cxa_vec_ctor(lVar1 + 0x464,0x54,0xc,std::string::string,std::string::~string);
  ___cxa_vec_ctor(lVar1 + 0x9a0,0x53,0xc,std::wstring::wstring,std::wstring::~wstring);
  ___cxa_vec_ctor(lVar1 + 0xd84,0x54,0xc,std::string::string,std::string::~string);
  *(undefined4 *)(this + 0x140c) = 0;
  *(undefined4 *)(this + 0x1410) = 0;
  *(Controls **)(this + 0x1414) = this + 0x1410;
  *(undefined4 *)(this + 0x1418) = 0;
  *(undefined4 *)(this + 0x141c) = 0;
  *(Controls **)(this + 0x1420) = this + 0x141c;
  this_00 = operator_new(0x14);
  if (this_00 != (CommonControls *)0x0) {
    CommonControls::CommonControls(this_00,this);
  }
  *(CommonControls **)(this + 8) = this_00;
  this_01 = operator_new(0x1c);
  if (this_01 != (AirControls *)0x0) {
    AirControls::AirControls(this_01,this);
  }
  *(AirControls **)(this + 0xc) = this_01;
  this_02 = operator_new(0x18);
  if (this_02 != (InfantryControls *)0x0) {
    InfantryControls::InfantryControls(this_02,this);
  }
  *(InfantryControls **)(this + 0x10) = this_02;
  this_03 = operator_new(0x1c);
  if (this_03 != (LandSeaControls *)0x0) {
    LandSeaControls::LandSeaControls(this_03,this);
  }
  *(LandSeaControls **)(this + 0x14) = this_03;
  return;
}


