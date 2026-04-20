// Original: run
// Cleaned: run
// Address: 0x0841BFF0


/* WARNING: Type propagation algorithm not settling */
/* dice::ref2::io::Server::run() */

undefined4 __thiscall dice::ref2::io::Server::run(Server *this)

{
  uint *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  void *pvVar4;
  int iVar5;
  char cVar6;
  hostent *phVar7;
  char *pcVar8;
  ServerConnection *this_00;
  int *piVar9;
  undefined4 uVar10;
  int *piVar11;
  ostream *poVar12;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int extraout_ECX_01;
  int iVar13;
  undefined4 extraout_ECX_02;
  int extraout_ECX_03;
  undefined4 unaff_EBX;
  int *unaff_ESI;
  uint uVar14;
  undefined1 *puVar15;
  size_t __buflen;
  allocator *paVar16;
  int *piVar17;
  socklen_t local_298 [3];
  char local_28c [240];
  int *local_19c [4];
  int *local_18c [4];
  int *local_17c [4];
  int *local_16c [4];
  int *local_15c [4];
  int *local_14c [4];
  Debug local_13c [16];
  ostream local_12c [240];
  undefined1 local_3c [16];
  sockaddr local_2c;
  
  switch(*(undefined4 *)(this + 8)) {
  case 0:
  case 1:
    iVar13 = socket(2,1,0);
    *(int *)(this + 0xc) = iVar13;
    if (iVar13 < 0) {
      unaff_EBX = 0xffffffff;
      formatString((ref2 *)local_18c,"Failed to create socket",extraout_ECX,extraout_ECX);
      std::string::string((string *)local_17c,"",(allocator *)local_16c);
      std::string::string((string *)local_15c,"",(allocator *)local_14c);
      Debug::Debug(local_13c,4,local_15c,0,local_17c);
      std::operator<<(local_12c,(string *)local_18c);
      Debug::~Debug(local_13c);
      LOCK();
      piVar9 = local_15c[0] + -1;
      iVar13 = *piVar9;
      *piVar9 = *piVar9 + -1;
      UNLOCK();
      if (iVar13 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -3));
      }
      LOCK();
      piVar9 = local_17c[0] + -1;
      iVar13 = *piVar9;
      *piVar9 = *piVar9 + -1;
      UNLOCK();
      if (iVar13 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_17c[0] + -3));
      }
      LOCK();
      piVar9 = local_18c[0] + -1;
      iVar13 = *piVar9;
      *piVar9 = *piVar9 + -1;
      UNLOCK();
      if (iVar13 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_18c[0] + -3));
      }
    }
    local_298[2] = 1;
    iVar13 = setsockopt(*(int *)(this + 0xc),1,2,local_298 + 2,4);
    if (iVar13 == -1) goto LAB_0841c982;
  case 2:
    cVar6 = setBlockingMode(*(int *)(this + 0xc),false);
    if (cVar6 == '\0') {
      __buflen = 0x100;
      pcVar8 = local_28c;
      piVar9 = __errno_location();
      strerror_r(*piVar9,pcVar8,__buflen);
      std::string::string((string *)local_18c,"",(allocator *)local_17c);
      paVar16 = (allocator *)local_15c;
      puVar15 = &DAT_08663f96;
      std::string::string((string *)local_16c,"",paVar16);
      Debug::Debug(local_13c,4,(string *)local_16c,0,local_18c,puVar15,paVar16,unaff_EBX);
      poVar12 = std::operator<<(local_12c,"Failed to make socket unblockable: ");
      std::operator<<(poVar12,local_28c);
      Debug::~Debug(local_13c);
      LOCK();
      piVar9 = (int *)((int)local_16c[0] + -4);
      iVar13 = *piVar9;
      *piVar9 = *piVar9 + -1;
      UNLOCK();
      if (iVar13 < 1) {
        std::string::_Rep::_M_destroy((allocator *)((int)local_16c[0] + -0xc));
      }
      LOCK();
      piVar9 = local_18c[0] + -1;
      iVar13 = *piVar9;
      *piVar9 = *piVar9 + -1;
      UNLOCK();
      if (iVar13 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_18c[0] + -3));
      }
    }
  case 3:
    break;
  case 4:
    goto switchD_0841c00b_caseD_4;
  default:
    goto switchD_0841c00b_default;
  }
  local_2c.sa_family = 2;
  iVar13 = *(int *)(*(int *)this + -0xc);
  if (iVar13 == 0) {
    pcVar8 = "localhost";
  }
  else {
    *(undefined1 *)(iVar13 + *(int *)this) = std::string::_Rep::_S_terminal;
    pcVar8 = *(char **)this;
  }
  phVar7 = gethostbyname(pcVar8);
  if (phVar7 == (hostent *)0x0) {
LAB_0841c982:
    ::close(*(int *)(this + 0xc));
    return 0;
  }
  iVar13 = 0;
  if (0 < phVar7->h_length) {
    do {
      local_2c.sa_data[iVar13 + 2] = (*phVar7->h_addr_list)[iVar13];
      iVar13 = iVar13 + 1;
    } while (iVar13 < phVar7->h_length);
  }
  local_2c.sa_data._0_2_ = *(ushort *)(this + 4) >> 8 | *(ushort *)(this + 4) << 8;
  local_298[1] = 1;
  setsockopt(*(int *)(this + 0xc),1,2,local_298 + 1,4);
  iVar13 = bind(*(int *)(this + 0xc),&local_2c,0x10);
  if (iVar13 != 0) {
    formatString((ref2 *)local_18c,"Failed to bind socket",extraout_ECX_00,extraout_ECX_00);
    std::string::string((string *)local_17c,"",(allocator *)local_16c);
    std::string::string((string *)local_15c,"",(allocator *)local_14c);
    Debug::Debug(local_13c,4,local_15c,0,local_17c);
    std::operator<<(local_12c,(string *)local_18c);
    Debug::~Debug(local_13c);
    LOCK();
    piVar9 = local_15c[0] + -1;
    iVar13 = *piVar9;
    *piVar9 = *piVar9 + -1;
    UNLOCK();
    if (iVar13 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -3));
    }
    LOCK();
    piVar9 = local_17c[0] + -1;
    iVar13 = *piVar9;
    *piVar9 = *piVar9 + -1;
    UNLOCK();
    if (iVar13 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_17c[0] + -3));
    }
    LOCK();
    piVar9 = local_18c[0] + -1;
    iVar13 = *piVar9;
    *piVar9 = *piVar9 + -1;
    UNLOCK();
    if (iVar13 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_18c[0] + -3));
    }
  }
  listen(*(int *)(this + 0xc),1);
