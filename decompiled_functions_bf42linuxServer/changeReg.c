// Original: changeReg
// Cleaned: changeReg
// Address: 0x0861AB50


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::changeReg(float, float, float, float, float&, float&) */

void dice::bf::ai::changeReg
               (float param_1,float param_2,float param_3,float param_4,float *param_5,
               float *param_6)

{
  int *piVar1;
  int iVar2;
  undefined4 extraout_EDX;
  undefined1 *puVar3;
  allocator *paVar4;
  undefined4 uVar5;
  float local_160;
  int local_14c [4];
  allocator local_13c [16];
  int local_12c [4];
  allocator local_11c [32];
  Debug local_fc [16];
  ostream local_ec [224];
  
  (**(code **)(*IAITimer::instance + 0xc))(IAITimer::instance);
  local_160 = _DAT_086648ec;
  *param_6 = param_1;
  if (local_160 <= param_1) {
    if (param_1 <= 1.0) {
      local_160 = param_1;
    }
    else {
      local_160 = 1.0;
    }
  }
  else {
  }
  *param_6 = local_160;
  uVar5 = extraout_EDX;
  std::string::string((string *)local_14c,"",local_13c);
  paVar4 = local_11c;
  puVar3 = &DAT_08663f96;
  std::string::string((string *)local_12c,"",paVar4);
  ref2::Debug::Debug(local_fc,4,(string *)local_12c,0,(string *)local_14c,puVar3,paVar4,uVar5);
  std::operator<<(local_ec,"Not using changeReg!");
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
  piVar1 = (int *)(local_14c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
  }
  return;
}

