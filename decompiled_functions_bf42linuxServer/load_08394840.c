// Original: load
// Cleaned: load
// Address: 0x08394840


/* dice::ref2::geom::HeightMap::load(std::string const&) */

undefined4 __thiscall dice::ref2::geom::HeightMap::load(HeightMap *this,string *param_1)

{
  char cVar1;
  size_t sVar2;
  int iVar3;
  uint uVar4;
  uchar *__fd;
  void *pvVar5;
  ssize_t sVar6;
  undefined4 uVar7;
  uchar *__fd_00;
  int *piVar8;
  int *piVar9;
  char *pcVar10;
  size_t in_stack_fffffe50;
  int local_1ac;
  int local_1a8;
  int local_1a4;
  int local_1a0;
  int local_19c [4];
  int local_18c [4];
  int local_17c [4];
  int local_16c [4];
  int local_15c [4];
  Debug local_14c [16];
  ostream local_13c [224];
  int local_5c [4];
  File local_4c [16];
  int local_3c [4];
  int local_2c [7];
  
  std::string::string((string *)local_2c,param_1);
  strlen(".raw");
  std::string::append((char *)local_2c,0x86b85ba);
  std::string::string((string *)local_3c,param_1);
  sVar2 = strlen("_d.raw");
  pcVar10 = "_d.raw";
  std::string::append((char *)local_3c,0x869b7ac);
  io::File::File(local_4c);
  iVar3 = io::File::open(local_4c,(char *)local_2c,2,0,0,pcVar10,sVar2);
  if ((char)iVar3 == '\0') {
    *(undefined1 *)(local_2c[0] + *(int *)(local_2c[0] + -0xc)) = std::string::_Rep::_S_terminal;
    formatString((ref2 *)local_5c,"HeightMap::load, %s does not exist\n",local_2c[0],
                 (string *)local_2c);
    std::string::string((string *)local_15c,"",(allocator *)local_16c);
    std::string::string((string *)local_17c,"",(allocator *)local_18c);
    Debug::Debug(local_14c,4,(string *)local_17c,0,(string *)local_15c);
    std::operator<<(local_13c,(string *)local_5c);
    Debug::~Debug(local_14c);
    LOCK();
    piVar9 = (int *)(local_17c[0] + -4);
    iVar3 = *piVar9;
    *piVar9 = *piVar9 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_17c[0] + -0xc));
    }
    LOCK();
    piVar9 = (int *)(local_15c[0] + -4);
    iVar3 = *piVar9;
    *piVar9 = *piVar9 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
    }
    LOCK();
    piVar9 = (int *)(local_5c[0] + -4);
    iVar3 = *piVar9;
    *piVar9 = *piVar9 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
    }
    *(undefined4 *)(this + 0x1c) = 0;
    *(undefined4 *)(this + 0x20) = 0;
    io::File::~File(local_4c);
  }
  else {
    (**(code **)(*(int *)this + 0xc))(this);
    piVar9 = &local_1a0;
    piVar8 = &local_1a4;
    iVar3 = io::File::getSize(local_4c);
    cVar1 = checkFileSize(this,iVar3,piVar8,piVar9);
    if (cVar1 == '\0') {
      formatString((ref2 *)local_19c,"HeightMap::load, is not a valid heightmap %d %d\n",local_1a4,
                   local_1a0);
      std::string::string((string *)local_18c,"",(allocator *)local_17c);
      std::string::string((string *)local_16c,"",(allocator *)local_15c);
      Debug::Debug(local_14c,4,(string *)local_16c,0,(string *)local_18c);
      std::operator<<(local_13c,(string *)local_19c);
      Debug::~Debug(local_14c);
      LOCK();
      piVar9 = (int *)(local_16c[0] + -4);
      iVar3 = *piVar9;
      *piVar9 = *piVar9 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
      }
      LOCK();
      piVar9 = (int *)(local_18c[0] + -4);
      iVar3 = *piVar9;
      *piVar9 = *piVar9 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_18c[0] + -0xc));
      }
      LOCK();
      piVar9 = (int *)(local_19c[0] + -4);
      iVar3 = *piVar9;
      *piVar9 = *piVar9 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_19c[0] + -0xc));
      }
      *(undefined4 *)(this + 0x1c) = 0;
      *(undefined4 *)(this + 0x20) = 0;
      io::File::~File(local_4c);
      LOCK();
      piVar9 = (int *)(local_3c[0] + -4);
      iVar3 = *piVar9;
      *piVar9 = *piVar9 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
      }
      LOCK();
      piVar9 = (int *)(local_2c[0] + -4);
      iVar3 = *piVar9;
      *piVar9 = *piVar9 + -1;
      UNLOCK();
      goto joined_r0x08394b74;
    }
    *(int *)(this + 0x1c) = local_1a4;
    *(int *)(this + 0x20) = local_1a4;
    uVar4 = io::File::getSize(local_4c);
    __fd = operator_new__(uVar4);
    pvVar5 = (void *)io::File::getSize(local_4c);
    sVar6 = io::File::read(local_4c,(int)__fd,pvVar5,in_stack_fffffe50);
    iVar3 = io::File::getSize(local_4c);
    if (sVar6 == iVar3) {
      if (local_1a0 == 8) {
        __fd_00 = (uchar *)0x0;
        iVar3 = io::File::open(local_4c,(char *)local_3c,2,0,0);
        if ((char)iVar3 != '\0') {
          piVar9 = &local_1a8;
          piVar8 = &local_1ac;
          iVar3 = io::File::getSize(local_4c);
          cVar1 = checkFileSize(this,iVar3,piVar8,piVar9);
          if (((cVar1 != '\0') && (local_1ac == local_1a4)) && (local_1a8 == local_1a0)) {
            uVar4 = io::File::getSize(local_4c);
            __fd_00 = operator_new__(uVar4);
            pvVar5 = (void *)io::File::getSize(local_4c);
            io::File::read(local_4c,(int)__fd_00,pvVar5,(size_t)piVar9);
          }
        }
        uVar7 = expandDataTo16Bit(this,__fd,__fd_00,local_1a4);
        *(undefined4 *)(this + 0x2c) = uVar7;
LAB_08394c6a:
        iVar3 = *(int *)(this + 0x20) * *(int *)(this + 0x1c);
        if (iVar3 < 0) {
          iVar3 = iVar3 + 7;
        }
        *(int *)(this + 0x14) = iVar3 >> 3;
        pvVar5 = operator_new__(iVar3 >> 3);
        *(void **)(this + 0x18) = pvVar5;
        if (pvVar5 == (void *)0x0) {
          (**(code **)(*(int *)this + 0xc))(this);
          *(undefined4 *)(this + 0x1c) = 0;
          *(undefined4 *)(this + 0x20) = 0;
        }
        io::File::~File(local_4c);
        LOCK();
        piVar9 = (int *)(local_3c[0] + -4);
        iVar3 = *piVar9;
        *piVar9 = *piVar9 + -1;
        UNLOCK();
        if (iVar3 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
        }
        LOCK();
        piVar9 = (int *)(local_2c[0] + -4);
        iVar3 = *piVar9;
        *piVar9 = *piVar9 + -1;
        UNLOCK();
        if (iVar3 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
        }
        return 1;
      }
      if (local_1a0 == 0x10) {
        *(uchar **)(this + 0x2c) = __fd;
        goto LAB_08394c6a;
      }
    }
    else {
      *(undefined4 *)(this + 0x1c) = 0;
      *(undefined4 *)(this + 0x20) = 0;
    }
    io::File::~File(local_4c);
  }
  LOCK();
  piVar9 = (int *)(local_3c[0] + -4);
  iVar3 = *piVar9;
  *piVar9 = *piVar9 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
  }
  LOCK();
  piVar9 = (int *)(local_2c[0] + -4);
  iVar3 = *piVar9;
  *piVar9 = *piVar9 + -1;
  UNLOCK();
joined_r0x08394b74:
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  return 0;
}