switchD_0841c00b_caseD_4:
  *(undefined4 *)(this + 8) = 4;
  local_298[0] = 0x10;
  unaff_ESI = (int *)accept(*(int *)(this + 0xc),(sockaddr *)local_3c,local_298);
  piVar9 = unaff_ESI;
  iVar13 = extraout_ECX_01;
  if (unaff_ESI == (int *)0xffffffff) {
    cVar6 = (anonymous_namespace)::wasBlockingError();
    if (cVar6 != '\0') goto switchD_0841c00b_default;
    formatString((ref2 *)local_18c,"Accept on socket failed",extraout_ECX_02,extraout_ECX_02);
    std::string::string((string *)local_17c,"",(allocator *)local_16c);
    std::string::string((string *)local_15c,"",(allocator *)local_14c);
    Debug::Debug(local_13c,4,local_15c,0,local_17c);
    std::operator<<(local_12c,(string *)local_18c);
    Debug::~Debug(local_13c);
    LOCK();
    piVar9 = local_15c[0] + -1;
    iVar13 = *piVar9;
    *piVar9 = *piVar9 + -1;
    UNLOCK();
    if (iVar13 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -3));
    }
    LOCK();
    piVar9 = local_17c[0] + -1;
    iVar13 = *piVar9;
    *piVar9 = *piVar9 + -1;
    UNLOCK();
    if (iVar13 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_17c[0] + -3));
    }
    LOCK();
    piVar9 = local_18c[0] + -1;
    iVar13 = *piVar9;
    *piVar9 = *piVar9 + -1;
    UNLOCK();
    piVar9 = local_18c[0];
    if (iVar13 < 1) {
      piVar9 = (int *)std::string::_Rep::_M_destroy((allocator *)(local_18c[0] + -3));
      iVar13 = extraout_ECX_03;
    }
  }
  if (local_298[0] != 0x10) {
    formatString((ref2 *)local_18c,"Accept overwrote sockaddr structure",iVar13,iVar13);
    std::string::string((string *)local_17c,"",(allocator *)local_16c);
    std::string::string((string *)local_15c,"",(allocator *)local_14c);
    Debug::Debug(local_13c,4,local_15c,0,local_17c);
    std::operator<<(local_12c,(string *)local_18c);
    Debug::~Debug(local_13c);
    LOCK();
    piVar9 = local_15c[0] + -1;
    iVar13 = *piVar9;
    *piVar9 = *piVar9 + -1;
    UNLOCK();
    if (iVar13 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -3));
    }
    LOCK();
    piVar9 = local_17c[0] + -1;
    iVar13 = *piVar9;
    *piVar9 = *piVar9 + -1;
    UNLOCK();
    if (iVar13 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_17c[0] + -3));
    }
    LOCK();
    puVar1 = (uint *)(local_18c[0] + -1);
    piVar9 = (int *)*puVar1;
    *puVar1 = *puVar1 - 1;
    UNLOCK();
    if ((int)piVar9 < 1) {
      piVar9 = (int *)std::string::_Rep::_M_destroy((allocator *)(local_18c[0] + -3));
    }
  }
  cVar6 = setBlockingMode((int)unaff_ESI,false);
  if (cVar6 == '\0') {
    piVar11 = __errno_location();
    pcVar8 = strerror(*piVar11);
    formatString((ref2 *)local_18c,"Failed to make socket unblockable: %s",pcVar8,piVar9);
    std::string::string((string *)local_17c,"",(allocator *)local_16c);
    std::string::string((string *)local_15c,"",(allocator *)local_14c);
    Debug::Debug(local_13c,4,local_15c,0,local_17c);
    std::operator<<(local_12c,(string *)local_18c);
    Debug::~Debug(local_13c);
    LOCK();
    piVar9 = local_15c[0] + -1;
    iVar13 = *piVar9;
    *piVar9 = *piVar9 + -1;
    UNLOCK();
    if (iVar13 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -3));
    }
    LOCK();
    piVar9 = local_17c[0] + -1;
    iVar13 = *piVar9;
    *piVar9 = *piVar9 + -1;
    UNLOCK();
    if (iVar13 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_17c[0] + -3));
    }
    LOCK();
    piVar9 = local_18c[0] + -1;
    iVar13 = *piVar9;
    *piVar9 = *piVar9 + -1;
    UNLOCK();
    if (iVar13 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_18c[0] + -3));
    }
  }
  pcVar8 = inet_ntoa((in_addr)local_3c._4_4_);
  strcpy((char *)local_13c,pcVar8);
  this_00 = operator_new(0x1068);
  ServerConnection::ServerConnection
            (this_00,this,(int)unaff_ESI,(string *)(this + 0x20),(string *)(this + 0x24));
  local_18c[0] = *(int **)(this + 0x1c);
  piVar9 = (int *)std::
                  __simple_alloc<std::_List_node<dice::ref2::io::ServerConnection*>,std::__default_alloc_template<true,0>>
                  ::allocate(1);
  if (piVar9 != (int *)0xfffffff8) {
    piVar9[2] = (int)this_00;
  }
  *piVar9 = (int)local_18c[0];
  piVar9[1] = local_18c[0][1];
  *(int **)local_18c[0][1] = piVar9;
  local_18c[0][1] = (int)piVar9;
  local_19c[0] = *(int **)(*(int *)(this + 0x10) + 8);
  local_18c[0] = *(int **)(this + 0x10);
  if (local_19c[0] != local_18c[0]) {
    do {
      iVar13 = 0;
      puVar2 = (undefined4 *)**(undefined4 **)(this + 0x1c);
      for (puVar3 = puVar2; puVar3 != *(undefined4 **)(this + 0x1c); puVar3 = (undefined4 *)*puVar3)
      {
        iVar13 = iVar13 + 1;
      }
      (**(code **)(*(int *)local_19c[0][5] + 0x18))
                ((int *)local_19c[0][5],iVar13,puVar2,puVar2,puVar3);
      local_18c[0] = local_19c[0];
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_19c);
      local_18c[0] = *(int **)(this + 0x10);
      unaff_ESI = local_19c[0];
    } while (local_19c[0] != local_18c[0]);
  }
