// Original: listLayers
// Cleaned: listLayers
// Address: 0x0845A500


/* dice::ref2::tool::ObjectTemplateAdm::listLayers() */

undefined4 * dice::ref2::tool::ObjectTemplateAdm::listLayers(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  ostream *poVar5;
  undefined4 extraout_ECX;
  int extraout_EDX;
  char *pcVar6;
  int iVar7;
  int extraout_EDX_00;
  int iVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  int iVar11;
  undefined4 *in_stack_00000004;
  int in_stack_00000008;
  int aiStack_134 [3];
  ulong uStack_128;
  uint auStack_124 [2];
  undefined1 local_11c [16];
  undefined *local_10c;
  undefined4 local_108 [2];
  uint auStack_100 [18];
  int local_b8;
  undefined *local_b4;
  undefined1 local_b0 [132];
  int local_2c [7];
  
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  iVar8 = 0;
  *in_stack_00000004 = &DAT_0871273c;
  puVar9 = local_11c;
  iVar11 = in_stack_00000008;
  do {
    *(undefined1 **)(puVar9 + -0x10) = local_b0;
    *(undefined4 *)(puVar9 + -0x14) = 0x845a53f;
    std::ios_base::ios_base(*(ios_base **)(puVar9 + -0x10));
    local_b4 = (undefined *)0x8712490;
    *(undefined4 *)(puVar9 + -8) = 0;
    *(undefined4 *)(puVar9 + -0xc) = 0x87123ec;
    *(undefined ***)(puVar9 + -0x10) = &local_10c;
    *(undefined4 *)(puVar9 + -0x14) = 0x845a55f;
    std::ostream::ostream(*(ostream **)(puVar9 + -0x10),*(streambuf **)(puVar9 + -0xc));
    local_10c = &DAT_0871267c;
    *(undefined4 *)(puVar9 + -0xc) = 0x10;
    *(undefined4 **)(puVar9 + -0x10) = local_108;
    local_b4 = &DAT_08712690;
    *(undefined4 *)(puVar9 + -0x14) = 0x845a57d;
    std::stringbuf::stringbuf();
    *(undefined4 **)(puVar9 + -0xc) = local_108;
    *(undefined ***)(puVar9 + -0x10) = &local_b4;
    *(undefined4 *)(puVar9 + -0x14) = 0x845a58c;
    std::ios::init(*(EVP_PKEY_CTX **)(puVar9 + -0x10));
    iVar7 = extraout_EDX;
    puVar10 = puVar9;
    if (*(int *)(*(int *)(iVar11 + 4) + -0xc) != 0) {
      uVar3 = *(uint *)((int)auStack_100 + *(int *)(local_10c + -0xc));
      if (((uVar3 & 0x40) == 0) && (uVar3 = uVar3 & 8, uVar3 == 0)) {
        *(undefined4 *)(puVar9 + -4) = extraout_ECX;
        *(undefined4 *)(puVar9 + -8) = extraout_ECX;
        *(int *)(puVar9 + -0xc) = iVar8;
        *(undefined ***)(puVar9 + -0x10) = &local_10c;
        *(undefined4 *)(puVar9 + -0x14) = 0x845a71f;
        uVar4 = std::ostream::operator<<(*(ostream **)(puVar9 + -0x10),*(long *)(puVar9 + -0xc));
      }
      else {
        *(uint *)(puVar9 + -4) = uVar3;
        *(uint *)(puVar9 + -8) = uVar3;
        *(int *)(puVar9 + -0xc) = iVar8;
        *(undefined ***)(puVar9 + -0x10) = &local_10c;
        *(undefined4 *)(puVar9 + -0x14) = 0x845a5cf;
        uVar4 = std::ostream::operator<<(*(ostream **)(puVar9 + -0x10),*(ulong *)(puVar9 + -0xc));
      }
      *(undefined4 *)(puVar9 + -0xc) = 0x20;
      *(undefined4 *)(puVar9 + -0x10) = uVar4;
      *(undefined4 *)(puVar9 + -0x14) = 0x845a5d9;
      poVar5 = std::operator<<(*(ostream **)(puVar9 + -0x10),puVar9[-0xc]);
      *(int *)(puVar9 + -0xc) = in_stack_00000008 + 4 + iVar8 * 8;
      *(ostream **)(puVar9 + -0x10) = poVar5;
      *(undefined4 *)(puVar9 + -0x14) = 0x845a5e9;
      poVar5 = std::operator<<(*(ostream **)(puVar9 + -0x10),*(string **)(puVar9 + -0xc));
      if (*(char *)(in_stack_00000008 + 8 + iVar8 * 8) == '\0') {
        pcVar6 = " ";
      }
      else {
        pcVar6 = " is hidden ";
      }
      *(char **)(puVar9 + -0xc) = pcVar6;
      *(ostream **)(puVar9 + -0x10) = poVar5;
      *(undefined4 *)(puVar9 + -0x14) = 0x845a605;
      poVar5 = std::operator<<(*(ostream **)(puVar9 + -0x10),*(char **)(puVar9 + -0xc));
      if (iVar8 == mActiveLayerId) {
        pcVar6 = "is active";
      }
      else {
        pcVar6 = "";
      }
      *(char **)(puVar9 + -0xc) = pcVar6;
      *(ostream **)(puVar9 + -0x10) = poVar5;
      *(undefined4 *)(puVar9 + -0x14) = 0x845a61f;
      poVar5 = std::operator<<(*(ostream **)(puVar9 + -0x10),*(char **)(puVar9 + -0xc));
      *(code **)(puVar9 + -0xc) = std::endl<char,std::char_traits<char>>;
      *(ostream **)(puVar9 + -0x10) = poVar5;
      *(undefined4 *)(puVar9 + -0x14) = 0x845a62c;
      std::ostream::operator<<
                (*(ostream **)(puVar9 + -0x10),*(_func_ostream_ptr_ostream_ptr **)(puVar9 + -0xc));
      *(undefined4 **)(puVar9 + -0xc) = local_108;
      *(int **)(puVar9 + -0x10) = local_2c;
      *(undefined4 *)(puVar9 + -0x14) = 0x845a638;
      std::stringbuf::str();
      *(int **)(puVar9 + -0x10) = local_2c;
      *(undefined4 **)(puVar9 + -0x14) = in_stack_00000004;
      *(undefined4 *)(puVar9 + -0x18) = 0x845a647;
      std::string::append(*(string **)(puVar9 + -0x14));
      puVar10 = puVar9 + -4;
      LOCK();
      piVar1 = (int *)(local_2c[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      iVar7 = local_2c[0];
      if (iVar2 < 1) {
        *(int *)(puVar9 + -8) = iVar2;
        *(int *)(puVar9 + -0xc) = iVar2;
        *(undefined1 **)(puVar9 + -0x10) = local_11c;
        *(int *)(puVar9 + -0x14) = local_2c[0] + -0xc;
        *(undefined4 *)(puVar9 + -0x18) = 0x845a6e7;
        std::string::_Rep::_M_destroy(*(allocator **)(puVar9 + -0x14));
        puVar10 = puVar9 + -4;
        iVar7 = extraout_EDX_00;
      }
    }
    *(int *)(puVar10 + -4) = iVar7;
    *(int *)(puVar10 + -8) = iVar7;
    *(undefined1 **)(puVar10 + -0xc) = local_11c;
    iVar8 = iVar8 + 1;
    *(int *)(puVar10 + -0x10) = local_b8 + -0xc;
    iVar11 = iVar11 + 8;
    local_10c = &DAT_0871267c;
    local_b4 = &DAT_08712690;
    local_108[0] = 0x8712610;
    *(undefined4 *)(puVar10 + -0x14) = 0x845a696;
    std::string::_Rep::_M_dispose(*(allocator **)(puVar10 + -0x10));
    *(undefined4 **)(puVar10 + -0x10) = local_108;
    *(undefined4 *)(puVar10 + -0x14) = 0x845a69e;
    std::streambuf::~streambuf(*(streambuf **)(puVar10 + -0x10));
    *(undefined4 *)(puVar10 + -0xc) = 0x87123ec;
    *(undefined ***)(puVar10 + -0x10) = &local_10c;
    *(undefined4 *)(puVar10 + -0x14) = 0x845a6b1;
    std::ostream::~ostream(*(ostream **)(puVar10 + -0x10));
    *(undefined ***)(puVar10 + -0x10) = &local_b4;
    *(undefined4 *)(puVar10 + -0x14) = 0x845a6bf;
    std::ios::~ios(*(ios **)(puVar10 + -0x10));
    puVar9 = puVar10;
  } while (iVar8 < 0x80);
  return in_stack_00000004;
}

