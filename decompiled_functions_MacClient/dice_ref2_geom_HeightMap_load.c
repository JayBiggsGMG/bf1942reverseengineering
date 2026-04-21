/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::HeightMap::load
 * Entry: 00306134
 * Naming: semantic
 */


/* dice::ref2::geom::HeightMap::load(std::string const&) */

undefined8 __thiscall dice::ref2::geom::HeightMap::load(HeightMap *this,string *param_1)

{
  ushort uVar1;
  uint uVar2;
  longlong lVar3;
  char cVar13;
  undefined8 uVar4;
  int iVar6;
  ulong uVar7;
  uchar *puVar8;
  int iVar9;
  uchar *puVar10;
  undefined4 uVar11;
  ulonglong uVar5;
  void *pvVar12;
  ulonglong uVar14;
  uint local_1b0;
  uint local_1ac;
  File aFStack_1a8 [4];
  uint local_1a4;
  uint local_1a0;
  string local_19c;
  undefined1 auStack_19b [7];
  undefined1 *local_194;
  string asStack_190 [12];
  string asStack_184 [12];
  string asStack_178 [12];
  string asStack_16c [12];
  string asStack_160 [12];
  string asStack_154 [12];
  Debug aDStack_148 [32];
  undefined1 auStack_128 [120];
  Debug aDStack_b0 [32];
  undefined1 auStack_90 [144];
  
  std::operator+(&local_19c,(char *)param_1);
  std::operator+(asStack_190,(char *)param_1);
  io::File::File(aFStack_1a8);
  cVar13 = io::File::open(aFStack_1a8,&local_19c,2,0,0);
  if (cVar13 == '\0') {
    std::string::string(asStack_184,"");
    std::string::string(asStack_178,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_148,4,asStack_184,0,asStack_178);
    if (((ulonglong)(byte)local_19c << 0x20) >> 0x27 == 0) {
      local_194 = auStack_19b;
    }
    formatString((char *)asStack_16c,"HeightMap::load, %s does not exist\n",local_194);
    std::operator<<(auStack_128,asStack_16c);
    std::string::~string(asStack_16c);
    Debug::~Debug(aDStack_148);
    std::string::~string(asStack_178);
    std::string::~string(asStack_184);
    *(undefined4 *)(this + 0x1c) = 0;
    *(undefined4 *)(this + 0x20) = 0;
    io::File::~File(aFStack_1a8);
    std::string::~string(asStack_190);
    std::string::~string(&local_19c);
    uVar4 = 0;
  }
  else {
    (**(code **)(*(int *)this + 0xc))(this);
    iVar6 = io::File::getSize(aFStack_1a8);
    cVar13 = checkFileSize(this,iVar6,(int *)&local_1b0,(int *)&local_1ac);
    if (cVar13 == '\0') {
      std::string::string(asStack_160,"");
      std::string::string(asStack_178,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b0,4,asStack_160,0,asStack_178);
      formatString((char *)asStack_154,"HeightMap::load, is not a valid heightmap %d %d\n",
                   (ulonglong)local_1b0,(ulonglong)local_1ac);
      std::operator<<(auStack_90,asStack_154);
      std::string::~string(asStack_154);
      Debug::~Debug(aDStack_b0);
      std::string::~string(asStack_178);
      std::string::~string(asStack_160);
      *(undefined4 *)(this + 0x1c) = 0;
      *(undefined4 *)(this + 0x20) = 0;
      io::File::~File(aFStack_1a8);
      std::string::~string(asStack_190);
      std::string::~string(&local_19c);
      uVar4 = 0;
    }
    else {
      *(uint *)(this + 0x1c) = local_1b0;
      *(uint *)(this + 0x20) = local_1b0;
      uVar7 = io::File::getSize(aFStack_1a8);
      puVar8 = operator_new__(uVar7);
      iVar6 = io::File::getSize(aFStack_1a8);
      io::File::getSize(aFStack_1a8);
      iVar9 = io::File::read(aFStack_1a8,(uint)puVar8);
      if (iVar9 == iVar6) {
        if (local_1ac == 0x10) {
          *(uchar **)(this + 0x2c) = puVar8;
          uVar5 = io::File::getSize(aFStack_1a8);
          uVar14 = (uVar5 << 0x20) >> 0x21;
          lVar3 = (ulonglong)*(uint *)(this + 0x2c) + (uVar5 & 0xfffffffe);
          while( true ) {
            iVar6 = (int)uVar14;
            uVar14 = uVar14 - 1;
            lVar3 = lVar3 + -2;
            if (iVar6 == 0) break;
            uVar1 = *(ushort *)lVar3;
            *(ushort *)lVar3 = uVar1 >> 8 | uVar1 << 8;
          }
        }
        else {
          if ((0xf < (int)local_1ac) || (local_1ac != 8)) {
            io::File::~File(aFStack_1a8);
            std::string::~string(asStack_190);
            std::string::~string(&local_19c);
            return 0;
          }
          puVar10 = (uchar *)0x0;
          cVar13 = io::File::open(aFStack_1a8,asStack_190,2,0,0);
          if (cVar13 != '\0') {
            iVar6 = io::File::getSize(aFStack_1a8);
            cVar13 = checkFileSize(this,iVar6,(int *)&local_1a4,(int *)&local_1a0);
            if (((cVar13 != '\0') && (local_1a4 == local_1b0)) && (local_1a0 == local_1ac)) {
              uVar7 = io::File::getSize(aFStack_1a8);
              puVar10 = operator_new__(uVar7);
              io::File::getSize(aFStack_1a8);
              io::File::read(aFStack_1a8,(uint)puVar10);
            }
          }
          uVar11 = expandDataTo16Bit(this,puVar8,puVar10,local_1b0);
          *(undefined4 *)(this + 0x2c) = uVar11;
        }
        uVar2 = *(int *)(this + 0x1c) * *(int *)(this + 0x20);
        uVar7 = ((int)uVar2 >> 3) + (uint)((int)uVar2 < 0 && (uVar2 & 7) != 0);
        *(ulong *)(this + 0x14) = uVar7;
        pvVar12 = operator_new__(uVar7);
        *(void **)(this + 0x18) = pvVar12;
        if (pvVar12 == (void *)0x0) {
          (**(code **)(*(int *)this + 0xc))(this);
          *(undefined4 *)(this + 0x1c) = 0;
          *(undefined4 *)(this + 0x20) = 0;
        }
        io::File::~File(aFStack_1a8);
        std::string::~string(asStack_190);
        std::string::~string(&local_19c);
        uVar4 = 1;
      }
      else {
        *(undefined4 *)(this + 0x1c) = 0;
        *(undefined4 *)(this + 0x20) = 0;
        io::File::~File(aFStack_1a8);
        std::string::~string(asStack_190);
        std::string::~string(&local_19c);
        uVar4 = 0;
      }
    }
  }
  return uVar4;
}


