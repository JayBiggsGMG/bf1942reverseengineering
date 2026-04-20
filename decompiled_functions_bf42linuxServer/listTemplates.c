// Original: listTemplates
// Cleaned: listTemplates
// Address: 0x081B0100


/* WARNING: Type propagation algorithm not settling */
/* dice::ref2::world::BundleTemplate::listTemplates() const */

undefined4 * dice::ref2::world::BundleTemplate::listTemplates(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined **ppuVar4;
  uint uVar5;
  undefined4 uVar6;
  ostream *poVar7;
  int iVar8;
  int extraout_ECX;
  undefined1 *puVar9;
  undefined4 *in_stack_00000004;
  int in_stack_00000008;
  int aiStack_144 [6];
  undefined1 auStack_12c [4];
  int local_128;
  int local_124;
  undefined4 *local_120;
  undefined1 local_11c [16];
  undefined *local_10c [3];
  uint auStack_100 [18];
  int local_b8;
  undefined *local_b4;
  undefined1 local_b0 [132];
  int local_2c [7];
  
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *in_stack_00000004 = &DAT_0871273c;
  local_124 = 0;
  local_128 = in_stack_00000008 + 0x140;
  puVar9 = auStack_12c;
  for (local_120 = *(undefined4 **)(in_stack_00000008 + 0x140);
      local_120 != *(undefined4 **)(local_128 + 4); local_120 = local_120 + 1) {
    ppuVar4 = local_10c + 1;
    *(undefined1 **)(puVar9 + -0x10) = local_b0;
    *(undefined4 *)(puVar9 + -0x14) = 0x81b0181;
    std::ios_base::ios_base(*(ios_base **)(puVar9 + -0x10));
    local_b4 = (undefined *)0x8712490;
    *(undefined4 *)(puVar9 + -8) = 0;
    *(undefined4 *)(puVar9 + -0xc) = 0x87123ec;
    *(undefined ***)(puVar9 + -0x10) = local_10c;
    *(undefined4 *)(puVar9 + -0x14) = 0x81b019b;
    std::ostream::ostream(*(ostream **)(puVar9 + -0x10),*(streambuf **)(puVar9 + -0xc));
    local_10c[0] = &DAT_0871267c;
    *(undefined4 *)(puVar9 + -0xc) = 0x10;
    *(undefined ***)(puVar9 + -0x10) = ppuVar4;
    local_b4 = &DAT_08712690;
    *(undefined4 *)(puVar9 + -0x14) = 0x81b01b9;
    std::stringbuf::stringbuf();
    *(undefined ***)(puVar9 + -0xc) = ppuVar4;
    *(undefined ***)(puVar9 + -0x10) = &local_b4;
    *(undefined4 *)(puVar9 + -0x14) = 0x81b01c8;
    std::ios::init(*(EVP_PKEY_CTX **)(puVar9 + -0x10));
    uVar3 = *local_120;
    uVar5 = *(uint *)(*(int *)(local_10c[0] + -0xc) + 0xc + (int)local_10c);
    if (((uVar5 & 0x40) == 0) && (uVar5 = uVar5 & 8, uVar5 == 0)) {
      *(undefined4 *)(puVar9 + -4) = 0;
      *(undefined4 *)(puVar9 + -8) = 0;
      *(int *)(puVar9 + -0xc) = local_124;
      *(undefined ***)(puVar9 + -0x10) = local_10c;
      *(undefined4 *)(puVar9 + -0x14) = 0x81b02f2;
      uVar6 = std::ostream::operator<<(*(ostream **)(puVar9 + -0x10),*(long *)(puVar9 + -0xc));
    }
    else {
      *(uint *)(puVar9 + -4) = uVar5;
      *(uint *)(puVar9 + -8) = uVar5;
      *(int *)(puVar9 + -0xc) = local_124;
      *(undefined ***)(puVar9 + -0x10) = local_10c;
      *(undefined4 *)(puVar9 + -0x14) = 0x81b0202;
      uVar6 = std::ostream::operator<<(*(ostream **)(puVar9 + -0x10),*(ulong *)(puVar9 + -0xc));
    }
    *(char **)(puVar9 + -0xc) = " ";
    *(undefined4 *)(puVar9 + -0x10) = uVar6;
    *(undefined4 *)(puVar9 + -0x14) = 0x81b020f;
    poVar7 = std::operator<<(*(ostream **)(puVar9 + -0x10),*(char **)(puVar9 + -0xc));
    *(undefined4 *)(puVar9 + -0xc) = uVar3;
    *(ostream **)(puVar9 + -0x10) = poVar7;
    *(undefined4 *)(puVar9 + -0x14) = 0x81b0218;
    poVar7 = std::operator<<(*(ostream **)(puVar9 + -0x10),*(string **)(puVar9 + -0xc));
    *(code **)(puVar9 + -0xc) = std::endl<char,std::char_traits<char>>;
    *(ostream **)(puVar9 + -0x10) = poVar7;
    *(undefined4 *)(puVar9 + -0x14) = 0x81b022b;
    std::ostream::operator<<
              (*(ostream **)(puVar9 + -0x10),*(_func_ostream_ptr_ostream_ptr **)(puVar9 + -0xc));
    *(undefined ***)(puVar9 + -0xc) = ppuVar4;
    *(int **)(puVar9 + -0x10) = local_2c;
    *(undefined4 *)(puVar9 + -0x14) = 0x81b0237;
    std::stringbuf::str();
    *(int **)(puVar9 + -0x10) = local_2c;
    *(undefined4 **)(puVar9 + -0x14) = in_stack_00000004;
    *(undefined4 *)(puVar9 + -0x18) = 0x81b0246;
    std::string::append(*(string **)(puVar9 + -0x14));
    iVar8 = local_2c[0] + -0xc;
    LOCK();
    piVar1 = (int *)(local_2c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      *(int *)(puVar9 + -8) = iVar2;
      *(int *)(puVar9 + -0xc) = iVar2;
      *(undefined1 **)(puVar9 + -0x10) = local_11c;
      *(int *)(puVar9 + -0x14) = iVar8;
      *(undefined4 *)(puVar9 + -0x18) = 0x81b02db;
      std::string::_Rep::_M_destroy(*(allocator **)(puVar9 + -0x14));
      iVar8 = extraout_ECX;
    }
    *(int *)(puVar9 + -8) = iVar8;
    *(int *)(puVar9 + -0xc) = iVar8;
    *(undefined1 **)(puVar9 + -0x10) = local_11c;
    *(int *)(puVar9 + -0x14) = local_b8 + -0xc;
    local_10c[0] = &DAT_0871267c;
    local_b4 = &DAT_08712690;
    local_10c[1] = (undefined *)0x8712610;
    *(undefined4 *)(puVar9 + -0x18) = 0x81b028b;
    std::string::_Rep::_M_dispose(*(allocator **)(puVar9 + -0x14));
    *(undefined ***)(puVar9 + -0x14) = ppuVar4;
    *(undefined4 *)(puVar9 + -0x18) = 0x81b0293;
    std::streambuf::~streambuf(*(streambuf **)(puVar9 + -0x14));
    *(undefined4 *)(puVar9 + -0x10) = 0x87123ec;
    *(undefined ***)(puVar9 + -0x14) = local_10c;
    *(undefined4 *)(puVar9 + -0x18) = 0x81b02a0;
    std::ostream::~ostream(*(ostream **)(puVar9 + -0x14));
    *(undefined ***)(puVar9 + -0x14) = &local_b4;
    *(undefined4 *)(puVar9 + -0x18) = 0x81b02ae;
    std::ios::~ios(*(ios **)(puVar9 + -0x14));
    local_124 = local_124 + 1;
    puVar9 = puVar9 + -4;
  }
  return in_stack_00000004;
}

