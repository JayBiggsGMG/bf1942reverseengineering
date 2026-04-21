// Original: LocalMap
// Cleaned: LocalMap
// Address: 0x08602600


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::LocalMap::LocalMap(std::string const&, dice::ref2::geom::ITerrain*, bool, float,
   float, unsigned int, unsigned int, int, int) */

void __thiscall
dice::bf::ai::LocalMap::LocalMap
          (LocalMap *this,string *param_1,ITerrain *param_2,bool param_3,float param_4,float param_5
          ,uint param_6,uint param_7,int param_8,int param_9)

{
  int *piVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 uVar4;
  float fVar5;
  void *pvVar6;
  ostream *poVar7;
  undefined4 uVar8;
  int iVar9;
  int extraout_ECX;
  undefined1 **ppuVar10;
  undefined1 **ppuVar11;
  uint uVar12;
  int aiStackY_184 [6];
  undefined1 *local_15c [4];
  undefined1 local_14c [64];
  undefined *local_10c;
  undefined4 local_108 [20];
  int local_b8;
  undefined *local_b4;
  undefined1 local_b0 [132];
  int local_2c [7];
  
  *this = (LocalMap)0x0;
  std::string::string((string *)(this + 8),param_1);
  *(int *)(this + 0xc) = param_8;
  this[0x14] = (LocalMap)param_3;
  *(int *)(this + 0x10) = param_9;
  fVar5 = param_5 * _DAT_08665fa4;
  *(float *)(this + 0x1c) = param_4;
  *(uint *)(this + 0x24) = param_6;
  *(uint *)(this + 0x28) = param_7;
  *(ITerrain **)(this + 0x2c) = param_2;
  *(undefined4 *)(this + 0x18) = 0x4e6e6b28;
  *(float *)(this + 0x20) = fVar5;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 4) = 7;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  uVar12 = 0;
  local_15c[0] = &DAT_0871273c;
  pvVar6 = operator_new__(*(int *)(this + 0x28) * 4 + 4);
  *(void **)(this + 0x3c) = pvVar6;
  do {
    *(undefined4 *)(*(int *)(this + 0x3c) + uVar12 * 4) = 0;
    uVar12 = uVar12 + 1;
  } while (uVar12 <= *(uint *)(this + 0x28));
  std::string::assign((string *)local_15c);
  ppuVar11 = local_15c;
  ppuVar10 = local_15c;
  uVar12 = *(uint *)(this + 0x24);
  if (uVar12 <= *(uint *)(this + 0x28)) {
    do {
      *(undefined1 **)((int)ppuVar10 + -0x10) = local_b0;
      *(undefined4 *)((int)ppuVar10 + -0x14) = 0x86026ef;
      std::ios_base::ios_base(*(ios_base **)((int)ppuVar10 + -0x10));
      local_b4 = (undefined *)0x8712490;
      *(undefined4 *)((int)ppuVar10 + -8) = 0;
      *(undefined4 *)((int)ppuVar10 + -0xc) = 0x87123ec;
      *(undefined ***)((int)ppuVar10 + -0x10) = &local_10c;
      *(undefined4 *)((int)ppuVar10 + -0x14) = 0x860270f;
      std::ostream::ostream
                (*(ostream **)((int)ppuVar10 + -0x10),*(streambuf **)((int)ppuVar10 + -0xc));
      uVar8 = *(undefined4 *)((int)ppuVar10 + -0x10);
      local_10c = &DAT_0871267c;
      *(undefined4 *)((int)ppuVar10 + -0xc) = 0x10;
      *(undefined4 **)((int)ppuVar10 + -0x10) = local_108;
      local_b4 = &DAT_08712690;
      *(undefined4 *)((int)ppuVar10 + -0x14) = 0x8602733;
      std::stringbuf::stringbuf();
      uVar4 = *(undefined4 *)((int)ppuVar10 + -0xc);
      *(undefined4 **)((int)ppuVar10 + -0xc) = local_108;
      *(undefined ***)((int)ppuVar10 + -0x10) = &local_b4;
      *(undefined4 *)((int)ppuVar10 + -0x14) = 0x8602748;
      std::ios::init(*(EVP_PKEY_CTX **)((int)ppuVar10 + -0x10));
      *(char **)((int)ppuVar10 + -0xc) = "Level";
      *(string **)((int)ppuVar10 + -0x1c) = param_1;
      *(undefined ***)((int)ppuVar10 + -0x20) = &local_10c;
      *(undefined4 *)((int)ppuVar10 + -0x24) = 0x8602762;
      poVar7 = std::operator<<(*(ostream **)((int)ppuVar10 + -0x20),
                               *(string **)((int)ppuVar10 + -0x1c));
      *(ostream **)((int)ppuVar10 + -0x10) = poVar7;
      *(undefined4 *)((int)ppuVar10 + -0x14) = 0x860276b;
      poVar7 = std::operator<<(*(ostream **)((int)ppuVar10 + -0x10),*(char **)((int)ppuVar10 + -0xc)
                              );
      if (((*(uint *)(poVar7 + *(int *)(*(int *)poVar7 + -0xc) + 0xc) & 0x40) == 0) &&
         ((*(uint *)(poVar7 + *(int *)(*(int *)poVar7 + -0xc) + 0xc) & 8) == 0)) {
        *(undefined4 *)((int)ppuVar10 + -4) = uVar4;
        *(undefined4 *)((int)ppuVar10 + -8) = uVar4;
        *(uint *)((int)ppuVar10 + -0xc) = uVar12;
        *(ostream **)((int)ppuVar10 + -0x10) = poVar7;
        *(undefined4 *)((int)ppuVar10 + -0x14) = 0x86028bf;
        uVar8 = std::ostream::operator<<
                          (*(ostream **)((int)ppuVar10 + -0x10),*(long *)((int)ppuVar10 + -0xc));
      }
      else {
        *(undefined4 *)((int)ppuVar10 + -4) = uVar8;
        *(undefined4 *)((int)ppuVar10 + -8) = uVar8;
        *(uint *)((int)ppuVar10 + -0xc) = uVar12;
        *(ostream **)((int)ppuVar10 + -0x10) = poVar7;
        *(undefined4 *)((int)ppuVar10 + -0x14) = 0x8602795;
        uVar8 = std::ostream::operator<<
                          (*(ostream **)((int)ppuVar10 + -0x10),*(ulong *)((int)ppuVar10 + -0xc));
      }
      *(char **)((int)ppuVar10 + -0xc) = "Map";
      *(undefined4 *)((int)ppuVar10 + -0x10) = uVar8;
      *(undefined4 *)((int)ppuVar10 + -0x14) = 0x86027a2;
      std::operator<<(*(ostream **)((int)ppuVar10 + -0x10),*(char **)((int)ppuVar10 + -0xc));
      iVar9 = *(int *)(this + 0x3c);
      *(undefined4 *)((int)ppuVar10 + -0x10) = 0x4c;
      *(undefined4 *)((int)ppuVar10 + -0x14) = 0x86027b4;
      pvVar6 = operator_new(*(uint *)((int)ppuVar10 + -0x10));
      *(undefined4 **)((int)ppuVar10 + -0xc) = local_108;
      *(int **)((int)ppuVar10 + -0x10) = local_2c;
      *(undefined4 *)((int)ppuVar10 + -0x14) = 0x86027c8;
      std::stringbuf::str();
      *(int *)((int)ppuVar10 + -0xc) = param_9;
      *(int *)((int)ppuVar10 + -0x10) = param_8;
      *(uint *)((int)ppuVar10 + -0x14) = uVar12 + 6;
      *(undefined4 *)((int)ppuVar10 + -0x18) = 0;
      *(uint *)((int)ppuVar10 + -0x1c) = uVar12;
      *(int **)((int)ppuVar10 + -0x20) = local_2c;
      *(void **)((int)ppuVar10 + -0x24) = pvVar6;
      *(undefined4 *)((int)ppuVar10 + -0x28) = 0x86027e3;
      CellMap::CellMap(*(CellMap **)((int)ppuVar10 + -0x24),*(string **)((int)ppuVar10 + -0x20),
                       *(int *)((int)ppuVar10 + -0x1c),*(int *)((int)ppuVar10 + -0x18),
                       *(int *)((int)ppuVar10 + -0x14),*(int *)((int)ppuVar10 + -0x10),
                       *(int *)((int)ppuVar10 + -0xc));
      *(void **)(iVar9 + uVar12 * 4) = pvVar6;
      iVar9 = local_2c[0] + -0xc;
      LOCK();
      piVar1 = (int *)(local_2c[0] + -4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        *(void **)((int)ppuVar10 + -8) = pvVar6;
        *(void **)((int)ppuVar10 + -0xc) = pvVar6;
        *(undefined1 **)((int)ppuVar10 + -0x10) = local_14c;
        *(int *)((int)ppuVar10 + -0x14) = iVar9;
        *(undefined4 *)((int)ppuVar10 + -0x18) = 0x86028ae;
        std::string::_Rep::_M_destroy(*(allocator **)((int)ppuVar10 + -0x14));
        iVar9 = extraout_ECX;
      }
      ppuVar11 = (undefined1 **)((int)ppuVar10 + -4);
      *(int *)((int)ppuVar10 + -8) = iVar9;
      *(int *)((int)ppuVar10 + -0xc) = iVar9;
      *(int **)((int)ppuVar10 + -0x10) = local_2c;
      uVar12 = uVar12 + 1;
      *(int *)((int)ppuVar10 + -0x14) = local_b8 + -0xc;
      local_10c = &DAT_0871267c;
      local_b4 = &DAT_08712690;
      local_108[0] = 0x8712610;
      *(undefined4 *)((int)ppuVar10 + -0x18) = 0x8602833;
      std::string::_Rep::_M_dispose(*(allocator **)((int)ppuVar10 + -0x14));
      *(undefined4 **)((int)ppuVar10 + -0x14) = local_108;
      *(undefined4 *)((int)ppuVar10 + -0x18) = 0x8602841;
      std::streambuf::~streambuf(*(streambuf **)((int)ppuVar10 + -0x14));
      *(undefined4 *)((int)ppuVar10 + -0x10) = 0x87123ec;
      *(undefined ***)((int)ppuVar10 + -0x14) = &local_10c;
      *(undefined4 *)((int)ppuVar10 + -0x18) = 0x8602854;
      std::ostream::~ostream(*(ostream **)((int)ppuVar10 + -0x14));
      *(undefined ***)((int)ppuVar10 + -0x14) = &local_b4;
      *(undefined4 *)((int)ppuVar10 + -0x18) = 0x8602862;
      std::ios::~ios(*(ios **)((int)ppuVar10 + -0x14));
      ppuVar10 = (undefined1 **)((int)ppuVar10 + -4);
    } while (uVar12 <= *(uint *)(this + 0x28));
  }
  puVar2 = local_15c[0] + -0xc;
  LOCK();
  piVar1 = (int *)(local_15c[0] + -4);
  iVar9 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar9 < 1) {
    *(int *)((int)ppuVar11 + -4) = iVar9;
    *(int *)((int)ppuVar11 + -8) = iVar9;
    *(int **)((int)ppuVar11 + -0xc) = local_2c;
    *(undefined1 **)((int)ppuVar11 + -0x10) = puVar2;
    *(undefined4 *)((int)ppuVar11 + -0x14) = 0x860289a;
    std::string::_Rep::_M_destroy(*(allocator **)((int)ppuVar11 + -0x10));
  }
  return;
}

