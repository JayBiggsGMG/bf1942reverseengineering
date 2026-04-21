// Original: output
// Cleaned: output
// Address: 0x083E3FC0


/* dice::ref2::io::OldConsole::output(std::string const&) */

void __thiscall dice::ref2::io::OldConsole::output(OldConsole *this,string *param_1)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  uint uVar6;
  int iVar7;
  allocator *paVar8;
  uint *puVar10;
  char *pcVar11;
  allocator *extraout_ECX;
  allocator *extraout_ECX_00;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int extraout_EDX;
  string *psVar15;
  string *psVar16;
  int local_f0;
  uint local_ec;
  int local_e4;
  int local_e0;
  undefined4 local_dc;
  int local_5c [4];
  uint local_4c [4];
  uint local_3c [4];
  int local_2c [7];
  uint *puVar9;
  
  if (this == mainConsole) {
    psVar15 = (string *)local_3c;
    std::string::string((string *)local_2c,"##",(allocator *)psVar15);
    std::string::string(psVar15,"\n##",(allocator *)local_4c);
    std::operator+((string *)local_4c,(string *)local_2c);
    local_e4 = 0;
    while( true ) {
      uVar13 = 0;
      psVar16 = psVar15;
      uVar6 = std::string::find((char)local_4c,10);
      uVar14 = local_3c[0];
      iVar12 = secondaryConsoles;
      if ((uVar6 == 0xffffffff) || (uVar3 = *(uint *)(local_4c[0] - 0xc), uVar6 == uVar3 - 1))
      break;
      psVar15 = *(string **)(local_3c[0] - 0xc);
      if (uVar3 < uVar6) {
        std::__throw_out_of_range("basic_string::replace");
      }
      local_ec = 1;
      if (uVar3 - uVar6 < 2) {
        local_ec = uVar3 - uVar6;
      }
      if ((uint)(std::string::_Rep::_S_max_size - (int)psVar15) < uVar3 - local_ec) {
        std::__throw_length_error("basic_string::replace");
      }
      bVar5 = false;
      if (((0 < *(int *)(local_4c[0] - 4)) || (uVar14 < local_4c[0])) ||
         (uVar3 + local_4c[0] < uVar14)) {
        bVar5 = true;
      }
      if (bVar5) {
        std::string::_M_replace_safe<char_const*>
                  ((string *)local_4c,uVar6 + local_4c[0],uVar6 + local_4c[0] + local_ec,uVar14,
                   psVar15 + uVar14);
      }
      else {
        std::string::_M_replace<char_const*>
                  (local_4c,uVar6 + local_4c[0],uVar6 + local_4c[0] + local_ec,uVar14,
                   psVar15 + uVar14,uVar13 & 0xffff0000,local_e4,psVar16);
      }
      local_e4 = uVar6 + *(int *)(local_3c[0] - 0xc);
    }
    iVar4 = *(int *)(secondaryConsoles + 8);
    local_e0 = iVar4;
    while (local_e0 != iVar12) {
      (**(code **)(**(int **)(local_e0 + 0x10) + 0x10))
                (*(int **)(local_e0 + 0x10),local_4c,iVar4,iVar4);
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)&local_e0);
      iVar4 = extraout_EDX;
    }
    LOCK();
    piVar1 = (int *)(local_4c[0] - 4);
    iVar12 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar12 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_4c[0] - 0xc));
    }
    LOCK();
    piVar1 = (int *)(local_3c[0] - 4);
    iVar12 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar12 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_3c[0] - 0xc));
    }
    LOCK();
    piVar1 = (int *)(local_2c[0] + -4);
    iVar12 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar12 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
  }
  local_f0 = -1;
  iVar12 = *(int *)param_1;
  do {
    local_f0 = local_f0 + 1;
    pcVar11 = (char *)(local_f0 + iVar12);
    cVar2 = *pcVar11;
    iVar4 = 0;
    while ((cVar2 != '\0' && (cVar2 != '\n'))) {
      *(char *)((int)&local_dc + iVar4) = *pcVar11;
      iVar7 = iVar4 + 1;
      local_f0 = local_f0 + 1;
      if (*(int *)(this + 0x160) < iVar7) {
        *(undefined1 *)((int)&local_dc + iVar4 + 1) = 0;
        if ((uint)((*(int *)(this + 0x1c) - *(int *)(this + 0x20) >> 2) + -0x80 +
                   (*(int *)(this + 0x28) - *(int *)(this + 0x18) >> 2) * 0x80 +
                  (*(int *)(this + 0x14) - *(int *)(this + 0xc) >> 2)) < *(uint *)(this + 0x2c)) {
          std::string::string((string *)local_5c,(char *)&local_dc,(allocator *)local_4c);
          psVar15 = *(string **)(this + 0x1c);
          if (psVar15 == (string *)(*(int *)(this + 0x24) + -4)) {
            std::deque<std::string,std::allocator<std::string>>::_M_push_back_aux
                      ((deque<std::string,std::allocator<std::string>> *)(this + 4),
                       (string *)local_5c);
          }
          else {
            iVar12 = 0;
            if (psVar15 != (string *)0x0) {
              std::string::string(psVar15,(string *)local_5c);
              iVar12 = *(int *)(this + 0x1c);
            }
            *(int *)(this + 0x1c) = iVar12 + 4;
          }
          LOCK();
          piVar1 = (int *)(local_5c[0] + -4);
          iVar12 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar12 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
          }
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
          std::string::string((string *)local_5c,(char *)&local_dc,(allocator *)local_4c);
          psVar15 = *(string **)(this + 0x1c);
          if (psVar15 == (string *)(*(int *)(this + 0x24) + -4)) {
            std::deque<std::string,std::allocator<std::string>>::_M_push_back_aux
                      ((deque<std::string,std::allocator<std::string>> *)(this + 4),
                       (string *)local_5c);
          }
          else {
            iVar12 = 0;
            if (psVar15 != (string *)0x0) {
              std::string::string(psVar15,(string *)local_5c);
              iVar12 = *(int *)(this + 0x1c);
            }
            *(int *)(this + 0x1c) = iVar12 + 4;
          }
          paVar8 = (allocator *)(local_5c[0] + -0xc);
          LOCK();
          piVar1 = (int *)(local_5c[0] + -4);
          iVar12 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          puVar10 = &local_dc;
          if (iVar12 < 1) {
            std::string::_Rep::_M_destroy(paVar8);
            paVar8 = extraout_ECX_00;
          }
          do {
            puVar9 = puVar10;
            puVar10 = puVar9 + 1;
            uVar13 = *puVar9 + 0xfefefeff & (*puVar9 ^ 0xffffffff);
            uVar14 = uVar13 & 0x80808080;
          } while (uVar14 == 0);
          if ((uVar13 & 0x8080) == 0) {
            uVar14 = uVar14 >> 0x10;
            puVar10 = (uint *)((int)puVar9 + 6);
          }
          PbCaptureConsoleOutput
                    (&local_dc,
                     (char *)((int)puVar10 +
                             ((-3 - (uint)CARRY1((byte)uVar14,(byte)uVar14)) - (int)&local_dc)),
                     paVar8,paVar8);
        }
        iVar7 = 1;
        *(int *)(this + 0x30) = *(int *)(this + 0x30) + 1;
        local_dc._0_1_ = ' ';
        iVar12 = *(int *)param_1;
      }
      pcVar11 = (char *)(local_f0 + iVar12);
      iVar4 = iVar7;
      cVar2 = *pcVar11;
    }
    *(undefined1 *)((int)&local_dc + iVar4) = 0;
    if (iVar4 != 0) {
      if ((uint)((*(int *)(this + 0x1c) - *(int *)(this + 0x20) >> 2) + -0x80 +
                 (*(int *)(this + 0x28) - *(int *)(this + 0x18) >> 2) * 0x80 +
                (*(int *)(this + 0x14) - *(int *)(this + 0xc) >> 2)) < *(uint *)(this + 0x2c)) {
        psVar15 = (string *)local_5c;
        std::string::string(psVar15,(char *)&local_dc,(allocator *)local_4c);
        psVar16 = *(string **)(this + 0x1c);
        if (psVar16 == (string *)(*(int *)(this + 0x24) + -4)) {
          std::deque<std::string,std::allocator<std::string>>::_M_push_back_aux
                    ((deque<std::string,std::allocator<std::string>> *)(this + 4),psVar15);
        }
        else {
          iVar12 = 0;
          if (psVar16 != (string *)0x0) {
            std::string::string(psVar16,psVar15);
            iVar12 = *(int *)(this + 0x1c);
          }
          *(int *)(this + 0x1c) = iVar12 + 4;
        }
        LOCK();
        piVar1 = (int *)(local_5c[0] + -4);
        iVar12 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar12 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
        }
        puVar10 = &local_dc;
        do {
          puVar9 = puVar10;
          puVar10 = puVar9 + 1;
          uVar13 = *puVar9 + 0xfefefeff & (*puVar9 ^ 0xffffffff);
          uVar14 = uVar13 & 0x80808080;
        } while (uVar14 == 0);
        if ((uVar13 & 0x8080) == 0) {
          uVar14 = uVar14 >> 0x10;
          puVar10 = (uint *)((int)puVar9 + 6);
        }
        pcVar11 = (char *)((int)puVar10 +
                          ((-3 - (uint)CARRY1((byte)uVar14,(byte)uVar14)) - (int)&local_dc));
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
        std::string::string((string *)local_5c,(char *)&local_dc,(allocator *)local_4c);
        psVar15 = *(string **)(this + 0x1c);
        if (psVar15 == (string *)(*(int *)(this + 0x24) + -4)) {
          std::deque<std::string,std::allocator<std::string>>::_M_push_back_aux
                    ((deque<std::string,std::allocator<std::string>> *)(this + 4),(string *)local_5c
                    );
        }
        else {
          iVar12 = 0;
          if (psVar15 != (string *)0x0) {
            std::string::string(psVar15,(string *)local_5c);
            iVar12 = *(int *)(this + 0x1c);
          }
          *(int *)(this + 0x1c) = iVar12 + 4;
        }
        psVar15 = (string *)(local_5c[0] + -0xc);
        LOCK();
        piVar1 = (int *)(local_5c[0] + -4);
        iVar12 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        puVar10 = &local_dc;
        if (iVar12 < 1) {
          std::string::_Rep::_M_destroy((allocator *)psVar15);
          psVar15 = (string *)extraout_ECX;
        }
        do {
          puVar9 = puVar10;
          puVar10 = puVar9 + 1;
          uVar13 = *puVar9 + 0xfefefeff & (*puVar9 ^ 0xffffffff);
          uVar14 = uVar13 & 0x80808080;
        } while (uVar14 == 0);
        if ((uVar13 & 0x8080) == 0) {
          uVar14 = uVar14 >> 0x10;
          puVar10 = (uint *)((int)puVar9 + 6);
        }
        pcVar11 = (char *)((int)puVar10 +
                          ((-3 - (uint)CARRY1((byte)uVar14,(byte)uVar14)) - (int)&local_dc));
      }
      PbCaptureConsoleOutput(&local_dc,pcVar11,psVar15,psVar15);
      *(int *)(this + 0x30) = *(int *)(this + 0x30) + 1;
      iVar12 = *(int *)param_1;
    }
  } while (*(char *)(local_f0 + iVar12) != '\0');
  return;
}

