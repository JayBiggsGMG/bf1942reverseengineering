// Original: AITemplateCover
// Cleaned: AITemplateCover
// Address: 0x085E6690


/* dice::bf::ai::AITemplateCover::AITemplateCover(float, dice::ref2::BoundingBox*,
   dice::ref2::Mat4&) */

void __thiscall
dice::bf::ai::AITemplateCover::AITemplateCover
          (AITemplateCover *this,float param_1,BoundingBox *param_2,Mat4 *param_3)

{
  PlanePolygon *this_00;
  undefined4 extraout_ECX;
  undefined1 *puVar1;
  allocator *paVar2;
  undefined4 uVar3;
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  string local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
  *(undefined ***)this = &PTR__AITemplateCover_0870ef08;
  *(float *)(this + 8) = param_1;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  this[0x10] = (AITemplateCover)0x0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  this_00 = operator_new(4);
  ref2::PlanePolygon::PlanePolygon(this_00,param_2,param_3);
  if (this_00 == (PlanePolygon *)0x0) {
    uVar3 = extraout_ECX;
    std::string::string(local_11c,"",local_12c);
    paVar2 = local_14c;
    puVar1 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar2);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_11c,puVar1,paVar2,uVar3);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string(local_11c);
  }
  *(PlanePolygon **)(this + 4) = this_00;
  return;
}

