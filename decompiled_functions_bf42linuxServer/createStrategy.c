// Original: createStrategy
// Cleaned: createStrategy
// Address: 0x0851F200


/* dice::bf::ai::StrategyManager::createStrategy(std::string) */

undefined4 __thiscall
dice::bf::ai::StrategyManager::createStrategy(StrategyManager *this,string *param_2)

{
  undefined *puVar1;
  bool bVar2;
  Strategy *this_00;
  uint *puVar3;
  int iVar4;
  size_t __n;
  undefined4 extraout_ECX;
  uint uVar5;
  void *__dest;
  byte *pbVar6;
  string *psVar7;
  byte *pbVar8;
  bool bVar9;
  bool bVar10;
  StrategyManager *pSVar11;
  undefined1 *puVar12;
  string *psVar13;
  allocator *paVar14;
  undefined4 uVar15;
  uint local_194;
  uint local_190;
  string local_18c [4];
  undefined4 local_188;
  int local_17c [4];
  int local_16c [4];
  int local_15c [4];
  int local_14c [4];
  int local_13c [4];
  Debug local_12c [16];
  ostream local_11c [224];
  int local_3c [4];
  int local_2c;
  
  pSVar11 = this + 0xc;
  psVar13 = param_2;
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::Strategy*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::Strategy*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::Strategy*>>>
  ::find((string *)local_3c);
  local_2c = local_3c[0];
  iVar4 = *(int *)(this + 0xc);
  if (local_3c[0] == iVar4) {
    local_3c[0] = iVar4;
    this_00 = operator_new(0x19c);
    Strategy::Strategy(this_00,param_2);
    if (this_00 == (Strategy *)0x0) {
      uVar15 = extraout_ECX;
      std::string::string((string *)local_13c,"",(allocator *)local_14c);
      paVar14 = (allocator *)local_16c;
      puVar12 = &DAT_08663f96;
      std::string::string((string *)local_15c,"",paVar14);
      ref2::Debug::Debug(local_12c,4,(string *)local_15c,0,(string *)local_13c,puVar12,paVar14,
                         uVar15);
      std::operator<<(local_11c,"AI::Allocation failed");
      ref2::Debug::~Debug(local_12c);
      std::string::_Rep::_M_dispose((allocator *)(local_15c[0] + -0xc));
      std::string::~string((string *)local_13c);
    }
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::Strategy*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::Strategy*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::Strategy*>>>
    ::lower_bound((string *)local_17c);
    bVar2 = false;
    local_16c[0] = *(int *)(this + 0xc);
    if (local_17c[0] != local_16c[0]) {
      local_194 = *(uint *)(*(int *)(local_17c[0] + 0x10) + -0xc);
      local_190 = *(uint *)(*(byte **)param_2 + -0xc);
      puVar3 = &local_194;
      if (local_190 <= local_194) {
        puVar3 = &local_190;
      }
      uVar5 = *puVar3;
      bVar9 = false;
      bVar10 = true;
      pbVar6 = *(byte **)param_2;
      pbVar8 = *(byte **)(local_17c[0] + 0x10);
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        bVar9 = *pbVar6 < *pbVar8;
        bVar10 = *pbVar6 == *pbVar8;
        pbVar6 = pbVar6 + 1;
        pbVar8 = pbVar8 + 1;
      } while (bVar10);
      iVar4 = (int)(char)((!bVar9 && !bVar10) - bVar9);
      if (iVar4 == 0) {
        iVar4 = local_190 - local_194;
      }
      if (-1 < iVar4) goto LAB_0851f32e;
    }
    bVar2 = true;
LAB_0851f32e:
    if (bVar2) {
      local_14c[0] = local_17c[0];
      std::string::string(local_18c,param_2);
      local_13c[0] = local_14c[0];
      local_188 = 0;
      std::
      _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::Strategy*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::Strategy*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::Strategy*>>>
      ::insert_unique(local_15c,this + 0xc,local_13c,local_18c);
      local_17c[0] = local_15c[0];
      std::string::~string(local_18c);
    }
    *(Strategy **)(local_17c[0] + 0x14) = this_00;
    std::string::assign((string *)(this + 4));
    *(Strategy **)(this + 8) = this_00;
    return 1;
  }
  psVar7 = (string *)(this + 4);
  local_3c[0] = iVar4;
  __n = strlen("NULL");
  if (std::string::_Rep::_S_max_size < __n) {
    std::__throw_length_error("basic_string::assign");
  }
  bVar2 = false;
  puVar1 = *(undefined **)(this + 4);
  if (((0 < *(int *)(puVar1 + -4)) || (&DAT_086a67a5 < puVar1)) ||
     (puVar1 + *(int *)(puVar1 + -0xc) < &DAT_086a67a5)) {
    bVar2 = true;
  }
  if (bVar2) {
    iVar4 = *(int *)psVar7;
    std::string::_M_replace_safe<char_const*>
              (psVar7,iVar4,iVar4 + *(int *)(iVar4 + -0xc),&DAT_086a67a5,&DAT_086a67a5 + __n,pSVar11
               ,psVar13);
    goto LAB_0851f4ea;
  }
  __dest = *(void **)psVar7;
  if ((uint)((int)&DAT_086a67a5 + -(int)__dest) < __n) {
    if (-(int)__dest != -0x86a67a5) {
      memmove(__dest,&DAT_086a67a5,__n);
      goto LAB_0851f508;
    }
  }
  else {
    memcpy(__dest,&DAT_086a67a5,__n);
LAB_0851f508:
    __dest = *(void **)psVar7;
  }
  *(size_t *)((int)__dest + -0xc) = __n;
  *(undefined1 *)(__n + *(int *)psVar7) = std::string::_Rep::_S_terminal;
LAB_0851f4ea:
  *(undefined4 *)(this + 8) = 0;
  return 0;
}