switchD_0841c00b_default:
  local_19c[0] = (int *)**(int **)(this + 0x1c);
  local_18c[0] = *(int **)(this + 0x1c);
  if (local_19c[0] != local_18c[0]) {
    do {
      ServerConnection::run((ServerConnection *)local_19c[0][2]);
      local_19c[0] = (int *)*local_19c[0];
      local_18c[0] = *(int **)(this + 0x1c);
    } while (local_19c[0] != local_18c[0]);
  }
  local_18c[0] = *(int **)(*(int *)(this + 0x10) + 8);
  local_17c[0] = *(int **)(this + 0x10);
  if (local_18c[0] != local_17c[0]) {
    do {
      (**(code **)(*(int *)local_18c[0][5] + 0x14))((int *)local_18c[0][5]);
      local_17c[0] = local_18c[0];
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_18c);
      local_17c[0] = *(int **)(this + 0x10);
    } while (local_18c[0] != local_17c[0]);
  }
  uVar14 = 0;
  local_17c[0] = (int *)std::
                        __simple_alloc<std::_List_node<dice::ref2::io::ServerConnection*>,std::__default_alloc_template<true,0>>
                        ::allocate(1);
  *local_17c[0] = (int)local_17c[0];
  local_17c[0][1] = (int)local_17c[0];
  local_16c[0] = (int *)*local_17c[0];
  local_15c[0] = local_16c[0];
  std::list<dice::ref2::io::ServerConnection*,std::allocator<dice::ref2::io::ServerConnection*>>::
  _M_insert_dispatch<std::_List_iterator<dice::ref2::io::ServerConnection*,dice::ref2::io::ServerConnection*const&,dice::ref2::io::ServerConnection*const*>>
            (local_17c,local_15c,**(undefined4 **)(this + 0x1c),*(undefined4 **)(this + 0x1c),
             uVar14 & 0xffffff00);
  local_16c[0] = (int *)*local_17c[0];
  local_15c[0] = local_17c[0];
  piVar9 = local_17c[0];
  if (local_16c[0] != local_17c[0]) {
    do {
      piVar11 = (int *)local_16c[0][2];
      if ((char)piVar11[1] != '\0') {
        piVar17 = piVar11;
        local_15c[0] = piVar9;
        std::
        list<dice::ref2::io::ServerConnection*,std::allocator<dice::ref2::io::ServerConnection*>>::
        remove((list<dice::ref2::io::ServerConnection*,std::allocator<dice::ref2::io::ServerConnection*>>
                *)(this + 0x1c),(char *)(local_16c[0] + 2));
        pvVar4 = (void *)local_16c[0][2];
        if (pvVar4 != (void *)0x0) {
          iVar5 = *(int *)((int)pvVar4 + 0x1058);
          LOCK();
          piVar9 = (int *)(iVar5 + -4);
          iVar13 = *piVar9;
          *piVar9 = *piVar9 + -1;
          UNLOCK();
          if (iVar13 < 1) {
            piVar11 = unaff_ESI;
            piVar17 = unaff_ESI;
            std::string::_Rep::_M_destroy((allocator *)(iVar5 + -0xc));
          }
          std::string::~string((string *)((int)pvVar4 + 0x1054));
          std::string::~string((string *)((int)pvVar4 + 0x1050));
          std::string::~string((string *)((int)pvVar4 + 0x104c));
          std::vector<char,std::allocator<char>>::~vector
                    ((vector<char,std::allocator<char>> *)((int)pvVar4 + 0x1040));
          std::_List_base<std::string,std::allocator<std::string>>::~_List_base
                    ((_List_base<std::string,std::allocator<std::string>> *)((int)pvVar4 + 0x1030));
          std::_List_base<std::string,std::allocator<std::string>>::~_List_base
                    ((_List_base<std::string,std::allocator<std::string>> *)((int)pvVar4 + 0x102c));
          std::string::~string((string *)((int)pvVar4 + 0x1028));
          operator_delete(pvVar4);
        }
        local_15c[0] = *(int **)(*(int *)(this + 0x10) + 8);
        local_14c[0] = *(int **)(this + 0x10);
        piVar9 = local_17c[0];
        if (local_15c[0] != local_14c[0]) {
          do {
            piVar11 = (int *)((uint)piVar11 & 0xffff0000);
            uVar10 = std::
                     __distance<std::_List_iterator<dice::ref2::io::ServerConnection*,dice::ref2::io::ServerConnection*const&,dice::ref2::io::ServerConnection*const*>>
                               (**(undefined4 **)(this + 0x1c),*(undefined4 **)(this + 0x1c),piVar11
                                ,piVar17);
            (**(code **)(*(int *)local_15c[0][5] + 0x18))((int *)local_15c[0][5],uVar10);
            local_14c[0] = local_15c[0];
            std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_15c);
            local_14c[0] = *(int **)(this + 0x10);
            piVar9 = local_17c[0];
          } while (local_15c[0] != local_14c[0]);
        }
      }
      local_16c[0] = (int *)*local_16c[0];
      local_15c[0] = piVar9;
    } while (local_16c[0] != piVar9);
  }
  std::
  _List_base<dice::ref2::io::ServerConnection*,std::allocator<dice::ref2::io::ServerConnection*>>::
  clear((_List_base<dice::ref2::io::ServerConnection*,std::allocator<dice::ref2::io::ServerConnection*>>
         *)local_17c);
  std::__default_alloc_template<true,0>::deallocate(local_17c[0],0xc);
  return 1;
}

