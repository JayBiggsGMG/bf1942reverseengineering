// Original: autoCompletion
// Cleaned: autoCompletion
// Address: 0x0834F1C0


/* dice::ref2::console::InteractiveConsole::autoCompletion() */

void __thiscall dice::ref2::console::InteractiveConsole::autoCompletion(InteractiveConsole *this)

{
  int *piVar1;
  int iVar2;
  size_t sVar3;
  undefined4 uVar4;
  InteractiveConsole *__dest;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  InteractiveConsole *pIVar8;
  int iVar9;
  InteractiveConsole *pIVar10;
  undefined1 *puVar11;
  int *local_29c;
  int *local_28c [4];
  int local_27c [68];
  int local_16c [4];
  int local_15c [4];
  undefined1 *local_14c [4];
  int *local_13c [4];
  undefined *local_12c [2];
  int local_124 [4];
  undefined1 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  locale local_f4 [8];
  undefined4 local_ec;
  undefined4 local_e8;
  undefined1 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  int local_d4;
  undefined *local_d0;
  ios_base local_cc [144];
  char *local_3c [4];
  undefined1 *local_2c [7];
  
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  __dest = this + 0x60;
  local_2c[0] = &DAT_0871273c;
  std::string::string((string *)local_3c,(char *)__dest,(allocator *)local_13c);
  std::ios_base::ios_base(local_cc);
  local_12c[0] = (undefined *)std::istringstream::VTT._4_4_;
  local_d0 = (undefined *)0x8712490;
  *(undefined4 *)((int)local_12c + *(int *)(std::istringstream::VTT._4_4_ + -0xc)) =
       std::istringstream::VTT._8_4_;
  std::ios::init((EVP_PKEY_CTX *)((int)local_12c + *(int *)(std::istringstream::VTT._4_4_ + -0xc)));
  local_12c[1] = (undefined *)0x0;
  local_12c[0] = &DAT_087124e4;
  local_d0 = &DAT_087124f8;
  local_124[0] = 0x8712540;
  local_124[1] = 0;
  local_124[2] = 0;
  local_124[3] = 0x2000;
  local_114 = 0;
  local_110 = 0;
  local_10c = 0;
  local_108 = 0;
  local_104 = 0;
  local_100 = 0;
  local_fc = 0;
  local_f8 = 0;
  std::locale::locale(local_f4);
  local_ec = 0;
  local_e8 = 0;
  local_e4 = 0;
  local_e0 = 0;
  local_dc = 0;
  local_d8 = 0;
  local_124[0] = 0x8712610;
  std::string::string((string *)&local_d4,local_3c[0],*(uint *)(local_3c[0] + -0xc),
                      (allocator *)local_14c);
  local_124[2] = *(undefined4 *)(local_d4 + -0xc);
  local_124[3] = 0x200;
  local_f8 = 8;
  (**(code **)(local_124[0] + 0x38))(local_124,0,0);
  std::ios::init((EVP_PKEY_CTX *)&local_d0);
  LOCK();
  piVar5 = (int *)(local_3c[0] + -4);
  iVar2 = *piVar5;
  *piVar5 = *piVar5 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
  }
  std::operator>>((istream *)local_12c,(string *)local_2c);
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  local_14c[0] = &DAT_0871273c;
  piVar5 = local_16c;
  iVar2 = 4;
  do {
    LOCK();
    DAT_08712738 = DAT_08712738 + 1;
    UNLOCK();
    iVar2 = iVar2 + -1;
    *piVar5 = (int)&DAT_0871273c;
    piVar5 = piVar5 + 1;
  } while (iVar2 != -1);
  iVar9 = 0;
  iVar2 = 0;
