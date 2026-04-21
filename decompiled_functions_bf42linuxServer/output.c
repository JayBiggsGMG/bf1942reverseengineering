// Original: output
// Cleaned: output
// Address: 0x0834ED90


/* dice::ref2::console::InteractiveConsole::output(std::string const&) */

void __thiscall
dice::ref2::console::InteractiveConsole::output(InteractiveConsole *this,string *param_1)

{
  int *piVar1;
  char *pcVar2;
  char cVar3;
  string *psVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_d0;
  int local_cc [4];
  allocator local_bc [16];
  int local_ac [4];
  char local_9c [140];
  
  local_d0 = -1;
  iVar7 = *(int *)param_1;
  do {
    local_d0 = local_d0 + 1;
    pcVar2 = (char *)(local_d0 + iVar7);
    cVar3 = *pcVar2;
    iVar5 = 0;
    while ((cVar3 != '\0' && (cVar3 != '\n'))) {
      local_9c[iVar5] = *pcVar2;
      iVar6 = iVar5 + 1;
      local_d0 = local_d0 + 1;
      if (*(int *)(this + 0x160) < iVar6) {
        local_9c[iVar5 + 1] = '\0';
        if ((uint)((*(int *)(this + 0x1c) - *(int *)(this + 0x20) >> 2) + -0x80 +
                   (*(int *)(this + 0x28) - *(int *)(this + 0x18) >> 2) * 0x80 +
                  (*(int *)(this + 0x14) - *(int *)(this + 0xc) >> 2)) < *(uint *)(this + 0x2c)) {
          std::string::string((string *)local_cc,local_9c,local_bc);
          psVar4 = *(string **)(this + 0x1c);
          if (psVar4 == (string *)(*(int *)(this + 0x24) + -4)) {
            std::deque<std::string,std::allocator<std::string>>::_M_push_back_aux
                      ((deque<std::string,std::allocator<std::string>> *)(this + 4),
                       (string *)local_cc);
          }
          else {
            iVar7 = 0;
            if (psVar4 != (string *)0x0) {
              std::string::string(psVar4,(string *)local_cc);
              iVar7 = *(int *)(this + 0x1c);
            }
            *(int *)(this + 0x1c) = iVar7 + 4;
          }
          LOCK();
          piVar1 = (int *)(local_cc[0] + -4);
          iVar7 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          iVar5 = local_cc[0];
        }
        else {
          if (*(int **)(this + 0xc) == (int *)(*(int *)(this + 0x14) + -4)) {
            std::deque<std::string,std::allocator<std::string>>::_M_pop_front_aux
                      ((deque<std::string,std::allocator<std::string>> *)(this + 4));
          }
          else {
            std::string::_Rep::_M_dispose((allocator *)(**(int **)(this + 0xc) + -0xc));
            *(int *)(this + 0xc) = *(int *)(this + 0xc) + 4;
          }
          std::string::string((string *)local_ac,local_9c,local_bc);
          psVar4 = *(string **)(this + 0x1c);
          if (psVar4 == (string *)(*(int *)(this + 0x24) + -4)) {
            std::deque<std::string,std::allocator<std::string>>::_M_push_back_aux
                      ((deque<std::string,std::allocator<std::string>> *)(this + 4),
                       (string *)local_ac);
          }
          else {
            iVar7 = 0;
            if (psVar4 != (string *)0x0) {
              std::string::string(psVar4,(string *)local_ac);
              iVar7 = *(int *)(this + 0x1c);
            }
            *(int *)(this + 0x1c) = iVar7 + 4;
          }
          LOCK();
          piVar1 = (int *)(local_ac[0] + -4);
          iVar7 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          iVar5 = local_ac[0];
        }
        if (iVar7 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(iVar5 + -0xc));
        }
        iVar6 = 1;
        *(int *)(this + 0x5c) = *(int *)(this + 0x5c) + 1;
        local_9c[0] = ' ';
        iVar7 = *(int *)param_1;
      }
      pcVar2 = (char *)(local_d0 + iVar7);
      iVar5 = iVar6;
      cVar3 = *pcVar2;
    }
    local_9c[iVar5] = '\0';
    if (iVar5 != 0) {
      if ((uint)((*(int *)(this + 0x1c) - *(int *)(this + 0x20) >> 2) + -0x80 +
                 (*(int *)(this + 0x28) - *(int *)(this + 0x18) >> 2) * 0x80 +
                (*(int *)(this + 0x14) - *(int *)(this + 0xc) >> 2)) < *(uint *)(this + 0x2c)) {
        std::string::string((string *)local_cc,local_9c,local_bc);
        psVar4 = *(string **)(this + 0x1c);
        if (psVar4 == (string *)(*(int *)(this + 0x24) + -4)) {
          std::deque<std::string,std::allocator<std::string>>::_M_push_back_aux
                    ((deque<std::string,std::allocator<std::string>> *)(this + 4),(string *)local_cc
                    );
        }
        else {
          iVar7 = 0;
          if (psVar4 != (string *)0x0) {
            std::string::string(psVar4,(string *)local_cc);
            iVar7 = *(int *)(this + 0x1c);
          }
          *(int *)(this + 0x1c) = iVar7 + 4;
        }
        LOCK();
        piVar1 = (int *)(local_cc[0] + -4);
        iVar7 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
      }
      else {
        if (*(int **)(this + 0xc) == (int *)(*(int *)(this + 0x14) + -4)) {
          std::deque<std::string,std::allocator<std::string>>::_M_pop_front_aux
                    ((deque<std::string,std::allocator<std::string>> *)(this + 4));
        }
        else {
          std::string::_Rep::_M_dispose((allocator *)(**(int **)(this + 0xc) + -0xc));
          *(int *)(this + 0xc) = *(int *)(this + 0xc) + 4;
        }
        std::string::string((string *)local_cc,local_9c,local_bc);
        psVar4 = *(string **)(this + 0x1c);
        if (psVar4 == (string *)(*(int *)(this + 0x24) + -4)) {
          std::deque<std::string,std::allocator<std::string>>::_M_push_back_aux
                    ((deque<std::string,std::allocator<std::string>> *)(this + 4),(string *)local_cc
                    );
        }
        else {
          iVar7 = 0;
          if (psVar4 != (string *)0x0) {
            std::string::string(psVar4,(string *)local_cc);
            iVar7 = *(int *)(this + 0x1c);
          }
          *(int *)(this + 0x1c) = iVar7 + 4;
        }
        LOCK();
        piVar1 = (int *)(local_cc[0] + -4);
        iVar7 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
      }
      if (iVar7 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_cc[0] + -0xc));
      }
      *(int *)(this + 0x5c) = *(int *)(this + 0x5c) + 1;
      iVar7 = *(int *)param_1;
    }
  } while (*(char *)(local_d0 + iVar7) != '\0');
  return;
}

