// Original: AITemplateControlInfo
// Cleaned: AITemplateControlInfo
// Address: 0x085E5280


/* dice::bf::ai::AITemplateControlInfo::AITemplateControlInfo(float, float, float, float, float,
   float, float, float, float, float, float, float, float, float, float, float, float, float, float)
    */

void __thiscall
dice::bf::ai::AITemplateControlInfo::AITemplateControlInfo
          (AITemplateControlInfo *this,float param_1,float param_2,float param_3,float param_4,
          float param_5,float param_6,float param_7,float param_8,float param_9,float param_10,
          float param_11,float param_12,float param_13,float param_14,float param_15,float param_16,
          float param_17,float param_18,float param_19)

{
  *(float *)(this + 4) = param_1;
  *(undefined ***)this = &PTR__AITemplateControlInfo_0870ee88;
  *(float *)(this + 8) = param_2;
  *(float *)(this + 0xc) = param_3;
  *(float *)(this + 0x10) = param_4;
  *(float *)(this + 0x14) = param_5;
  *(float *)(this + 0x18) = param_6;
  *(float *)(this + 0x1c) = param_7;
  *(float *)(this + 0x20) = param_8;
  *(float *)(this + 0x24) = param_9;
  *(float *)(this + 0x28) = param_10;
  *(float *)(this + 0x2c) = param_11;
  *(float *)(this + 0x30) = param_12;
  *(float *)(this + 0x34) = param_13;
  *(float *)(this + 0x38) = param_14;
  *(float *)(this + 0x3c) = param_15;
  *(float *)(this + 0x40) = param_16;
  *(float *)(this + 0x44) = param_17;
  *(float *)(this + 0x48) = param_18;
  *(float *)(this + 0x4c) = param_19;
  *(undefined4 *)(this + 0x68) = 0xc0490fdb;
  *(undefined4 *)(this + 0x50) = 0x37;
  *(undefined4 *)(this + 0x54) = 0x37;
  *(undefined4 *)(this + 0x58) = 0x37;
  *(undefined4 *)(this + 0x5c) = 0x37;
  *(undefined4 *)(this + 0x60) = 0x37;
  *(undefined4 *)(this + 100) = 0x37;
  *(undefined4 *)(this + 0x6c) = 0xc0490fdb;
  *(undefined4 *)(this + 0x70) = 0xc0490fdb;
  *(undefined4 *)(this + 0x74) = 0x40490fdb;
  *(undefined4 *)(this + 0x78) = 0x40490fdb;
  *(undefined4 *)(this + 0x7c) = 0x40490fdb;
  *(undefined4 *)(this + 0x80) = 0x3f800000;
  this[0x100] = (AITemplateControlInfo)0x0;
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined4 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0x8c) = 0;
  ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
            ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0x90),0.0,1.0,0.0,0.0);
  ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
            ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0xa0),0.0,0.0,1.0,0.0);
  ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
            ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0xb0),0.0,0.0,0.0,1.0);
  return;
}

