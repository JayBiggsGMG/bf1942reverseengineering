// Original: writeToContentCrc32File
// Cleaned: writeToContentCrc32File
// Address: 0x080D6C70


/* dice::bf::Setup::writeToContentCrc32File(unsigned int) */

void __thiscall dice::bf::Setup::writeToContentCrc32File(Setup *this,uint param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  string *psVar4;
  int *piVar5;
  int *piVar6;
  void *__buf;
  size_t in_stack_ffffff70;
  int local_8c [4];
  int local_7c [4];
  int local_6c [4];
  int local_5c [4];
  int local_4c [4];
  int local_3c [4];
  File local_2c [28];
  
  ref2::io::File::File(local_2c);
  getMapId((Setup *)local_3c);
  *(undefined1 *)(local_3c[0] + *(int *)(local_3c[0] + -0xc)) = std::string::_Rep::_S_terminal;
  ref2::formatString((ref2 *)local_4c,"mods/%s/contentCrc32.con",local_3c[0]);
  iVar3 = ref2::io::File::open(local_2c,(char *)local_4c,3,2,0);
  if ((char)iVar3 != '\0') {
    psVar4 = (string *)gpmToString(*(undefined4 *)(this + 0x20c));
    std::string::string((string *)local_5c,psVar4);
    __buf = (void *)0x0;
    ref2::io::File::seek(local_2c,2);
    iVar2 = local_5c[0];
    *(undefined1 *)(local_5c[0] + *(int *)(local_5c[0] + -0xc)) = std::string::_Rep::_S_terminal;
    piVar5 = (int *)getCurrentLevel(this);
    *(undefined1 *)(*piVar5 + *(int *)(*piVar5 + -0xc)) = std::string::_Rep::_S_terminal;
    iVar3 = *piVar5;
    getMapId((Setup *)local_7c);
    *(undefined1 *)(local_7c[0] + *(int *)(local_7c[0] + -0xc)) = std::string::_Rep::_S_terminal;
    piVar6 = local_8c;
    ref2::formatString((ref2 *)local_6c,"game.addContentCrc32 %s %s %s %u\n",local_7c[0],iVar3,iVar2
                       ,param_1);
    piVar5 = local_6c;
    ref2::io::File::write(local_2c,(int)piVar5,__buf,in_stack_ffffff70);
    LOCK();
    piVar1 = (int *)(local_6c[0] + -4);
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      piVar5 = piVar6;
      std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_7c[0] + -4);
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_7c[0] + -0xc));
      piVar5 = piVar6;
    }
    ref2::io::File::close(local_2c,(int)piVar5);
    this[0x95] = (Setup)0x1;
    LOCK();
    piVar5 = (int *)(local_5c[0] + -4);
    iVar3 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
    }
  }
  LOCK();
  piVar5 = (int *)(local_4c[0] + -4);
  iVar3 = *piVar5;
  *piVar5 = *piVar5 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
  }
  LOCK();
  piVar5 = (int *)(local_3c[0] + -4);
  iVar3 = *piVar5;
  *piVar5 = *piVar5 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
  }
  ref2::io::File::~File(local_2c);
  return;
}

