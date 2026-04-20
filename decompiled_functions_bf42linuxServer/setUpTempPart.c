// Original: setUpTempPart
// Cleaned: setUpTempPart
// Address: 0x08219620


/* dice::ref2::world::LensFlareTemplate::setUpTempPart(int, int) */

void dice::ref2::world::LensFlareTemplate::setUpTempPart(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  Flare *this;
  uint uVar3;
  int iVar4;
  Flare *local_80;
  allocator local_7c [16];
  int local_6c [4];
  char local_5c [76];
  
  this = operator_new(0x78);
  Flare::Flare(this);
  *(undefined4 *)(this + 0x54) = 0x3f800000;
  *(undefined4 *)(this + 0x58) = 0x3f800000;
  *(undefined4 *)(this + 0x5c) = 0x3f800000;
  *(undefined4 *)(this + 0x60) = 0x3f800000;
  *(undefined4 *)(this + 0x6c) = 0x3f800000;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x24) = 0x437f0000;
  *(undefined4 *)(this + 0x28) = 0x437f0000;
  *(undefined4 *)(this + 0x2c) = 0x437f0000;
  *(undefined4 *)(this + 0x30) = 0x437f0000;
  local_6c[3] = 0x437f0000;
  local_6c[0] = 0x437f0000;
  local_6c[1] = 0x437f0000;
  local_6c[2] = 0x437f0000;
  *(undefined4 *)(this + 0x34) = 0x437f0000;
  *(undefined4 *)(this + 0x38) = 0x437f0000;
  *(undefined4 *)(this + 0x3c) = 0x437f0000;
  *(undefined4 *)(this + 0x40) = 0x437f0000;
  *(undefined4 *)(this + 0x74) = 0x3f800000;
  local_80 = this;
  sprintf(local_5c,"flare%d",param_2);
  std::string::string((string *)local_6c,local_5c,local_7c);
  std::string::assign((string *)(local_80 + 0xc));
  uVar3 = *(uint *)(local_80 + 0x70);
  if (*(int *)(param_1 + 0x144) <= param_2) {
    uVar3 = uVar3 | 1;
  }
  *(uint *)(local_80 + 0x70) = uVar3;
  puVar2 = *(undefined4 **)(param_1 + 0x13c);
  if (puVar2 == *(undefined4 **)(param_1 + 0x140)) {
    std::vector<dice::ref2::world::Flare*,std::allocator<dice::ref2::world::Flare*>>::_M_insert_aux
              ((vector<dice::ref2::world::Flare*,std::allocator<dice::ref2::world::Flare*>> *)
               (param_1 + 0x138),*(undefined4 *)(param_1 + 0x13c),&local_80,puVar2);
  }
  else {
    iVar4 = 0;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = local_80;
      iVar4 = *(int *)(param_1 + 0x13c);
    }
    *(int *)(param_1 + 0x13c) = iVar4 + 4;
  }
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  return;
}

