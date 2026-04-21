// Original: open
// Cleaned: open
// Address: 0x08428A70


/* dice::ref2::io::FlatArchive::open(std::string const&, dice::ref2::io::FileMode,
   dice::ref2::io::FileAccess, unsigned int) */

int dice::ref2::io::FlatArchive::open(char *__file,int __oflag,...)

{
  int *piVar1;
  int iVar2;
  File *pFVar3;
  FlatLZOReadStream *this;
  FlatReadStream *this_00;
  undefined1 *puVar4;
  int in_stack_0000000c;
  int in_stack_00000010;
  char *pcVar5;
  int local_17c [4];
  int *local_16c [4];
  int local_15c [4];
  int local_14c [4];
  allocator local_13c [16];
  int local_12c [4];
  Debug local_11c [16];
  ostream local_10c [224];
  int local_2c [7];
  
  getFixPath((string *)local_2c);
  pFVar3 = (File *)getFile((string *)__file);
  __file[0x38] = '\0';
  if (*(int *)(__file + 0x3c) == 0) {
    if (in_stack_0000000c != 0) {
      if ((in_stack_0000000c == 2) && (pFVar3 != (File *)0x0)) {
        this_00 = operator_new(0x18);
        FlatReadStream::FlatReadStream(this_00,(FlatArchive *)__file,pFVar3,(string *)local_2c);
        local_16c[0] = (int *)0x0;
        SmartItf<dice::ref2::io::IBufferedStream,&dice::ref2::io::IID_IBufferedStream>::create
                  ((SmartItf<dice::ref2::io::IBufferedStream,&dice::ref2::io::IID_IBufferedStream> *
                   )local_16c,CID_BufferedStream);
        iVar2 = *local_16c[0];
        (**(code **)(*(int *)this_00 + 8))();
        (**(code **)(iVar2 + 0x28))();
        (**(code **)*local_16c[0])();
        (**(code **)(*(int *)this_00 + 4))();
        this = (FlatLZOReadStream *)(**(code **)(*local_16c[0] + 8))();
        puVar4 = &stack0xfffffe64;
        if (local_16c[0] != (int *)0x0) {
          (**(code **)(*local_16c[0] + 4))();
          puVar4 = &stack0xfffffe64;
        }
LAB_08428b1c:
        LOCK();
        piVar1 = (int *)(local_2c[0] + -4);
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (0 < iVar2) {
          return (int)this;
        }
        *(int *)(puVar4 + -4) = iVar2;
        *(int *)(puVar4 + -8) = iVar2;
        *(int **)(puVar4 + -0xc) = local_17c;
        *(int *)(puVar4 + -0x10) = local_2c[0] + -0xc;
        *(undefined4 *)(puVar4 + -0x14) = 0x8428b41;
        std::string::_Rep::_M_destroy(*(allocator **)(puVar4 + -0x10));
        return (int)this;
      }
      goto LAB_08428ab4;
    }
    std::string::string((string *)local_12c,"",local_13c);
    std::string::string((string *)local_14c,"",(allocator *)local_15c);
    Debug::Debug();
    std::operator<<(local_10c,"");
    Debug::~Debug(local_11c);
    LOCK();
    piVar1 = (int *)(local_14c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_12c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_12c[0] + -0xc));
    }
  }
  else {
    if (*(int *)(__file + 0x3c) != 1) {
LAB_08428ab4:
      LOCK();
      piVar1 = (int *)(local_2c[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      goto joined_r0x08428aca;
    }
    if (in_stack_0000000c == 0) {
      std::string::string((string *)local_17c,"",(allocator *)local_16c);
      std::string::string((string *)local_15c,"",(allocator *)local_14c);
      Debug::Debug();
      pcVar5 = "";
    }
    else {
      if ((in_stack_0000000c != 2) || (pFVar3 == (File *)0x0)) goto LAB_08428ab4;
      if (in_stack_00000010 != 1) {
        this = operator_new(0x4c);
        FlatLZOReadStream::FlatLZOReadStream(this,(FlatArchive *)__file,pFVar3,(string *)local_2c);
        puVar4 = &stack0xfffffe54;
        goto LAB_08428b1c;
      }
      std::string::string((string *)local_17c,"",(allocator *)local_16c);
      std::string::string((string *)local_15c,"",(allocator *)local_14c);
      Debug::Debug();
      pcVar5 = "Not supported";
    }
    std::operator<<(local_10c,pcVar5);
    Debug::~Debug(local_11c);
    LOCK();
    piVar1 = (int *)(local_15c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_17c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_17c[0] + -0xc));
    }
  }
  LOCK();
  piVar1 = (int *)(local_2c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
joined_r0x08428aca:
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  return 0;
}

