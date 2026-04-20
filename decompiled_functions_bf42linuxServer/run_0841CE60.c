// Original: run
// Cleaned: run
// Address: 0x0841CE60


/* dice::ref2::io::ServerConnection::run() */

uint __thiscall dice::ref2::io::ServerConnection::run(ServerConnection *this)

{
  undefined4 *puVar1;
  void *__src;
  undefined1 *puVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  void *pvVar6;
  size_t __n;
  _List_node *p_Var7;
  istream *this_00;
  int *piVar8;
  undefined4 uVar9;
  undefined1 *puVar10;
  int iVar11;
  ServerConnection *__buf;
  ssize_t sVar12;
  int extraout_EDX;
  uint uVar13;
  ServerConnection *pSVar14;
  uint uVar15;
  longdouble lVar16;
  bool *pbVar17;
  ServerConnection *pSVar18;
  int local_188;
  undefined4 *local_184;
  bool local_17e;
  char local_17d;
  int local_17c;
  char *local_16c [4];
  char *local_15c [4];
  _List_node *local_14c [4];
  int local_13c;
  int local_11c;
  undefined4 local_118;
  int local_114;
  int local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined1 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  locale local_e0 [8];
  undefined4 local_d8;
  undefined4 local_d4;
  undefined1 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  int local_c0;
  undefined4 local_bc;
  ios_base local_b8 [168];
  
  do {
    iVar11 = *(int *)(this + 8);
switchD_0841ce77_caseD_6:
    switch(iVar11) {
    case 0:
      *(undefined4 *)(this + 8) = 0;
      std::_List_base<std::string,std::allocator<std::string>>::clear
                ((_List_base<std::string,std::allocator<std::string>> *)(this + 0x102c));
      __buf = this + 0x1018;
      sVar12 = recv(*(int *)(this + 0xc),__buf,4,0);
      if (sVar12 < 0) {
        cVar4 = (anonymous_namespace)::wasBlockingError();
        if (cVar4 != '\0') {
          *(undefined4 *)(this + 8) = 4;
          return 0;
        }
        goto LAB_0841cf2b;
      }
      if (sVar12 == 0) {
        *(undefined4 *)(this + 8) = 4;
        return 1;
      }
      if (sVar12 != 4) goto LAB_0841cf2b;
    case 1:
      if (*(int *)(this + 0x1018) != 0) {
        *(undefined4 *)(this + 8) = 1;
        __buf = this + 0x1014;
        sVar12 = recv(*(int *)(this + 0xc),__buf,4,0);
        if (-1 < sVar12) {
          if (sVar12 == 0) {
            return 1;
          }
          if (sVar12 != 4) goto LAB_0841cf2b;
          pvVar6 = operator_new__(*(uint *)(this + 0x1014));
          *(void **)(this + 0x1024) = pvVar6;
          *(undefined4 *)(this + 0x1010) = 0;
switchD_0841ce77_caseD_2:
          __n = *(int *)(this + 0x1014) - *(int *)(this + 0x1010);
          *(undefined4 *)(this + 8) = 2;
          if (0x1000 < __n) {
            __n = 0x1000;
          }
          __buf = this + 0x10;
          sVar12 = recv(*(int *)(this + 0xc),__buf,__n,0);
          if (-1 < sVar12) {
            iVar11 = 0;
            if (0 < sVar12) {
              do {
                iVar5 = iVar11 + 0x10;
                iVar11 = iVar11 + 1;
                *(ServerConnection *)(*(int *)(this + 0x1010) + *(int *)(this + 0x1024)) =
                     this[iVar5];
                *(int *)(this + 0x1010) = *(int *)(this + 0x1010) + 1;
              } while (iVar11 < sVar12);
            }
            if (*(int *)(this + 0x1010) == *(int *)(this + 0x1014)) {
              std::string::string((string *)local_16c,*(char **)(this + 0x1024),
                                  (allocator *)local_15c);
              local_13c = *(int *)(this + 0x102c);
              p_Var7 = (_List_node *)
                       std::
                       __simple_alloc<std::_List_node<std::string>,std::__default_alloc_template<true,0>>
                       ::allocate(1);
              if ((string *)(p_Var7 + 8) != (string *)0x0) {
                std::string::string((string *)(p_Var7 + 8),(string *)local_16c);
              }
              *(int *)p_Var7 = local_13c;
              *(undefined4 *)(p_Var7 + 4) = *(undefined4 *)(local_13c + 4);
              **(undefined4 **)(local_13c + 4) = p_Var7;
              *(_List_node **)(local_13c + 4) = p_Var7;
              LOCK();
              piVar8 = (int *)(local_16c[0] + -4);
              iVar11 = *piVar8;
              *piVar8 = *piVar8 + -1;
              UNLOCK();
              local_14c[0] = p_Var7;
              if (iVar11 < 1) {
                std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
              }
              if (*(void **)(this + 0x1024) != (void *)0x0) {
                operator_delete__(*(void **)(this + 0x1024));
              }
              iVar11 = 1;
              *(int *)(this + 0x1018) = *(int *)(this + 0x1018) + -1;
              *(undefined4 *)(this + 8) = 1;
            }
            else {
              iVar11 = *(int *)(this + 8);
            }
            goto switchD_0841ce77_caseD_6;
          }
        }
LAB_0841cf11:
        cVar4 = (anonymous_namespace)::wasBlockingError();
joined_r0x0841da78:
        if (cVar4 != '\0') {
          return 0;
        }
LAB_0841cf2b:
        uVar15 = close(this,(int)__buf);
        return uVar15 & 0xff;
      }
      iVar11 = 3;
      *(undefined4 *)(this + 8) = 3;
      goto switchD_0841ce77_caseD_6;
    case 2:
      goto switchD_0841ce77_caseD_2;
    case 3:
      local_15c[0] = (char *)**(int **)(this + 0x102c);
      std::string::string((string *)local_16c,(string *)((int)local_15c[0] + 8));
      p_Var7 = (_List_node *)**(undefined4 **)(this + 0x102c);
      iVar11 = *(int *)p_Var7;
      piVar8 = *(int **)(p_Var7 + 4);
      *(int **)(iVar11 + 4) = piVar8;
      *piVar8 = iVar11;
      local_14c[0] = p_Var7;
      std::string::~string((string *)(p_Var7 + 8));
      std::__simple_alloc<std::_List_node<std::string>,std::__default_alloc_template<true,0>>::
      deallocate(p_Var7,1);
      local_15c[0] = (char *)iVar11;
      std::ios_base::ios_base(local_b8);
      local_11c = std::stringstream::VTT._8_4_;
      local_bc = 0x8712490;
      *(undefined4 *)((istream *)&local_11c + *(int *)(std::stringstream::VTT._8_4_ + -0xc)) =
           std::stringstream::VTT._12_4_;
      std::ios::init((EVP_PKEY_CTX *)((istream *)&local_11c + *(int *)(local_11c + -0xc)));
      local_114 = std::stringstream::VTT._16_4_;
      local_118 = 0;
      *(undefined4 *)((int)&local_114 + *(int *)(std::stringstream::VTT._16_4_ + -0xc)) =
           std::stringstream::VTT._20_4_;
      std::ios::init((EVP_PKEY_CTX *)((int)&local_114 + *(int *)(local_114 + -0xc)));
      *(undefined4 *)((istream *)&local_11c + *(int *)(std::stringstream::VTT._4_4_ + -0xc)) =
           std::stringstream::VTT._24_4_;
      local_11c = 0x87126a4;
      local_bc = 0x87126cc;
      local_114 = 0x87126b8;
      local_110 = 0x8712540;
      local_10c = 0;
      local_108 = 0;
      local_104 = 0x2000;
      local_100 = 0;
      local_fc = 0;
      local_f8 = 0;
      local_f4 = 0;
      local_f0 = 0;
      local_ec = 0;
      local_e8 = 0;
      local_e4 = 0;
      std::locale::locale(local_e0);
      local_d8 = 0;
      local_d4 = 0;
      local_d0 = 0;
      local_cc = 0;
      local_c8 = 0;
      local_c4 = 0;
      local_110 = 0x8712610;
      std::string::string((string *)&local_c0,local_16c[0],*(uint *)(local_16c[0] + -0xc),
                          (allocator *)local_15c);
      local_108 = *(undefined4 *)(local_c0 + -0xc);
      local_104 = 0x200;
      local_e4 = 0x18;
      (**(code **)(local_110 + 0x38))(&local_110,0,0);
      std::ios::init((EVP_PKEY_CTX *)&local_bc);
      LOCK();
      DAT_08712738 = DAT_08712738 + 1;
      UNLOCK();
      pbVar17 = &local_17e;
      local_15c[0] = &DAT_0871273c;
      this_00 = std::operator>>((istream *)&local_11c,(string *)local_15c);
      std::istream::operator>>(this_00,pbVar17);
      piVar8 = (int *)Server::getService(*(string **)this);
      if (piVar8 != (int *)0x0) {
        uVar9 = std::_List_base<std::string,std::allocator<std::string>>::clear
                          ((_List_base<std::string,std::allocator<std::string>> *)(this + 0x1030));
        if (local_17e == false) {
          (**(code **)(*piVar8 + 8))
                    (piVar8,this + 0x102c,
                     (_List_base<std::string,std::allocator<std::string>> *)(this + 0x1030),uVar9);
        }
        else {
          (**(code **)(*piVar8 + 0xc))(piVar8,this + 0x102c,uVar9,uVar9);
        }
      }
      if (local_17e == false) {
        LOCK();
        piVar8 = (int *)(local_15c[0] + -4);
        iVar11 = *piVar8;
        *piVar8 = *piVar8 + -1;
        UNLOCK();
        if (iVar11 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
        }
        local_11c = 0x87126a4;
        local_bc = 0x87126cc;
        local_114 = 0x87126b8;
        local_110 = 0x8712610;
        std::string::_Rep::_M_dispose((allocator *)(local_c0 + -0xc));
        std::streambuf::~streambuf((streambuf *)&local_110);
        std::iostream::~iostream((iostream *)&local_11c);
        std::ios::~ios((ios *)&local_bc);
        LOCK();
        piVar8 = (int *)(local_16c[0] + -4);
        iVar11 = *piVar8;
        *piVar8 = *piVar8 + -1;
        UNLOCK();
        if (iVar11 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
          iVar11 = *(int *)(this + 8);
        }
        else {
          iVar11 = *(int *)(this + 8);
        }
        goto switchD_0841ce77_caseD_4;
      }
      *(undefined4 *)(this + 8) = 0;
      LOCK();
      piVar8 = (int *)(local_15c[0] + -4);
      iVar11 = *piVar8;
      *piVar8 = *piVar8 + -1;
      UNLOCK();
      if (iVar11 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
      }
      local_11c = 0x87126a4;
      local_bc = 0x87126cc;
      local_114 = 0x87126b8;
      local_110 = 0x8712610;
      std::string::_Rep::_M_dispose((allocator *)(local_c0 + -0xc));
      std::streambuf::~streambuf((streambuf *)&local_110);
      std::iostream::~iostream((iostream *)&local_11c);
      std::ios::~ios((ios *)&local_bc);
      LOCK();
      piVar8 = (int *)(local_16c[0] + -4);
      iVar11 = *piVar8;
      *piVar8 = *piVar8 + -1;
      UNLOCK();
      if (iVar11 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
      }
      break;
    case 4:
switchD_0841ce77_caseD_4:
      if (iVar11 != 3) {
        std::_List_base<std::string,std::allocator<std::string>>::clear
                  ((_List_base<std::string,std::allocator<std::string>> *)(this + 0x1030));
      }
      iVar11 = *(int *)this;
      *(undefined4 *)(this + 8) = 4;
      puVar1 = (undefined4 *)(iVar11 + 0x10);
      local_16c[0] = *(char **)(*(int *)(iVar11 + 0x10) + 8);
      local_15c[0] = *(char **)(iVar11 + 0x10);
      if (local_16c[0] != local_15c[0]) {
        do {
          (**(code **)(**(int **)(local_16c[0] + 0x14) + 0x10))
                    (*(int **)(local_16c[0] + 0x14),this + 0x1030,iVar11,iVar11);
          std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_16c);
          local_15c[0] = (char *)*puVar1;
          iVar11 = extraout_EDX;
        } while (local_16c[0] != local_15c[0]);
      }
      iVar11 = 0;
      for (local_184 = (undefined4 *)**(undefined4 **)(this + 0x1030);
          local_184 != *(undefined4 **)(this + 0x1030); local_184 = (undefined4 *)*local_184) {
        iVar11 = iVar11 + 1;
      }
      *(int *)(this + 0x1018) = iVar11;
      if (iVar11 == 0) {
        *(undefined4 *)(this + 8) = 0;
      }
      else {
        sVar12 = send(*(int *)(this + 0xc),this + 0x1018,4,0);
        if ((sVar12 == -1) && (cVar4 = (anonymous_namespace)::wasBlockingError(), cVar4 != '\0')) {
          return 0;
        }
        local_17c = **(undefined4 **)(this + 0x1030);
        *(int *)(this + 0x1034) = local_17c;
        pvVar6 = *(void **)(this + 0x1040);
        this[0x1038] = (ServerConnection)0x0;
        *(undefined4 *)(this + 0x103c) = 0;
        __src = *(void **)(this + 0x1044);
        memmove(pvVar6,__src,0);
        *(int *)(this + 0x1044) = *(int *)(this + 0x1044) - ((int)__src - (int)pvVar6);
        *(undefined4 *)(this + 0x1034) = **(undefined4 **)(this + 0x1030);
        local_17c = *(int *)(this + 0x1030);
        iVar11 = *(int *)(this + 0x1034);
        if (iVar11 != local_17c) {
          do {
            uVar15 = 0;
            local_188 = *(int *)(*(int *)(iVar11 + 8) + -0xc) + 1;
            do {
              puVar2 = *(undefined1 **)(this + 0x1044);
              if (puVar2 == *(undefined1 **)(this + 0x1048)) {
                std::vector<char,std::allocator<char>>::_M_insert_aux
                          ((vector<char,std::allocator<char>> *)(this + 0x1040),
                           *(undefined4 *)(this + 0x1044),(undefined1 *)((int)&local_188 + uVar15),
                           puVar2);
              }
              else {
                iVar11 = 0;
                if (puVar2 != (undefined1 *)0x0) {
                  *puVar2 = *(undefined1 *)((int)&local_188 + uVar15);
                  iVar11 = *(int *)(this + 0x1044);
                }
                *(int *)(this + 0x1044) = iVar11 + 1;
              }
              uVar15 = uVar15 + 1;
            } while (uVar15 < 4);
            iVar11 = 0;
            if (0 < local_188) {
              do {
                iVar5 = *(int *)(this + 0x1034);
                iVar3 = *(int *)(iVar5 + 8);
                *(undefined1 *)(iVar3 + *(int *)(iVar3 + -0xc)) = std::string::_Rep::_S_terminal;
                puVar2 = *(undefined1 **)(this + 0x1044);
                puVar10 = (undefined1 *)(*(int *)(iVar5 + 8) + iVar11);
                if (puVar2 == *(undefined1 **)(this + 0x1048)) {
                  std::vector<char,std::allocator<char>>::_M_insert_aux
                            ((vector<char,std::allocator<char>> *)(this + 0x1040),
                             *(undefined4 *)(this + 0x1044),puVar10,puVar2);
                }
                else {
                  iVar5 = 0;
                  if (puVar2 != (undefined1 *)0x0) {
                    *puVar2 = *puVar10;
                    iVar5 = *(int *)(this + 0x1044);
                  }
                  *(int *)(this + 0x1044) = iVar5 + 1;
                }
                iVar11 = iVar11 + 1;
              } while (iVar11 < local_188);
            }
            *(undefined4 *)(this + 0x1034) = **(undefined4 **)(this + 0x1034);
            local_17c = *(int *)(this + 0x1030);
            iVar11 = *(int *)(this + 0x1034);
          } while (iVar11 != local_17c);
        }
LAB_0841d753:
        *(undefined4 *)(this + 8) = 5;
        while( true ) {
          uVar13 = *(int *)(this + 0x1044) - *(int *)(this + 0x1040);
          uVar15 = *(uint *)(this + 0x103c);
          if (uVar13 <= uVar15) break;
          __buf = (ServerConnection *)(uVar15 + *(int *)(this + 0x1040));
          sVar12 = send(*(int *)(this + 0xc),__buf,uVar13 - uVar15,0);
          if (sVar12 == -1) goto LAB_0841cf11;
          *(int *)(this + 0x103c) = *(int *)(this + 0x103c) + sVar12;
        }
        *(undefined4 *)(this + 8) = 0;
      }
LAB_0841d7b9:
      iVar11 = 0;
      goto switchD_0841ce77_caseD_6;
    case 5:
      goto LAB_0841d753;
    default:
      goto switchD_0841ce77_caseD_6;
    case 7:
      iVar11 = 0;
      lVar16 = (longdouble)System::getExactTime();
      srand((int)ROUND(lVar16));
      do {
        iVar5 = rand();
        this[iVar11 + 0x105c] = SUB81((longlong)iVar5 % 0xff,0);
        iVar11 = iVar11 + 1;
      } while (iVar11 < 10);
      __buf = this + 0x105c;
      sVar12 = send(*(int *)(this + 0xc),__buf,10,0);
      if (sVar12 == -1) goto LAB_0841cf11;
      iVar11 = 8;
      *(undefined4 *)(this + 8) = 8;
      goto switchD_0841ce77_caseD_6;
    case 8:
      *(undefined4 *)(this + 8) = 8;
      __buf = this + 0x101c;
      sVar12 = recv(*(int *)(this + 0xc),__buf,4,0);
      if (-1 < sVar12) {
        if (0x20 < *(uint *)(this + 0x101c)) {
          *(undefined4 *)(this + 0x101c) = 0x20;
        }
        if (sVar12 == 0) {
          return 1;
        }
        goto switchD_0841ce77_caseD_9;
      }
      goto LAB_0841da71;
    case 9:
switchD_0841ce77_caseD_9:
      *(undefined4 *)(this + 8) = 9;
      pSVar14 = this + 0x10;
      __buf = pSVar14;
      sVar12 = recv(*(int *)(this + 0xc),pSVar14,*(size_t *)(this + 0x101c),0);
      if (-1 < sVar12) {
        if (sVar12 == *(int *)(this + 0x101c)) {
          std::string::string((string *)local_16c,(char *)pSVar14,(allocator *)local_15c);
          std::string::assign((string *)(this + 0x1054));
          LOCK();
          piVar8 = (int *)(local_16c[0] + -4);
          iVar11 = *piVar8;
          *piVar8 = *piVar8 + -1;
          UNLOCK();
          if (iVar11 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
          }
          uVar15 = 0;
          iVar11 = *(int *)(this + 0x1054);
          if (*(int *)(iVar11 + -0xc) != 0) {
            do {
              if (-1 < *(int *)(iVar11 + -4)) {
                std::string::_M_leak_hard();
                iVar11 = *(int *)(this + 0x1054);
              }
              *(byte *)(uVar15 + iVar11) =
                   *(byte *)(uVar15 + iVar11) ^ (byte)this[(int)uVar15 % 10 + 0x105c];
              uVar15 = uVar15 + 1;
              iVar11 = *(int *)(this + 0x1054);
            } while (uVar15 < *(uint *)(iVar11 + -0xc));
          }
          *(undefined4 *)(this + 8) = 10;
          return 1;
        }
        goto LAB_0841cf2b;
      }
      goto LAB_0841cf11;
    case 10:
      *(undefined4 *)(this + 8) = 10;
      __buf = this + 0x1020;
      sVar12 = recv(*(int *)(this + 0xc),__buf,4,0);
      if (sVar12 < 0) goto LAB_0841cf11;
      if (0x20 < *(uint *)(this + 0x1020)) {
        *(undefined4 *)(this + 0x1020) = 0x20;
      }
      if (sVar12 == 0) {
        return 1;
      }
    case 0xb:
      *(undefined4 *)(this + 8) = 0xb;
      pSVar14 = this + 0x10;
      __buf = pSVar14;
      sVar12 = recv(*(int *)(this + 0xc),pSVar14,*(size_t *)(this + 0x1020),0);
      if (-1 < sVar12) {
        if (sVar12 != *(int *)(this + 0x1020)) goto LAB_0841cf2b;
        pSVar18 = (ServerConnection *)local_14c;
        std::string::string((string *)local_16c,(char *)pSVar14,(allocator *)local_15c);
        __buf = (ServerConnection *)local_16c;
        std::string::assign((string *)(this + 0x1058));
        LOCK();
        piVar8 = (int *)(local_16c[0] + -4);
        iVar11 = *piVar8;
        *piVar8 = *piVar8 + -1;
        UNLOCK();
        if (iVar11 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
          __buf = pSVar18;
        }
        uVar15 = 0;
        iVar11 = *(int *)(this + 0x1058);
        if (*(int *)(iVar11 + -0xc) != 0) {
          do {
            if (-1 < *(int *)(iVar11 + -4)) {
              std::string::_M_leak_hard();
              iVar11 = *(int *)(this + 0x1058);
            }
            *(byte *)(uVar15 + iVar11) =
                 *(byte *)(uVar15 + iVar11) ^ (byte)this[(int)uVar15 % 10 + 0x105c];
            uVar15 = uVar15 + 1;
            iVar11 = *(int *)(this + 0x1058);
          } while (uVar15 < *(uint *)(iVar11 + -0xc));
        }
        *(undefined4 *)(this + 8) = 0;
        local_17d = authenticateUser(this);
        sVar12 = send(*(int *)(this + 0xc),&local_17d,1,0);
        if (sVar12 != -1) {
          if (local_17d == '\0') goto LAB_0841cf2b;
          *(undefined4 *)(this + 8) = 0;
          goto LAB_0841d7b9;
        }
        goto LAB_0841cf11;
      }
LAB_0841da71:
      cVar4 = (anonymous_namespace)::wasBlockingError();
      goto joined_r0x0841da78;
    }
  } while( true );
}

