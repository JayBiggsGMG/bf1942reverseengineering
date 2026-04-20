// Original: IPIPhysicalDummy
// Cleaned: IPIPhysicalDummy
// Address: 0x085F1F80


/* dice::bf::ai::IPIPhysicalDummy::IPIPhysicalDummy(dice::bf::ai::Information*, float,
   dice::ref2::BoundingBox*, dice::ref2::LocalBoundingBox*, float, float, float, int, float, float,
   bool, int) */

void __thiscall
dice::bf::ai::IPIPhysicalDummy::IPIPhysicalDummy
          (IPIPhysicalDummy *this,Information *param_1,float param_2,BoundingBox *param_3,
          LocalBoundingBox *param_4,float param_5,float param_6,float param_7,int param_8,
          float param_9,float param_10,bool param_11,int param_12)

{
  *(float *)(this + 0xc) = param_2;
  *(undefined ***)this = &PTR__IPIPhysicalDummy_0870f7c8;
  *(BoundingBox **)(this + 0x10) = param_3;
  *(LocalBoundingBox **)(this + 0x14) = param_4;
  *(float *)(this + 0x18) = param_5;
  *(float *)(this + 0x1c) = param_6;
  *(float *)(this + 0x20) = param_7;
  *(int *)(this + 0x24) = param_8;
  *(float *)(this + 0x28) = param_9;
  *(float *)(this + 0x2c) = param_10;
  this[0x30] = (IPIPhysicalDummy)param_11;
  *(int *)(this + 0x34) = param_12;
  *(undefined4 *)(this + 8) = 0;
  *(Information **)(this + 4) = param_1;
  return;
}

