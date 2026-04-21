// Original: execute
// Cleaned: execute
// Address: 0x0854E2B0


/* dice::bf::ai::BAPANotifyBot::execute(dice::bf::ai::Bot*, bool&, bool&) */

undefined4 __regparm2 dice::bf::ai::BAPANotifyBot::execute(Bot *param_1,bool *param_2,bool *param_3)

{
  int *piVar1;
  int iVar2;
  int *in_stack_00000008;
  undefined1 *in_stack_0000000c;
  undefined1 *in_stack_00000010;
  undefined1 *puVar3;
  allocator *paVar4;
  allocator local_13c [16];
  int local_12c [4];
  allocator local_11c [16];
  int local_10c [4];
  Debug local_fc [16];
  ostream local_ec [224];
  
  if (*(int *)(param_3 + 0x14) == 0) {
    iVar2 = (**(code **)(*in_stack_00000008 + 0x8c))();
    if (iVar2 != 0) {
      *(int *)(iVar2 + 0x2c) = *(int *)(iVar2 + 0x2c) + *(int *)(*(int *)(param_3 + 0x18) + 8);
    }
  }
  else {
    std::string::string((string *)local_10c,"",local_11c);
    paVar4 = local_13c;
    puVar3 = &DAT_08663f96;
    std::string::string((string *)local_12c,"",paVar4);
    ref2::Debug::Debug(local_fc,4,(string *)local_12c,0,(string *)local_10c,puVar3,paVar4,param_2);
    std::operator<<(local_ec,"Unkown type");
    ref2::Debug::~Debug(local_fc);
    LOCK();
    piVar1 = (int *)(local_12c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_12c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_10c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
    }
  }
  *in_stack_0000000c = 1;
  *in_stack_00000010 = 1;
  return 1;
}

