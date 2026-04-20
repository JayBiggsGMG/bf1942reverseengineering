// Original: InformationDummy
// Cleaned: InformationDummy
// Address: 0x085EE950


/* dice::bf::ai::InformationDummy::InformationDummy(dice::ref2::Pos3&, int, unsigned int) */

void __thiscall
dice::bf::ai::InformationDummy::InformationDummy
          (InformationDummy *this,Pos3 *param_1,int param_2,uint param_3)

{
  Information::Information((Information *)this,(AIObject *)0x0,-1.0);
  *(undefined ***)this = &PTR__InformationDummy_0870f448;
  *(undefined4 *)(this + 0x3c) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x40) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x44) = *(undefined4 *)(param_1 + 8);
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined4 *)(this + 0x7c) = *(undefined4 *)(this + 0x3c);
  *(undefined1 **)(this + 0x90) = &DAT_0871273c;
  *(undefined4 *)(this + 0x6c) = 0x3f800000;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0x3f800000;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x60) = 0x3f800000;
  *(undefined4 *)(this + 100) = 0;
  *(undefined4 *)(this + 0x80) = *(undefined4 *)(this + 0x40);
  *(undefined4 *)(this + 0x84) = *(undefined4 *)(this + 0x44);
  *(uint *)(this + 4) = param_3;
  *(int *)(this + 0x8c) = param_2;
  *(undefined4 *)(this + 0x10) = 0x40;
  return;
}

