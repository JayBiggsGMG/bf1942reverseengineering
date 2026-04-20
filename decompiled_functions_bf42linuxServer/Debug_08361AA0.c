// Original: ~Debug
// Cleaned: Debug
// Address: 0x08361AA0


/* dice::ref2::Debug::~Debug() */

void __thiscall dice::ref2::Debug::~Debug(Debug *this)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  allocator *in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  allocator *extraout_ECX_01;
  undefined4 uVar6;
  allocator *extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined1 *puVar7;
  undefined1 auStack_6c [12];
  Debug *local_60;
  undefined1 local_5c [16];
  int local_4c [4];
  int local_3c [4];
  int local_2c [7];
  
  if (*(int *)(callback + *(int *)this * 4) != 0) {
    local_60 = this + 4;
    iVar3 = std::string::rfind((char)local_60,0x5c);
    if (*(uint *)(*(int *)(this + 4) + -0xc) < iVar3 + 1U) {
      std::__throw_out_of_range("basic_string::substr");
    }
    std::string::string((string *)local_2c,(string *)local_60,iVar3 + 1U,0xffffffff);
    iVar4 = std::string::rfind((char)local_60,0x5c);
    if (*(uint *)(*(int *)(this + 4) + -0xc) < iVar4 + 1U) {
      std::__throw_out_of_range("basic_string::substr");
    }
    std::string::string((string *)local_3c,(string *)local_60,iVar4 + 1U,(iVar3 - iVar4) - 1);
    iVar3 = *(int *)this;
    uVar6 = extraout_ECX;
    if (*(char *)((int)&debugOn + iVar3) == '\0') {
LAB_08361bdf:
      if (*(char *)((int)&debugOn + iVar3) == '\0') {
        uVar5 = calcStringHashValueNoCase((string *)local_3c);
        cVar2 = Hash<std::string,std::string,dice::ref2::StringHashFunc>::exists
                          ((Hash<std::string,std::string,dice::ref2::StringHashFunc> *)
                           (&debugModules + iVar3 * 3),(string *)local_3c,
                           uVar5 % (uint)(&DAT_0874a944)[iVar3 * 3]);
        uVar6 = extraout_ECX_00;
        if (cVar2 == '\0') {
          LOCK();
          piVar1 = (int *)(local_3c[0] + -4);
          iVar3 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar3 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
          }
          goto LAB_08361c34;
        }
      }
      std::stringbuf::str();
      (**(code **)(callback + *(int *)this * 4))
                (*(undefined4 *)this,local_3c,local_2c,*(undefined4 *)(this + 0xc),this + 8,local_4c
                 ,local_60,uVar6);
      LOCK();
      piVar1 = (int *)(local_4c[0] + -4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
      }
      LOCK();
      piVar1 = (int *)(local_3c[0] + -4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
      }
      in_ECX = (allocator *)(local_2c[0] + -0xc);
      LOCK();
      piVar1 = (int *)(local_2c[0] + -4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      puVar7 = &stack0xffffff90;
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(in_ECX);
        in_ECX = extraout_ECX_02;
        puVar7 = &stack0xffffff90;
      }
      goto LAB_08361ac0;
    }
    uVar5 = calcStringHashValueNoCase((string *)local_3c);
    cVar2 = Hash<std::string,std::string,dice::ref2::StringHashFunc>::exists
                      ((Hash<std::string,std::string,dice::ref2::StringHashFunc> *)
                       (&debugModules + iVar3 * 3),(string *)local_3c,
                       uVar5 % (uint)(&DAT_0874a944)[iVar3 * 3]);
    if (cVar2 == '\0') {
      iVar3 = *(int *)this;
      uVar6 = extraout_ECX_03;
      goto LAB_08361bdf;
    }
    LOCK();
    piVar1 = (int *)(local_3c[0] + -4);
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
    }
LAB_08361c34:
    in_ECX = (allocator *)(local_2c[0] + -0xc);
    LOCK();
    piVar1 = (int *)(local_2c[0] + -4);
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy(in_ECX);
      in_ECX = extraout_ECX_01;
    }
  }
  puVar7 = auStack_6c;
LAB_08361ac0:
  iVar3 = *(int *)(this + 100);
  *(undefined **)(this + 0x10) = &DAT_0871267c;
  *(undefined **)(this + 0x68) = &DAT_08712690;
  *(undefined4 *)(this + 0x14) = 0x8712610;
  *(allocator **)(puVar7 + -4) = in_ECX;
  *(allocator **)(puVar7 + -8) = in_ECX;
  *(undefined1 **)(puVar7 + -0xc) = local_5c;
  *(int *)(puVar7 + -0x10) = iVar3 + -0xc;
  *(undefined4 *)(puVar7 + -0x14) = 0x8361aea;
  std::string::_Rep::_M_dispose(*(allocator **)(puVar7 + -0x10));
  *(Debug **)(puVar7 + -0x10) = this + 0x14;
  *(undefined4 *)(puVar7 + -0x14) = 0x8361af2;
  std::streambuf::~streambuf(*(streambuf **)(puVar7 + -0x10));
  *(undefined4 *)(puVar7 + -0xc) = 0x87123ec;
  *(Debug **)(puVar7 + -0x10) = this + 0x10;
  *(undefined4 *)(puVar7 + -0x14) = 0x8361b02;
  std::ostream::~ostream(*(ostream **)(puVar7 + -0x10));
  *(Debug **)(puVar7 + -0x10) = this + 0x68;
  *(undefined4 *)(puVar7 + -0x14) = 0x8361b0d;
  std::ios::~ios(*(ios **)(puVar7 + -0x10));
  iVar4 = *(int *)(this + 8);
  LOCK();
  piVar1 = (int *)(iVar4 + -4);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    *(int *)(puVar7 + -4) = iVar4;
    *(int *)(puVar7 + -8) = iVar4;
    *(undefined1 **)(puVar7 + -0xc) = local_5c;
    *(int *)(puVar7 + -0x10) = iVar4 + -0xc;
    *(undefined4 *)(puVar7 + -0x14) = 0x8361b5d;
    std::string::_Rep::_M_destroy(*(allocator **)(puVar7 + -0x10));
  }
  iVar4 = *(int *)(this + 4);
  LOCK();
  piVar1 = (int *)(iVar4 + -4);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    *(int *)(puVar7 + -4) = iVar3;
    *(int *)(puVar7 + -8) = iVar3;
    *(undefined1 **)(puVar7 + -0xc) = local_5c;
    *(int *)(puVar7 + -0x10) = iVar4 + -0xc;
    *(undefined4 *)(puVar7 + -0x14) = 0x8361b4c;
    std::string::_Rep::_M_destroy(*(allocator **)(puVar7 + -0x10));
  }
  return;
}

