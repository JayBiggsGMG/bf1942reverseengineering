// Original: getBBPFeedback
// Cleaned: getBBPFeedback
// Address: 0x08575270


/* dice::bf::ai::BBFireLargeBore::getBBPFeedback(unsigned int) */

undefined4 * dice::bf::ai::BBFireLargeBore::getBBPFeedback(uint param_1)

{
  undefined4 *puVar1;
  undefined4 extraout_ECX;
  undefined1 *puVar2;
  allocator *paVar3;
  undefined4 uVar4;
  pair local_17c [16];
  allocator local_16c [16];
  int local_15c [4];
  allocator local_14c [16];
  string local_13c [16];
  Debug local_12c [16];
  ostream local_11c [224];
  uint local_3c;
  uint local_2c [7];
  
  std::
  _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::bf::ai::BBFireLargeBore::BBPFeedback*>,std::_Select1st<std::pair<unsigned_int_const,dice::bf::ai::BBFireLargeBore::BBPFeedback*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::bf::ai::BBFireLargeBore::BBPFeedback*>>>
  ::find(local_2c);
  local_3c = *(uint *)(param_1 + 0x30);
  if (local_2c[0] == local_3c) {
    puVar1 = operator_new(4);
    if (puVar1 == (undefined4 *)0x0) {
      uVar4 = extraout_ECX;
      std::string::string(local_13c,"",local_14c);
      paVar3 = local_16c;
      puVar2 = &DAT_08663f96;
      std::string::string((string *)local_15c,"",paVar3);
      ref2::Debug::Debug(local_12c,4,(string *)local_15c,0,local_13c,puVar2,paVar3,uVar4);
      std::operator<<(local_11c,"AI::Allocation failed");
      ref2::Debug::~Debug(local_12c);
      std::string::_Rep::_M_dispose((allocator *)(local_15c[0] + -0xc));
      std::string::~string(local_13c);
    }
    *puVar1 = 0xc61c4000;
    std::
    _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::bf::ai::BBFireLargeBore::BBPFeedback*>,std::_Select1st<std::pair<unsigned_int_const,dice::bf::ai::BBFireLargeBore::BBPFeedback*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::bf::ai::BBFireLargeBore::BBPFeedback*>>>
    ::insert_unique(local_17c);
  }
  else {
    puVar1 = *(undefined4 **)(local_2c[0] + 0x14);
  }
  return puVar1;
}

