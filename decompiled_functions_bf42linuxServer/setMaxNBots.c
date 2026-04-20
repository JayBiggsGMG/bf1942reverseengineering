// Original: setMaxNBots
// Cleaned: setMaxNBots
// Address: 0x0848AED0


/* dice::bf::ai::AISettings::setMaxNBots(int) */

void __thiscall dice::bf::ai::AISettings::setMaxNBots(AISettings *this,int param_1)

{
  AIRadio *this_00;
  undefined4 extraout_ECX;
  undefined1 *puVar1;
  allocator *paVar2;
  undefined4 uVar3;
  string local_14c [16];
  allocator local_13c [16];
  int local_12c [4];
  allocator local_11c [32];
  Debug local_fc [16];
  ostream local_ec [224];
  
  *(int *)(this + 8) = param_1;
  this_00 = operator_new(0x10);
  AIRadio::AIRadio(this_00);
  if (this_00 == (AIRadio *)0x0) {
    uVar3 = extraout_ECX;
    std::string::string(local_14c,"",local_13c);
    paVar2 = local_11c;
    puVar1 = &DAT_08663f96;
    std::string::string((string *)local_12c,"",paVar2);
    ref2::Debug::Debug(local_fc,4,(string *)local_12c,0,local_14c,puVar1,paVar2,uVar3);
    std::operator<<(local_ec,"AI::Allocation failed");
    ref2::Debug::~Debug(local_fc);
    std::string::_Rep::_M_dispose((allocator *)(local_12c[0] + -0xc));
    std::string::~string(local_14c);
  }
  return;
}

