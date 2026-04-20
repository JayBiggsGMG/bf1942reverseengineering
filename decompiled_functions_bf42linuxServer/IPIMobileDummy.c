// Original: IPIMobileDummy
// Cleaned: IPIMobileDummy
// Address: 0x085F13D0


/* dice::bf::ai::IPIMobileDummy::IPIMobileDummy(dice::bf::ai::Information*, dice::ref2::Vec3&) */

void __thiscall
dice::bf::ai::IPIMobileDummy::IPIMobileDummy
          (IPIMobileDummy *this,Information *param_1,Vec3 *param_2)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined ***)this = &PTR__IPIMobileDummy_0870f6c8;
  *(undefined4 *)(this + 8) = *(undefined4 *)param_2;
  *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(Information **)(this + 4) = param_1;
  return;
}

