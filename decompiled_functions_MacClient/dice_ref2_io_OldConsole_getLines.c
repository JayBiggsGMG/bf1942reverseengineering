/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::OldConsole::getLines
 * Entry: 0029b2b8
 * Naming: semantic
 */


/* dice::ref2::io::OldConsole::getLines(int, std::vector<std::string, std::allocator<std::string >
   >&) const */

void __thiscall dice::ref2::io::OldConsole::getLines(OldConsole *this,int param_1,vector *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong lVar7;
  longlong lVar8;
  ulonglong uVar9;
  int iVar10;
  uint local_60;
  uint local_5c;
  uint local_58;
  string asStack_54 [12];
  string asStack_48 [72];
  
  uVar1 = *(uint *)(this + 0x18);
  lVar8 = 0;
  std::string::string(asStack_54,(string *)(this + 0x148));
  uVar5 = (longlong)param_1 - 1;
  uVar9 = (ulonglong)uVar1;
  if (((int)uVar5 < (int)uVar1) &&
     (lVar8 = (uVar1 - uVar5) - (longlong)*(int *)(this + 0x158) * (longlong)*(int *)(this + 0x154),
     uVar9 = uVar5, lVar8 < 0)) {
    lVar8 = 0;
  }
  iVar10 = (int)uVar9;
  if (*(int *)(this + 0x158) != 0) {
    iVar10 = iVar10 + -1;
  }
  lVar7 = 0;
  if (0 < iVar10) {
    uVar1 = *(uint *)(this + 0x14);
    iVar2 = *(int *)(this + 0x10);
    uVar3 = *(uint *)(this + 0xc);
    uVar4 = *(uint *)(this + 4);
    for (; (int)lVar7 < iVar10; lVar7 = lVar7 + 1) {
      uVar6 = lVar8 + lVar7 + (ulonglong)uVar1;
      uVar9 = (uVar6 & 0xffffffff) * 0x86186187 >> 0x20;
      uVar9 = (((uVar6 - uVar9 << 0x20) >> 0x21) + uVar9 << 0x20) >> 0x25;
      uVar5 = uVar3 + uVar9;
      local_60 = local_60 & 0xffffff;
      std::__vec_deleter<std::string,std::allocator<std::string>>::push_back
                (param_2,(ulonglong)
                         *(uint *)(iVar2 + (int)((uVar5 - (longlong)
                                                          (int)((uVar5 & 0xffffffff) /
                                                               (ulonglong)uVar4) *
                                                          (longlong)(int)uVar4 & 0xffffffff) << 2))
                         + (uVar6 + uVar9 * -0x2a) * 0xc,local_60);
    }
  }
  if (*(int *)(this + 0x158) != 0) {
    std::string::string(asStack_48,"++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++");
    local_5c = local_5c & 0xffffff;
    std::__vec_deleter<std::string,std::allocator<std::string>>::push_back
              (param_2,asStack_48,local_5c);
    std::string::~string(asStack_48);
  }
  std::string::append(asStack_54,(char *)(this + 0x40));
  local_58 = (uint)local_58._1_3_;
  std::__vec_deleter<std::string,std::allocator<std::string>>::push_back
            (param_2,asStack_54,local_58);
  std::string::~string(asStack_54);
  return;
}