LAB_0834f420:
  do {
    if (-1 < *(int *)(local_2c[0] + -4)) {
      std::string::_M_leak_hard();
    }
    if (local_2c[0][iVar2] != '\0') {
      if (-1 < *(int *)(local_2c[0] + -4)) {
        std::string::_M_leak_hard();
      }
      if (local_2c[0][iVar2] != '.') {
        if (-1 < *(int *)(local_2c[0] + -4)) {
          std::string::_M_leak_hard();
        }
        iVar2 = iVar2 + 1;
        std::string::append((uint)(local_16c + iVar9),'\x01');
        goto LAB_0834f420;
      }
    }
    iVar9 = iVar9 + 1;
    if (-1 < *(int *)(local_2c[0] + -4)) {
      std::string::_M_leak_hard();
    }
    if (local_2c[0][iVar2] == '\0') goto LAB_0834f4e3;
    if (iVar9 != 1) {
      std::string::append((uint)local_14c,'\x01');
    }
    iVar2 = iVar2 + 1;
    std::string::append((string *)local_14c);
    if (4 < iVar9) {
LAB_0834f4e3:
      local_13c[0] = (int *)std::__default_alloc_template<true,0>::allocate(0xc);
      *local_13c[0] = (int)local_13c[0];
      local_13c[0][1] = (int)local_13c[0];
      if (iVar9 == 0) {
        piVar5 = local_15c + 1;
        std::_List_base<std::string,std::allocator<std::string>>::clear
                  ((_List_base<std::string,std::allocator<std::string>> *)local_13c);
        std::__default_alloc_template<true,0>::deallocate(local_13c[0],0xc);
        while (local_16c != piVar5) {
          piVar5 = piVar5 + -1;
          iVar9 = *piVar5;
          LOCK();
          piVar1 = (int *)(iVar9 + -4);
          iVar2 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar2 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(iVar9 + -0xc));
          }
        }
      }
      else {
        if (iVar9 == 1) {
          *(undefined1 *)(local_16c[0] + *(int *)(local_16c[0] + -0xc)) =
               std::string::_Rep::_S_terminal;
          sVar3 = (**(code **)(**(int **)(this + 0x1b8) + 0x1c))
                            (*(undefined4 *)(this + 0x1b8),local_16c[0],0,local_13c);
          pIVar8 = __dest;
          if (0 < (int)sVar3) {
            local_3c[0] = (char *)*local_13c[0];
            *(undefined1 *)(*(int *)(local_3c[0] + 8) + *(int *)(*(int *)(local_3c[0] + 8) + -0xc))
                 = std::string::_Rep::_S_terminal;
            strncpy((char *)__dest,*(char **)(local_3c[0] + 8),sVar3);
            this[sVar3 + 0x60] = (InteractiveConsole)0x0;
            *(size_t *)(this + 0x164) = sVar3;
          }
        }
        else {
          pIVar8 = __dest;
          if (iVar9 == 2) {
            *(undefined1 *)(local_16c[0] + *(int *)(local_16c[0] + -0xc)) =
                 std::string::_Rep::_S_terminal;
            *(undefined1 *)(local_16c[1] + *(int *)(local_16c[1] + -0xc)) =
                 std::string::_Rep::_S_terminal;
            sVar3 = (**(code **)(**(int **)(this + 0x1b8) + 0x1c))
                              (*(undefined4 *)(this + 0x1b8),local_16c[1],local_16c[0],local_13c);
            if (0 < (int)sVar3) {
              uVar4 = CONCAT31((int3)(sVar3 >> 8),std::string::_Rep::_S_terminal);
              iVar2 = *(int *)(local_16c[0] + -0xc);
              *(undefined1 *)(iVar2 + local_16c[0]) = std::string::_Rep::_S_terminal;
              sprintf((char *)__dest,"%s.",local_16c[0],uVar4);
              local_3c[0] = (char *)*local_13c[0];
              *(undefined1 *)
               (*(int *)(local_3c[0] + 8) + *(int *)(*(int *)(local_3c[0] + 8) + -0xc)) =
                   std::string::_Rep::_S_terminal;
              strncpy((char *)(this + iVar2 + 0x61),*(char **)(local_3c[0] + 8),sVar3);
              this[sVar3 + 0x60 + iVar2 + 1] = (InteractiveConsole)0x0;
              *(size_t *)(this + 0x164) = iVar2 + 1 + sVar3;
            }
          }
        }
        do {
          pIVar10 = pIVar8;
          pIVar8 = pIVar10 + 4;
          uVar6 = *(uint *)pIVar10 + 0xfefefeff & (*(uint *)pIVar10 ^ 0xffffffff);
          uVar7 = uVar6 & 0x80808080;
        } while (uVar7 == 0);
        if ((uVar6 & 0x8080) == 0) {
          uVar7 = uVar7 >> 0x10;
          pIVar8 = pIVar10 + 6;
        }
        if (*(InteractiveConsole **)(this + 0x1a8) ==
            pIVar8 + ((-3 - (uint)CARRY1((byte)uVar7,(byte)uVar7)) - (int)__dest)) {
          *(int *)(this + 0x1b0) = *(int *)(this + 0x1b0) + 1;
        }
        else {
          *(undefined4 *)(this + 0x1b0) = 0;
        }
        if (*(int *)(this + 0x1b0) == 1) {
          local_29c = (int *)*local_13c[0];
          pIVar10 = this;
          std::string::string((string *)local_28c,(string *)(this + 0x168));
          sVar3 = strlen((char *)__dest);
          std::string::append((char *)local_28c,(uint)__dest);
          (**(code **)(*(int *)this + 0x10))(this,local_28c,sVar3,pIVar10);
          LOCK();
          piVar5 = local_28c[0] + -1;
          iVar2 = *piVar5;
          *piVar5 = *piVar5 + -1;
          UNLOCK();
          if (iVar2 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_28c[0] + -3));
          }
          local_28c[0] = local_13c[0];
          if (local_29c != local_13c[0]) {
            do {
              local_28c[0] = local_13c[0];
              if (*(int *)(local_14c[0] + -0xc) == 0) {
                (**(code **)(*(int *)this + 0x10))(this,local_29c + 2,local_29c,local_29c);
              }
              else {
                piVar5 = local_29c + 2;
                puVar11 = local_14c[0];
                std::string::string((string *)local_27c,(string *)local_14c);
                std::string::append((uint)local_27c,'\x01');
                std::operator+((string *)local_28c,(string *)local_27c);
                (**(code **)(*(int *)this + 0x10))(this,local_28c,piVar5,puVar11);
                LOCK();
                piVar5 = local_28c[0] + -1;
                iVar2 = *piVar5;
                *piVar5 = *piVar5 + -1;
                UNLOCK();
                if (iVar2 < 1) {
                  std::string::_Rep::_M_destroy((allocator *)(local_28c[0] + -3));
                }
                LOCK();
                piVar5 = (int *)(local_27c[0] + -4);
                iVar2 = *piVar5;
                *piVar5 = *piVar5 + -1;
                UNLOCK();
                if (iVar2 < 1) {
                  std::string::_Rep::_M_destroy((allocator *)(local_27c[0] + -0xc));
                }
              }
              local_29c = (int *)*local_29c;
              local_28c[0] = local_13c[0];
            } while (local_29c != local_13c[0]);
          }
        }
        piVar5 = local_15c + 1;
        *(InteractiveConsole **)(this + 0x1a8) =
             pIVar8 + ((-3 - (uint)CARRY1((byte)uVar7,(byte)uVar7)) - (int)__dest);
        std::_List_base<std::string,std::allocator<std::string>>::clear
                  ((_List_base<std::string,std::allocator<std::string>> *)local_13c);
        std::__default_alloc_template<true,0>::deallocate(local_13c[0],0xc);
        while (local_16c != piVar5) {
          piVar5 = piVar5 + -1;
          iVar9 = *piVar5;
          LOCK();
          piVar1 = (int *)(iVar9 + -4);
          iVar2 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar2 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(iVar9 + -0xc));
          }
        }
      }
      LOCK();
      piVar5 = (int *)(local_14c[0] + -4);
      iVar2 = *piVar5;
      *piVar5 = *piVar5 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
      }
      local_12c[0] = &DAT_087124e4;
      local_d0 = &DAT_087124f8;
      local_124[0] = 0x8712610;
      std::string::_Rep::_M_dispose((allocator *)(local_d4 + -0xc));
      std::streambuf::~streambuf((streambuf *)local_124);
      std::istream::~istream((istream *)local_12c);
      std::ios::~ios((ios *)&local_d0);
      LOCK();
      piVar5 = (int *)(local_2c[0] + -4);
      iVar2 = *piVar5;
      *piVar5 = *piVar5 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
      }
      return;
    }
  } while( true );
}

