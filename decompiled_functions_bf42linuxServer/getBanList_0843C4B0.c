// Original: getBanList
// Cleaned: getBanList
// Address: 0x0843C4B0


/* dice::ref2::io::NetServer::getBanList(std::list<std::string, std::allocator<std::string > >&,
   bool) */

undefined4 __thiscall
dice::ref2::io::NetServer::getBanList(NetServer *this,list *param_1,bool param_2)

{
  int *piVar1;
  allocator *paVar2;
  bool bVar3;
  time_t tVar4;
  size_t __n;
  int iVar5;
  int *piVar6;
  char *pcVar7;
  time_t local_100;
  int *local_fc [4];
  undefined1 *local_ec [4];
  int *local_dc [4];
  int *local_cc [4];
  int *local_bc [4];
  undefined4 *local_ac;
  int *local_9c [4];
  undefined1 *local_8c [4];
  undefined1 *local_7c [4];
  undefined *local_6c [4];
  char local_5c [76];
  
  std::_List_base<std::string,std::allocator<std::string>>::clear
            ((_List_base<std::string,std::allocator<std::string>> *)param_1);
  tVar4 = time(&local_100);
  LOCK();
  UNLOCK();
  local_6c[0] = &DAT_0871273c;
  LOCK();
  UNLOCK();
  local_7c[0] = &DAT_0871273c;
  LOCK();
  DAT_08712738 = DAT_08712738 + 3;
  UNLOCK();
  local_8c[0] = &DAT_0871273c;
  if (param_2) {
    __n = strlen("IP: ");
    if (std::string::_Rep::_S_max_size < __n) {
      std::__throw_length_error("basic_string::assign");
    }
    bVar3 = false;
    if (((0 < *(int *)(local_6c[0] + -4)) || (&DAT_086a39cb < local_6c[0])) ||
       (local_6c[0] + *(int *)(local_6c[0] + -0xc) < &DAT_086a39cb)) {
      bVar3 = true;
    }
    if (bVar3) {
      std::string::_M_replace_safe<char_const*>
                ((string *)local_6c,local_6c[0],local_6c[0] + *(int *)(local_6c[0] + -0xc),
                 &DAT_086a39cb,&DAT_086a39cb + __n);
    }
    else {
      if ((uint)((int)&DAT_086a39cb + -(int)local_6c[0]) < __n) {
        if (-(int)local_6c[0] != -0x86a39cb) {
          memmove(local_6c[0],&DAT_086a39cb,__n);
        }
      }
      else {
        memcpy(local_6c[0],&DAT_086a39cb,__n);
      }
      *(size_t *)(local_6c[0] + -0xc) = __n;
      local_6c[0][__n] = std::string::_Rep::_S_terminal;
    }
    strlen("Key: ");
    std::string::assign((char *)local_8c,0x8674b51);
    strlen(" Time Left: ");
    pcVar7 = " Time Left: ";
  }
  else {
    strlen("key:");
    std::string::assign((char *)local_8c,0x866d9da);
    strlen("");
    std::string::assign((char *)local_6c,0x8663f96);
    strlen(" :");
    pcVar7 = " :";
  }
  std::string::assign((char *)local_7c,(uint)pcVar7);
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  local_ac = (undefined4 *)&DAT_0871273c;
  local_9c[0] = *(int **)(*(int *)(this + 0xbc) + 8);
  local_bc[0] = *(int **)(this + 0xbc);
  if (local_9c[0] != local_bc[0]) {
    do {
      iVar5 = local_9c[0][6];
      if (iVar5 == 1) {
        std::operator+((string *)local_cc,(string *)local_6c);
        std::string::string((string *)local_bc,(string *)local_cc);
        strlen(" Perm");
        std::string::append((char *)local_bc,0x86a39e4);
        local_ec[0] = *(undefined1 **)param_1;
        piVar6 = (int *)std::__default_alloc_template<true,0>::allocate(0xc);
        if ((string *)(piVar6 + 2) != (string *)0x0) {
          std::string::string((string *)(piVar6 + 2),(string *)local_bc);
        }
        *piVar6 = (int)local_ec[0];
        piVar6[1] = *(int *)(local_ec[0] + 4);
        **(undefined4 **)(local_ec[0] + 4) = piVar6;
        *(int **)(local_ec[0] + 4) = piVar6;
        LOCK();
        piVar1 = local_bc[0] + -1;
        iVar5 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        local_dc[0] = piVar6;
        if (iVar5 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_bc[0] + -3));
        }
        LOCK();
        piVar6 = local_cc[0] + -1;
        iVar5 = *piVar6;
        *piVar6 = *piVar6 + -1;
        UNLOCK();
joined_r0x0843cd43:
        paVar2 = (allocator *)(local_cc[0] + -3);
joined_r0x0843cd43:
        if (iVar5 < 1) {
          std::string::_Rep::_M_destroy(paVar2);
        }
      }
      else if (iVar5 < 2) {
        if (iVar5 == 0) {
          if (param_2) {
            iVar5 = local_9c[0][5] - tVar4;
          }
          else {
            iVar5 = local_9c[0][5];
          }
          sprintf(local_5c,"%d",iVar5,local_9c[0] + 4);
          std::operator+((string *)local_cc,(string *)local_6c);
          std::operator+((string *)local_dc,(string *)local_cc);
          std::string::string((string *)local_ec,(string *)local_dc);
          strlen(local_5c);
          std::string::append((char *)local_ec,(uint)local_5c);
          local_fc[0] = *(int **)param_1;
          local_bc[0] = (int *)std::list<std::string,std::allocator<std::string>>::_M_create_node
                                         ((list<std::string,std::allocator<std::string>> *)param_1,
                                          (string *)local_ec);
          *local_bc[0] = (int)local_fc[0];
          local_bc[0][1] = local_fc[0][1];
          *(int **)local_fc[0][1] = local_bc[0];
          local_fc[0][1] = (int)local_bc[0];
          LOCK();
          piVar6 = (int *)(local_ec[0] + -4);
          iVar5 = *piVar6;
          *piVar6 = *piVar6 + -1;
          UNLOCK();
          if (iVar5 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_ec[0] + -0xc));
          }
          LOCK();
          piVar6 = local_dc[0] + -1;
          iVar5 = *piVar6;
          *piVar6 = *piVar6 + -1;
          UNLOCK();
          if (iVar5 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_dc[0] + -3));
          }
          LOCK();
          piVar6 = local_cc[0] + -1;
          iVar5 = *piVar6;
          *piVar6 = *piVar6 + -1;
          UNLOCK();
          goto joined_r0x0843cd43;
        }
      }
      else if ((iVar5 == 2) && (param_2)) {
        std::operator+((string *)local_ec,(string *)local_6c);
        std::string::string((string *)local_fc,(string *)local_ec);
        strlen(" Round");
        std::string::append((char *)local_fc,0x86a39dd);
        local_cc[0] = *(int **)param_1;
        local_dc[0] = (int *)std::list<std::string,std::allocator<std::string>>::_M_create_node
                                       ((list<std::string,std::allocator<std::string>> *)param_1,
                                        (string *)local_fc);
        *local_dc[0] = (int)local_cc[0];
        local_dc[0][1] = local_cc[0][1];
        *(int **)local_cc[0][1] = local_dc[0];
        local_cc[0][1] = (int)local_dc[0];
        LOCK();
        piVar6 = local_fc[0] + -1;
        iVar5 = *piVar6;
        *piVar6 = *piVar6 + -1;
        UNLOCK();
        if (iVar5 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_fc[0] + -3));
        }
        paVar2 = (allocator *)(local_ec[0] + -0xc);
        LOCK();
        piVar6 = (int *)(local_ec[0] + -4);
        iVar5 = *piVar6;
        *piVar6 = *piVar6 + -1;
        UNLOCK();
        goto joined_r0x0843cd43;
      }
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_9c);
      local_bc[0] = *(int **)(this + 0xbc);
    } while (local_9c[0] != local_bc[0]);
  }
  LOCK();
  piVar6 = local_ac + -1;
  iVar5 = *piVar6;
  *piVar6 = *piVar6 + -1;
  UNLOCK();
  if (iVar5 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_ac + -3));
  }
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  local_ec[0] = &DAT_0871273c;
  local_fc[0] = *(int **)(*(int *)(this + 0xb0) + 8);
  local_dc[0] = *(int **)(this + 0xb0);
  if (local_fc[0] != local_dc[0]) {
    do {
      iVar5 = local_fc[0][6];
      if (iVar5 == 1) {
        std::operator+((string *)local_cc,(string *)local_8c);
        std::string::string((string *)local_dc,(string *)local_cc);
        strlen(" Perm");
        pcVar7 = " Perm";
LAB_0843c7e3:
        std::string::append((char *)local_dc,(uint)pcVar7);
        local_ac = *(undefined4 **)param_1;
        local_bc[0] = (int *)std::list<std::string,std::allocator<std::string>>::_M_create_node
                                       ((list<std::string,std::allocator<std::string>> *)param_1,
                                        (string *)local_dc);
        *local_bc[0] = (int)local_ac;
        local_bc[0][1] = local_ac[1];
        *(int **)local_ac[1] = local_bc[0];
        local_ac[1] = local_bc[0];
        LOCK();
        piVar6 = local_dc[0] + -1;
        iVar5 = *piVar6;
        *piVar6 = *piVar6 + -1;
        UNLOCK();
        piVar6 = local_cc[0];
        if (iVar5 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_dc[0] + -3));
          piVar6 = local_cc[0];
        }
LAB_0843c856:
        LOCK();
        piVar1 = piVar6 + -1;
        iVar5 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar5 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(piVar6 + -3));
        }
      }
      else if (iVar5 < 2) {
        if (iVar5 == 0) {
          if (param_2) {
            iVar5 = local_fc[0][5] - tVar4;
          }
          else {
            iVar5 = local_fc[0][5];
          }
          sprintf(local_5c,"%d",iVar5,local_fc[0] + 4);
          std::operator+((string *)local_bc,(string *)local_8c);
          std::operator+((string *)local_cc,(string *)local_bc);
          std::string::string((string *)local_dc,(string *)local_cc);
          strlen(local_5c);
          std::string::append((char *)local_dc,(uint)local_5c);
          local_9c[0] = *(int **)param_1;
          local_ac = (undefined4 *)
                     std::list<std::string,std::allocator<std::string>>::_M_create_node
                               ((list<std::string,std::allocator<std::string>> *)param_1,
                                (string *)local_dc);
          *local_ac = local_9c[0];
          local_ac[1] = local_9c[0][1];
          *(undefined4 **)local_9c[0][1] = local_ac;
          local_9c[0][1] = (int)local_ac;
          LOCK();
          piVar6 = local_dc[0] + -1;
          iVar5 = *piVar6;
          *piVar6 = *piVar6 + -1;
          UNLOCK();
          if (iVar5 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_dc[0] + -3));
          }
          LOCK();
          piVar6 = local_cc[0] + -1;
          iVar5 = *piVar6;
          *piVar6 = *piVar6 + -1;
          UNLOCK();
          piVar6 = local_bc[0];
          if (iVar5 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_cc[0] + -3));
            piVar6 = local_bc[0];
          }
          goto LAB_0843c856;
        }
      }
      else if ((iVar5 == 2) && (param_2)) {
        std::operator+((string *)local_cc,(string *)local_8c);
        std::string::string((string *)local_dc,(string *)local_cc);
        strlen(" Round");
        pcVar7 = " Round";
        goto LAB_0843c7e3;
      }
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_fc);
      local_dc[0] = *(int **)(this + 0xb0);
    } while (local_fc[0] != local_dc[0]);
  }
  LOCK();
  piVar6 = (int *)(local_ec[0] + -4);
  iVar5 = *piVar6;
  *piVar6 = *piVar6 + -1;
  UNLOCK();
  if (iVar5 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_ec[0] + -0xc));
  }
  LOCK();
  piVar6 = (int *)(local_8c[0] + -4);
  iVar5 = *piVar6;
  *piVar6 = *piVar6 + -1;
  UNLOCK();
  if (iVar5 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_8c[0] + -0xc));
  }
  LOCK();
  piVar6 = (int *)(local_7c[0] + -4);
  iVar5 = *piVar6;
  *piVar6 = *piVar6 + -1;
  UNLOCK();
  if (iVar5 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_7c[0] + -0xc));
  }
  LOCK();
  piVar6 = (int *)(local_6c[0] + -4);
  iVar5 = *piVar6;
  *piVar6 = *piVar6 + -1;
  UNLOCK();
  if (iVar5 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  return 1;
}

