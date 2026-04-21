// Original: run
// Cleaned: run
// Address: 0x08662890


/* dice::bf::ResolverThread::run() */

void __thiscall dice::bf::ResolverThread::run(ResolverThread *this)

{
  string *psVar1;
  undefined4 *puVar2;
  bool bVar3;
  char *__src;
  uint *puVar4;
  int iVar5;
  Mutex *pMVar6;
  int iVar7;
  uint uVar8;
  undefined4 extraout_EDX;
  undefined4 uVar9;
  Mutex *pMVar10;
  undefined4 extraout_EDX_00;
  byte *pbVar11;
  byte *pbVar12;
  bool bVar13;
  bool bVar14;
  int iVar15;
  Mutex *in_stack_fffffb0c;
  size_t __n;
  uint local_4d0;
  uint local_4cc;
  hostent *local_4c8;
  int local_4c4;
  undefined4 *local_4c0;
  Mutex *local_4bc [4];
  undefined1 *local_4ac [4];
  string local_49c [4];
  string local_498 [12];
  Mutex *local_48c;
  Mutex local_47c [1024];
  hostent local_7c;
  Mutex *local_5c [4];
  Mutex *local_4c;
  Mutex *local_3c [4];
  byte *local_2c [7];
  
LAB_0866289c:
  do {
    while( true ) {
      ref2::Mutex::lock(*(Mutex **)(this + 8));
      iVar7 = 0;
      for (local_4c0 = (undefined4 *)**(undefined4 **)(*(int *)(this + 8) + 0x10);
          local_4c0 != *(undefined4 **)(*(int *)(this + 8) + 0x10);
          local_4c0 = (undefined4 *)*local_4c0) {
        iVar7 = iVar7 + 1;
      }
      ref2::Mutex::unlock(*(Mutex **)(this + 8));
      if (iVar7 != 0) break;
      sleep(1);
    }
    LOCK();
    DAT_08712738 = DAT_08712738 + 1;
    UNLOCK();
    local_2c[0] = &DAT_0871273c;
    local_3c[0] = *(Mutex **)(this + 8);
    ref2::Mutex::lock(local_3c[0]);
    ref2::Mutex::unlock(local_3c[0]);
    in_stack_fffffb0c = (Mutex *)((uint)in_stack_fffffb0c & 0xffff0000);
    iVar7 = std::__distance<std::_List_iterator<std::string,std::string_const&,std::string_const*>>
                      (**(undefined4 **)(*(int *)(this + 8) + 0x10),
                       *(undefined4 **)(*(int *)(this + 8) + 0x10),in_stack_fffffb0c);
    if (iVar7 == 0) goto LAB_08662cac;
    local_3c[0] = (Mutex *)**(undefined4 **)(*(int *)(this + 8) + 0x10);
    std::string::assign((string *)local_2c);
    pMVar10 = (Mutex *)**(undefined4 **)(*(int *)(this + 8) + 0x10);
    puVar2 = *(undefined4 **)(pMVar10 + 4);
    pMVar6 = *(Mutex **)pMVar10;
    *puVar2 = pMVar6;
    *(undefined4 **)(pMVar6 + 4) = puVar2;
    local_4c = pMVar10;
    std::string::~string((string *)(pMVar10 + 8));
    if (std::__default_alloc_template<true,0>::_S_force_new < 1) {
      pthread_mutex_lock((pthread_mutex_t *)
                         std::__default_alloc_template<true,0>::_S_node_allocator_lock);
      *(undefined4 *)pMVar10 = std::__default_alloc_template<true,0>::_S_free_list._4_4_;
      std::__default_alloc_template<true,0>::_S_free_list._4_4_ = pMVar10;
      pthread_mutex_unlock
                ((pthread_mutex_t *)std::__default_alloc_template<true,0>::_S_node_allocator_lock);
      uVar9 = extraout_EDX_00;
    }
    else {
      operator_delete(pMVar10);
      uVar9 = extraout_EDX;
    }
    local_4c8 = &local_7c;
    in_stack_fffffb0c = (Mutex *)CONCAT31((int3)((uint)uVar9 >> 8),std::string::_Rep::_S_terminal);
    *(Mutex *)(local_2c[0] + *(int *)(local_2c[0] + -0xc)) = std::string::_Rep::_S_terminal;
    local_3c[0] = pMVar6;
    iVar7 = gethostbyname_r((char *)local_2c[0],&local_7c,(char *)local_47c,0x400,&local_4c8,
                            &local_4c4);
    if ((iVar7 == 0) && (local_4c8 != (hostent *)0x0)) {
      if (local_7c.h_addrtype != 2) goto LAB_08662cac;
      __n = 0x400;
      __src = inet_ntoa((in_addr)*(in_addr_t *)*local_7c.h_addr_list);
      strncpy((char *)local_47c,__src,__n);
      local_5c[0] = *(Mutex **)(this + 8);
      ref2::Mutex::lock(local_5c[0]);
      ref2::Mutex::unlock(local_5c[0]);
      in_stack_fffffb0c = (Mutex *)local_2c;
      iVar5 = *(int *)(this + 8);
      iVar7 = iVar5 + 4;
      iVar15 = iVar7;
      std::
      _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
      ::lower_bound((string *)local_5c);
      bVar3 = false;
      local_4c = *(Mutex **)(iVar5 + 4);
      if (local_5c[0] == local_4c) {
LAB_08662b02:
        bVar3 = true;
      }
      else {
        local_4cc = *(uint *)(local_2c[0] + -0xc);
        local_4d0 = *(uint *)(*(int *)(local_5c[0] + 0x10) + -0xc);
        puVar4 = &local_4d0;
        if (local_4cc <= local_4d0) {
          puVar4 = &local_4cc;
        }
        uVar8 = *puVar4;
        bVar13 = false;
        bVar14 = true;
        pbVar11 = local_2c[0];
        pbVar12 = *(byte **)(local_5c[0] + 0x10);
        do {
          if (uVar8 == 0) break;
          uVar8 = uVar8 - 1;
          bVar13 = *pbVar11 < *pbVar12;
          bVar14 = *pbVar11 == *pbVar12;
          pbVar11 = pbVar11 + 1;
          pbVar12 = pbVar12 + 1;
        } while (bVar14);
        iVar5 = (int)(char)((!bVar13 && !bVar14) - bVar13);
        if (iVar5 == 0) {
          iVar5 = local_4cc - local_4d0;
        }
        if (iVar5 < 0) goto LAB_08662b02;
      }
      if (bVar3) {
        local_48c = local_5c[0];
        LOCK();
        DAT_08712738 = DAT_08712738 + 1;
        UNLOCK();
        local_4ac[0] = &DAT_0871273c;
        std::string::string(local_49c,(string *)local_2c);
        std::string::string(local_498,(string *)local_4ac);
        local_4bc[0] = local_48c;
        in_stack_fffffb0c = (Mutex *)local_4bc;
        std::
        _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        ::insert_unique(local_3c,iVar7,in_stack_fffffb0c,local_49c);
        local_5c[0] = local_3c[0];
        std::string::~string(local_498);
        std::string::~string(local_49c);
        std::string::~string((string *)local_4ac);
        iVar15 = iVar7;
      }
      pMVar10 = local_5c[0];
      psVar1 = (string *)(local_5c[0] + 0x14);
      pMVar6 = (Mutex *)strlen((char *)local_47c);
      if (std::string::_Rep::_S_max_size < pMVar6) {
        std::__throw_length_error("basic_string::assign");
      }
      pMVar10 = *(Mutex **)(pMVar10 + 0x14);
      bVar3 = false;
      if (((0 < *(int *)(pMVar10 + -4)) || (local_47c < pMVar10)) ||
         (pMVar10 + *(int *)(pMVar10 + -0xc) < local_47c)) {
        bVar3 = true;
      }
      if (bVar3) {
        iVar7 = *(int *)psVar1;
        std::string::_M_replace_safe<char_const*>
                  (psVar1,iVar7,iVar7 + *(int *)(iVar7 + -0xc),local_47c,local_47c + (int)pMVar6,
                   iVar15,in_stack_fffffb0c);
      }
      else {
        pMVar10 = *(Mutex **)psVar1;
        if (local_47c + -(int)pMVar10 < pMVar6) {
          if (local_47c != pMVar10) {
            in_stack_fffffb0c = pMVar6;
            memmove(pMVar10,local_47c,(size_t)pMVar6);
            goto LAB_08662c83;
          }
        }
        else {
          in_stack_fffffb0c = pMVar6;
          memcpy(pMVar10,local_47c,(size_t)pMVar6);
LAB_08662c83:
          pMVar10 = *(Mutex **)psVar1;
        }
        *(Mutex **)(pMVar10 + -0xc) = pMVar6;
        pMVar6[*(int *)psVar1] = std::string::_Rep::_S_terminal;
      }
    }
    LOCK();
    pbVar11 = local_2c[0] + -4;
    pMVar10 = *(Mutex **)pbVar11;
    *(int *)pbVar11 = *(int *)pbVar11 + -1;
    UNLOCK();
  } while (0 < (int)pMVar10);
  goto LAB_08662c5b;
LAB_08662cac:
  LOCK();
  pbVar11 = local_2c[0] + -4;
  pMVar10 = *(Mutex **)pbVar11;
  *(int *)pbVar11 = *(int *)pbVar11 + -1;
  UNLOCK();
  if ((int)pMVar10 < 1) {
LAB_08662c5b:
    in_stack_fffffb0c = pMVar10;
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  goto LAB_0866289c;
}

