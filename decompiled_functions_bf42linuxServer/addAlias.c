// Original: addAlias
// Cleaned: addAlias
// Address: 0x083F50F0


/* dice::ref2::io::OldConsole::addAlias(std::string&, std::string&, std::string&) */

undefined4 __thiscall
dice::ref2::io::OldConsole::addAlias
          (OldConsole *this,string *param_1,string *param_2,string *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  int local_6c [4];
  string local_5c [4];
  int local_58 [3];
  int local_4c [4];
  int local_3c;
  int local_38 [3];
  int local_2c [7];
  
  setLowerCase(param_1);
  std::string::string((string *)local_2c,"exit",(allocator *)&local_3c);
  iVar2 = compareIgnoreCase(param_1,(string *)local_2c);
  LOCK();
  piVar1 = (int *)(local_2c[0] + -4);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  if (iVar2 != 0) {
    std::string::string((string *)local_4c,"quit",(allocator *)&local_3c);
    iVar2 = compareIgnoreCase(param_1,(string *)local_4c);
    LOCK();
    piVar1 = (int *)(local_4c[0] + -4);
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
    }
    if (iVar2 != 0) {
      std::string::string((string *)local_4c,"run",(allocator *)&local_3c);
      iVar2 = compareIgnoreCase(param_1,(string *)local_4c);
      LOCK();
      piVar1 = (int *)(local_4c[0] + -4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
      }
      if (iVar2 == 0) {
        strlen("Wrong syntax!: \"run\" not allowed as alias.");
        pcVar5 = "Wrong syntax!: \"run\" not allowed as alias.";
      }
      else {
        std::string::string((string *)local_4c,"include",(allocator *)&local_3c);
        iVar2 = compareIgnoreCase(param_1,(string *)local_4c);
        LOCK();
        piVar1 = (int *)(local_4c[0] + -4);
        iVar3 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar3 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
        }
        if (iVar2 == 0) {
          strlen("Wrong syntax!: \"include\" not allowed as alias.");
          pcVar5 = "Wrong syntax!: \"include\" not allowed as alias.";
        }
        else {
          std::string::string((string *)local_4c,"alias",(allocator *)&local_3c);
          iVar2 = compareIgnoreCase(param_1,(string *)local_4c);
          LOCK();
          piVar1 = (int *)(local_4c[0] + -4);
          iVar3 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar3 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
          }
          if (iVar2 == 0) {
            strlen("Wrong syntax!: \"alias\" not allowed as alias.");
            pcVar5 = "Wrong syntax!: \"alias\" not allowed as alias.";
          }
          else {
            std::string::string((string *)local_4c,"unalias",(allocator *)&local_3c);
            iVar2 = compareIgnoreCase(param_1,(string *)local_4c);
            LOCK();
            piVar1 = (int *)(local_4c[0] + -4);
            iVar3 = *piVar1;
            *piVar1 = *piVar1 + -1;
            UNLOCK();
            if (iVar3 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
            }
            if (iVar2 != 0) {
              std::string::string((string *)local_4c,"listalias",(allocator *)&local_3c);
              iVar2 = compareIgnoreCase(param_1,(string *)local_4c);
              LOCK();
              piVar1 = (int *)(local_4c[0] + -4);
              iVar3 = *piVar1;
              *piVar1 = *piVar1 + -1;
              UNLOCK();
              if (iVar3 < 1) {
                std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
              }
              if (iVar2 != 0) {
                iVar3 = *(int *)param_1;
                uVar4 = 0;
                if (*(int *)(iVar3 + -0xc) != 0) {
                  do {
                    if (-1 < *(int *)(iVar3 + -4)) {
                      std::string::_M_leak_hard();
                      iVar3 = *(int *)param_1;
                    }
                    if (*(char *)(uVar4 + iVar3) < 'a') {
LAB_083f5351:
                      if (-1 < *(int *)(iVar3 + -4)) {
                        std::string::_M_leak_hard();
                        iVar3 = *(int *)param_1;
                      }
                      if ('/' < *(char *)(uVar4 + iVar3)) {
                        if (-1 < *(int *)(iVar3 + -4)) {
                          std::string::_M_leak_hard();
                          iVar3 = *(int *)param_1;
                        }
                        if (*(char *)(uVar4 + iVar3) < ':') goto LAB_083f5391;
                      }
                      if (-1 < *(int *)(iVar3 + -4)) {
                        std::string::_M_leak_hard();
                        iVar3 = *(int *)param_1;
                      }
                      if (*(char *)(uVar4 + iVar3) != '_') {
                        std::operator+((char *)&local_3c,(string *)"Wrong syntax!: \"");
                        std::string::string((string *)local_4c,(string *)&local_3c);
                        strlen("\" not allowed as alias.");
                        std::string::append((char *)local_4c,0x869f3cf);
                        std::string::assign(param_3);
                        LOCK();
                        piVar1 = (int *)(local_4c[0] + -4);
                        iVar3 = *piVar1;
                        *piVar1 = *piVar1 + -1;
                        UNLOCK();
                        if (iVar3 < 1) {
                          std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
                        }
                        LOCK();
                        piVar1 = (int *)(local_3c + -4);
                        iVar3 = *piVar1;
                        *piVar1 = *piVar1 + -1;
                        UNLOCK();
                        if (0 < iVar3) {
                          return 2;
                        }
                        std::string::_Rep::_M_destroy((allocator *)(local_3c + -0xc));
                        return 2;
                      }
                    }
                    else {
                      if (-1 < *(int *)(iVar3 + -4)) {
                        std::string::_M_leak_hard();
                        iVar3 = *(int *)param_1;
                      }
                      if ('z' < *(char *)(uVar4 + iVar3)) goto LAB_083f5351;
                    }
LAB_083f5391:
                    uVar4 = uVar4 + 1;
                  } while (uVar4 < *(uint *)(iVar3 + -0xc));
                }
                std::string::string((string *)local_2c,param_1);
                std::string::string((string *)local_6c,param_2);
                std::string::string((string *)&local_3c,(string *)local_2c);
                std::string::string((string *)local_38,(string *)local_6c);
                std::string::string(local_5c,(string *)&local_3c);
                std::string::string((string *)local_58,(string *)local_38);
                std::
                _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,std::string>>>
                ::insert_unique((pair *)local_4c);
                LOCK();
                piVar1 = (int *)(local_58[0] + -4);
                iVar3 = *piVar1;
                *piVar1 = *piVar1 + -1;
                UNLOCK();
                if (iVar3 < 1) {
                  std::string::_Rep::_M_destroy((allocator *)(local_58[0] + -0xc));
                }
                std::string::~string(local_5c);
                LOCK();
                piVar1 = (int *)(local_38[0] + -4);
                iVar3 = *piVar1;
                *piVar1 = *piVar1 + -1;
                UNLOCK();
                if (iVar3 < 1) {
                  std::string::_Rep::_M_destroy((allocator *)(local_38[0] + -0xc));
                }
                std::string::~string((string *)&local_3c);
                LOCK();
                piVar1 = (int *)(local_6c[0] + -4);
                iVar3 = *piVar1;
                *piVar1 = *piVar1 + -1;
                UNLOCK();
                if (iVar3 < 1) {
                  std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
                }
                LOCK();
                piVar1 = (int *)(local_2c[0] + -4);
                iVar3 = *piVar1;
                *piVar1 = *piVar1 + -1;
                UNLOCK();
                if (iVar3 < 1) {
                  std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
                }
                return 1;
              }
            }
            strlen("Wrong syntax!: \"unalias\" not allowed as alias.");
            pcVar5 = "Wrong syntax!: \"unalias\" not allowed as alias.";
          }
        }
      }
      goto LAB_083f5193;
    }
  }
  strlen("Wrong syntax!: \"exit\" not allowed as alias.");
  pcVar5 = "Wrong syntax!: \"exit\" not allowed as alias.";
LAB_083f5193:
  std::string::assign((char *)param_3,(uint)pcVar5);
  return 2;
}

