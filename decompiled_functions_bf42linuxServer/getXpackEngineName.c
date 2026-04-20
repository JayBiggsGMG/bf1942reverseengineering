// Original: getXpackEngineName
// Cleaned: getXpackEngineName
// Address: 0x080DC590


/* dice::bf::XpackUtils::getXpackEngineName(std::string&) */

void dice::bf::XpackUtils::getXpackEngineName(string *param_1)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  size_t __n;
  char *__dest;
  char *pcVar5;
  int local_3c [4];
  int local_2c [7];
  
  std::string::string((string *)local_2c,(string *)(setup + 0x3e4));
  pcVar5 = "XPack1";
  iVar4 = std::string::compare((char *)local_2c);
  LOCK();
  piVar1 = (int *)(local_2c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    pcVar5 = (char *)local_3c;
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  if (iVar4 == 0) {
    __n = strlen("bfield1942rtr");
    if (std::string::_Rep::_S_max_size < __n) {
      std::__throw_length_error("basic_string::assign");
    }
    bVar3 = false;
    __dest = *(char **)param_1;
    if (((0 < *(int *)(__dest + -4)) || ("bfield1942rtr" < __dest)) ||
       (__dest + *(int *)(__dest + -0xc) < "bfield1942rtr")) {
      bVar3 = true;
    }
    if (bVar3) {
      std::string::_M_replace_safe<char_const*>
                (param_1,__dest,__dest + *(int *)(__dest + -0xc),"bfield1942rtr",
                 "bfield1942rtr" + __n,pcVar5);
    }
    else {
      if ((uint)((int)"bfield1942rtr" + -(int)__dest) < __n) {
        if (-(int)__dest != -0x866ebdf) {
          memmove(__dest,"bfield1942rtr",__n);
          __dest = *(char **)param_1;
        }
      }
      else {
        memcpy(__dest,"bfield1942rtr",__n);
        __dest = *(char **)param_1;
      }
      *(size_t *)(__dest + -0xc) = __n;
      *(undefined1 *)(__n + *(int *)param_1) = std::string::_Rep::_S_terminal;
    }
  }
  else {
    std::string::string((string *)local_3c,(string *)(setup + 0x3e4));
    iVar4 = std::string::compare((char *)local_3c);
    LOCK();
    piVar1 = (int *)(local_3c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
    }
    if (iVar4 == 0) {
      strlen("bfield1942sw");
      std::string::assign((char *)param_1,0x866ebf4);
    }
  }
  return;
}

