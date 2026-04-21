/*
 * Program: Battlefield 1942
 * Function: dice::ref2::fx::NewRendFont::load
 * Entry: 0035568c
 * Naming: semantic
 */


/* dice::ref2::fx::NewRendFont::load(std::string const&) */

undefined8 __thiscall dice::ref2::fx::NewRendFont::load(NewRendFont *this,string *param_1)

{
  NewRendFont *pNVar1;
  char cVar8;
  undefined8 uVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  undefined4 uVar7;
  longlong lVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  byte local_110 [4];
  File aFStack_10c [4];
  uint local_108;
  float local_104;
  undefined4 local_100;
  undefined4 local_fc;
  char *local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  float local_e8;
  float fStack_e4;
  float local_e0;
  string asStack_dc [12];
  char acStack_d0 [128];
  undefined4 local_50;
  uint uStack_4c;
  undefined4 local_48;
  uint uStack_44;
  
  io::File::File(aFStack_10c);
  cVar8 = io::File::open(aFStack_10c,param_1,2,0,0);
  if (cVar8 == '\0') {
    io::File::~File(aFStack_10c);
    uVar2 = 0;
  }
  else {
    local_100 = 0;
    local_fc = 0;
    local_f8 = (char *)0x0;
    local_f4 = 0;
    local_f0 = 0;
    local_ec = 0;
    io::File::read(aFStack_10c,(string *)&local_100,'\n');
    pcVar3 = local_f8;
    if (((ulonglong)(byte)local_100._0_1_ << 0x20) >> 0x27 == 0) {
      pcVar3 = (char *)((int)&local_100 + 1);
    }
    _sscanf(pcVar3,"Texture = %s",acStack_d0);
    io::File::read(aFStack_10c,(string *)&local_100,'\n');
    pcVar3 = local_f8;
    if (((ulonglong)(byte)local_100._0_1_ << 0x20) >> 0x27 == 0) {
      pcVar3 = (char *)((int)&local_100 + 1);
    }
    _sscanf(pcVar3,"TextureWidth = %d",this + 0xc28);
    io::File::read(aFStack_10c,(string *)&local_100,'\n');
    pcVar3 = local_f8;
    if (((ulonglong)(byte)local_100._0_1_ << 0x20) >> 0x27 == 0) {
      pcVar3 = (char *)((int)&local_100 + 1);
    }
    _sscanf(pcVar3,"TextureHeight = %d",this + 0xc2c);
    io::File::read(aFStack_10c,(string *)&local_100,'\n');
    pcVar3 = local_f8;
    if (((ulonglong)(byte)local_100._0_1_ << 0x20) >> 0x27 == 0) {
      pcVar3 = (char *)((int)&local_100 + 1);
    }
    _sscanf(pcVar3,"BetweenWidth = %d",this + 0xc1c);
    io::File::read(aFStack_10c,(string *)&local_100,'\n');
    pcVar3 = local_f8;
    if (((ulonglong)(byte)local_100._0_1_ << 0x20) >> 0x27 == 0) {
      pcVar3 = (char *)((int)&local_100 + 1);
    }
    _sscanf(pcVar3,"SpaceWidth = %d",this + 0xc20);
    io::File::read(aFStack_10c,(string *)&local_100,'\n');
    pcVar3 = local_f8;
    if (((ulonglong)(byte)local_100._0_1_ << 0x20) >> 0x27 == 0) {
      pcVar3 = (char *)((int)&local_100 + 1);
    }
    _sscanf(pcVar3,"Height = %d",this + 0xc18);
    io::File::read(aFStack_10c,(string *)&local_100,'\n');
    pcVar3 = local_f8;
    if (((ulonglong)(byte)local_100._0_1_ << 0x20) >> 0x27 == 0) {
      pcVar3 = (char *)((int)&local_100 + 1);
    }
    _sscanf(pcVar3,"AlphaTest = %d",&local_108);
    this[0xc24] = (NewRendFont)
                  ((byte)((byte)(-(ulonglong)local_108 >> 0x18) | (byte)(local_108 >> 0x18)) >> 7);
    io::File::read(aFStack_10c,(string *)&local_100,'\n');
    pcVar3 = local_f8;
    if (((ulonglong)(byte)local_100._0_1_ << 0x20) >> 0x27 == 0) {
      pcVar3 = (char *)((int)&local_100 + 1);
    }
    _sscanf(pcVar3,"AlphaBlend = %d",&local_108);
    this[0xc25] = (NewRendFont)
                  ((byte)((byte)(-(ulonglong)local_108 >> 0x18) | (byte)(local_108 >> 0x18)) >> 7);
    io::File::read(aFStack_10c,(string *)&local_100,'\n');
    lVar9 = 0x10;
    pNVar1 = this;
    do {
      *(float *)(pNVar1 + 0x18) = 0.0;
      *(float *)(pNVar1 + 0x1c) = 0.0;
      *(float *)(pNVar1 + 0x20) = 0.0;
      *(float *)(pNVar1 + 0x24) = 0.0;
      *(float *)(pNVar1 + 0x28) = 0.0;
      *(float *)(pNVar1 + 0x2c) = 0.0;
      *(float *)(pNVar1 + 0x30) = 0.0;
      *(float *)(pNVar1 + 0x34) = 0.0;
      *(float *)(pNVar1 + 0x38) = 0.0;
      *(float *)(pNVar1 + 0x3c) = 0.0;
      *(float *)(pNVar1 + 0x40) = 0.0;
      *(float *)(pNVar1 + 0x44) = 0.0;
      *(float *)(pNVar1 + 0x48) = 0.0;
      *(float *)(pNVar1 + 0x4c) = 0.0;
      *(float *)(pNVar1 + 0x50) = 0.0;
      *(float *)(pNVar1 + 0x54) = 0.0;
      *(float *)(pNVar1 + 0x58) = 0.0;
      *(float *)(pNVar1 + 0x5c) = 0.0;
      *(float *)(pNVar1 + 0x60) = 0.0;
      *(float *)(pNVar1 + 100) = 0.0;
      *(float *)(pNVar1 + 0x68) = 0.0;
      *(float *)(pNVar1 + 0x6c) = 0.0;
      *(float *)(pNVar1 + 0x70) = 0.0;
      *(float *)(pNVar1 + 0x74) = 0.0;
      *(float *)(pNVar1 + 0x78) = 0.0;
      *(float *)(pNVar1 + 0x7c) = 0.0;
      *(float *)(pNVar1 + 0x80) = 0.0;
      *(float *)(pNVar1 + 0x84) = 0.0;
      *(float *)(pNVar1 + 0x88) = 0.0;
      *(float *)(pNVar1 + 0x8c) = 0.0;
      *(float *)(pNVar1 + 0x90) = 0.0;
      *(float *)(pNVar1 + 0x94) = 0.0;
      *(float *)(pNVar1 + 0x98) = 0.0;
      *(float *)(pNVar1 + 0x9c) = 0.0;
      *(float *)(pNVar1 + 0xa0) = 0.0;
      *(float *)(pNVar1 + 0xa4) = 0.0;
      *(float *)(pNVar1 + 0xa8) = 0.0;
      *(float *)(pNVar1 + 0xac) = 0.0;
      *(float *)(pNVar1 + 0xb0) = 0.0;
      *(float *)(pNVar1 + 0xb4) = 0.0;
      *(float *)(pNVar1 + 0xb8) = 0.0;
      *(float *)(pNVar1 + 0xbc) = 0.0;
      *(float *)(pNVar1 + 0xc0) = 0.0;
      *(float *)(pNVar1 + 0xc4) = 0.0;
      *(float *)(pNVar1 + 200) = 0.0;
      *(float *)(pNVar1 + 0xcc) = 0.0;
      *(float *)(pNVar1 + 0xd0) = 0.0;
      *(float *)(pNVar1 + 0xd4) = 0.0;
      pNVar1 = pNVar1 + 0xc0;
      lVar9 = lVar9 + -1;
    } while (lVar9 != 0);
    dVar10 = 0.0;
    dVar11 = 1.0;
    dVar12 = 4503601774854144.0;
    do {
      cVar8 = io::File::read(aFStack_10c,(string *)&local_100,'\n');
      if (cVar8 == '\0') break;
      local_e8 = (float)dVar10;
      fStack_e4 = (float)dVar10;
      pcVar3 = local_f8;
      if (((ulonglong)(byte)local_100._0_1_ << 0x20) >> 0x27 == 0) {
        pcVar3 = (char *)((int)&local_100 + 1);
      }
      iVar4 = _sscanf(pcVar3,"%c %f %f %f",local_110,&local_e8,&fStack_e4,&local_104);
      if (iVar4 != 4) break;
      local_50 = 0x43300000;
      local_48 = 0x43300000;
      local_e0 = (float)(dVar11 + (double)(local_104 - local_e8));
      uStack_4c = *(uint *)(this + 0xc28) ^ 0x80000000;
      local_e8 = local_e8 / (float)((double)CONCAT44(0x43300000,uStack_4c) - dVar12);
      uStack_44 = *(uint *)(this + 0xc2c) ^ 0x80000000;
      fStack_e4 = fStack_e4 / (float)((double)CONCAT44(0x43300000,uStack_44) - dVar12);
      *(ulonglong *)(this + (uint)local_110[0] * 0xc + 0x18) = CONCAT44(local_e8,fStack_e4);
      *(float *)(this + (uint)local_110[0] * 0xc + 0x20) = local_e0;
      uVar5 = io::File::getAvailableBytes(aFStack_10c);
    } while (1 < uVar5);
    std::string::string(asStack_dc,acStack_d0);
    piVar6 = (int *)(**(code **)(*rend::textureManager + 0xc))(rend::textureManager,asStack_dc);
    std::string::~string(asStack_dc);
    if (piVar6 == (int *)0x0) {
      std::string::~string((string *)&local_f4);
      std::string::~string((string *)&local_100);
      io::File::~File(aFStack_10c);
      uVar2 = 0;
    }
    else {
      if (*(int **)(this + 0xc30) != (int *)0x0) {
        (**(code **)(**(int **)(this + 0xc30) + 4))();
        *(undefined4 *)(this + 0xc30) = 0;
      }
      if (piVar6 != (int *)0x0) {
        uVar7 = (**(code **)(*piVar6 + 8))(piVar6,0x7a125);
        *(undefined4 *)(this + 0xc30) = uVar7;
      }
      if (*(int *)(this + 0xc30) == 0) {
        (**(code **)(*piVar6 + 4))(piVar6);
      }
      std::string::~string((string *)&local_f4);
      std::string::~string((string *)&local_100);
      io::File::~File(aFStack_10c);
      uVar2 = 1;
    }
  }
  return uVar2;
}


