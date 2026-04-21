// Original: AIObjectMobile
// Cleaned: AIObjectMobile
// Address: 0x085DC420


/* dice::bf::ai::AIObjectMobile::AIObjectMobile(dice::bf::ai::AIObject*,
   dice::bf::ai::AITemplateMobile*) */

void __thiscall
dice::bf::ai::AIObjectMobile::AIObjectMobile
          (AIObjectMobile *this,AIObject *param_1,AITemplateMobile *param_2)

{
  undefined4 *puVar1;
  undefined4 extraout_EDX;
  undefined1 *puVar2;
  allocator *paVar3;
  undefined4 uVar4;
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  string local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
  *(AIObject **)(this + 4) = param_1;
  *(undefined ***)this = &PTR__AIObjectMobile_0870e808;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(AITemplateMobile **)(this + 0x14) = param_2;
  this[0x2c] = (AIObjectMobile)0x0;
  *(undefined4 *)(this + 0x30) = 0;
  puVar1 = operator_new(8);
  *puVar1 = &PTR_handleEvent_0870e7f8;
  puVar1[1] = this;
  if (puVar1 == (undefined4 *)0x0) {
    uVar4 = extraout_EDX;
    std::string::string(local_11c,"",local_12c);
    paVar3 = local_14c;
    puVar2 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar3);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_11c,puVar2,paVar3,uVar4);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string(local_11c);
  }
  *(undefined4 **)(this + 0x1c) = puVar1;
  return;
}

