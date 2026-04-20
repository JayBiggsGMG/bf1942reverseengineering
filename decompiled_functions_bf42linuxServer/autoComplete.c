// Original: autoComplete
// Cleaned: autoComplete
// Address: 0x08351E50


/* dice::ref2::console::LocalConsole::autoComplete(char const*, char const*, std::list<std::string,
   std::allocator<std::string > >&) */

size_t __thiscall
dice::ref2::console::LocalConsole::autoComplete
          (LocalConsole *this,char *param_1,char *param_2,list *param_3)

{
  char *pcVar1;
  undefined4 *puVar2;
  size_t __n;
  int iVar3;
  int *piVar4;
  int iVar5;
  size_t sVar6;
  int *local_60;
  int *local_5c;
  allocator local_3c [16];
  int local_2c [7];
  
  puVar2 = (undefined4 *)Manager::getObjects(manager);
  sVar6 = 0xffffffff;
  if (puVar2 != (undefined4 *)0x0) {
    local_60 = (int *)*puVar2;
    __n = strlen(param_1);
    for (; local_60 != (int *)puVar2[1]; local_60 = local_60 + 1) {
      pcVar1 = *(char **)(*local_60 + 4);
      iVar3 = strncasecmp(param_1,pcVar1,__n);
      if (iVar3 == 0) {
        std::string::string((string *)local_2c,pcVar1,local_3c);
        iVar3 = *(int *)param_3;
        piVar4 = (int *)std::__default_alloc_template<true,0>::allocate(0xc);
        if ((string *)(piVar4 + 2) != (string *)0x0) {
          std::string::string((string *)(piVar4 + 2),(string *)local_2c);
        }
        *piVar4 = iVar3;
        piVar4[1] = *(int *)(iVar3 + 4);
        **(undefined4 **)(iVar3 + 4) = piVar4;
        *(int **)(iVar3 + 4) = piVar4;
        LOCK();
        piVar4 = (int *)(local_2c[0] + -4);
        iVar3 = *piVar4;
        *piVar4 = *piVar4 + -1;
        UNLOCK();
        if (iVar3 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
        }
      }
    }
    sVar6 = 0xffffffff;
    if ((int *)**(int **)param_3 != *(int **)param_3) {
      iVar3 = **(int **)param_3;
      iVar5 = *(int *)(iVar3 + 8);
      *(undefined1 *)(iVar5 + *(int *)(iVar5 + -0xc)) = std::string::_Rep::_S_terminal;
      pcVar1 = *(char **)(iVar3 + 8);
      piVar4 = *(int **)param_3;
      iVar3 = *(int *)(*(int *)(*piVar4 + 8) + -0xc);
      for (sVar6 = __n; (int)sVar6 < iVar3; sVar6 = sVar6 + 1) {
        local_5c = (int *)*piVar4;
        piVar4 = *(int **)param_3;
        if (local_5c != piVar4) {
          do {
            *(undefined1 *)(local_5c[2] + *(int *)(local_5c[2] + -0xc)) =
                 std::string::_Rep::_S_terminal;
            iVar5 = strncasecmp(pcVar1,(char *)local_5c[2],sVar6 + 1);
            if (iVar5 != 0) {
              return sVar6;
            }
            local_5c = (int *)*local_5c;
            piVar4 = *(int **)param_3;
          } while (local_5c != piVar4);
        }
      }
    }
  }
  return sVar6;
}

