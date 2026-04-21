// Original: loadAllConFiles
// Cleaned: loadAllConFiles
// Address: 0x080618A0


/* dice::bf::Game::loadAllConFiles(std::string const&) */

void dice::bf::Game::loadAllConFiles(string *param_1)

{
  char cVar1;
  int *piVar2;
  size_t sVar3;
  int iVar4;
  int iVar5;
  int extraout_EDX;
  _Rb_tree_node *p_Var6;
  int *piVar7;
  undefined *puVar8;
  undefined4 uVar9;
  char local_19d;
  int local_19c [4];
  _Rb_tree_node *local_18c [4];
  int local_17c [4];
  int local_16c [4];
  allocator local_15c [16];
  int local_14c [4];
  allocator local_13c [16];
  int local_12c [4];
  allocator local_11c [16];
  int local_10c [4];
  allocator local_fc [16];
  int local_ec [4];
  allocator local_dc [16];
  _Rb_tree_node *local_cc [16];
  _Rb_tree_node *local_8c [4];
  int local_7c;
  undefined4 local_78;
  int local_6c;
  undefined4 local_68;
  allocator local_5c [16];
  int *local_4c [4];
  _Rb_tree_node *local_3c;
  int local_38;
  int *local_2c [7];
  
  (**(code **)(*ref2::io::fileManager + 100))(ref2::io::fileManager,1);
  local_19d = '\0';
  if (game != (int *)0x0) {
    local_19d = (**(code **)(*game + 0xb0))(game);
  }
  local_2c[0] = (int *)std::__default_alloc_template<true,0>::allocate(0x2c);
  *local_2c[0] = (int)local_2c[0];
  local_2c[0][1] = (int)local_2c[0];
  (**(code **)(*ref2::io::fileManager + 0x28))(ref2::io::fileManager,param_1,1,local_2c);
  local_3c = (_Rb_tree_node *)0x0;
  local_3c = (_Rb_tree_node *)std::__default_alloc_template<true,0>::allocate(0x18);
  local_38 = 0;
  *(undefined4 *)local_3c = 0;
  *(undefined4 *)(local_3c + 4) = 0;
  *(_Rb_tree_node **)(local_3c + 8) = local_3c;
  *(_Rb_tree_node **)(local_3c + 0xc) = local_3c;
  piVar7 = (int *)*local_2c[0];
  local_4c[0] = local_2c[0];
  piVar2 = local_2c[0];
  if (piVar7 != local_2c[0]) {
    do {
      if (piVar7[4] != 0) {
        local_4c[0] = piVar2;
        strlen(".con");
        iVar4 = std::string::find((char *)(piVar7 + 2),0x866deba,0);
        piVar2 = local_2c[0];
        if (iVar4 != -1) {
          ref2::getLowerCase((ref2 *)local_4c,(string *)(piVar7 + 2));
          if (local_19d == '\0') {
            strlen("/ai/");
            iVar4 = std::string::find((char *)local_4c,0x86658a4,0);
            if (iVar4 == -1) {
              strlen("\\ai\\");
              iVar4 = std::string::find((char *)local_4c,0x86658a9,0);
              if (iVar4 == -1) goto LAB_080622a2;
            }
            LOCK();
            piVar2 = local_4c[0] + -1;
            iVar4 = *piVar2;
            *piVar2 = *piVar2 + -1;
            UNLOCK();
          }
          else {
LAB_080622a2:
            std::operator+((string *)local_8c,param_1);
            std::string::string((string *)&local_7c,(string *)local_8c);
            local_78 = 0;
            std::string::string((string *)&local_6c,(string *)&local_7c);
            local_68 = local_78;
            std::
            _Rb_tree<std::string,std::pair<std::string_const,int>,std::_Select1st<std::pair<std::string_const,int>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,int>>>
            ::insert_unique((pair *)local_5c);
            LOCK();
            piVar2 = (int *)(local_6c + -4);
            iVar4 = *piVar2;
            *piVar2 = *piVar2 + -1;
            UNLOCK();
            if (iVar4 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(local_6c + -0xc));
            }
            LOCK();
            piVar2 = (int *)(local_7c + -4);
            iVar4 = *piVar2;
            *piVar2 = *piVar2 + -1;
            UNLOCK();
            if (iVar4 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(local_7c + -0xc));
            }
            LOCK();
            piVar2 = (int *)((int)local_8c[0] + -4);
            iVar4 = *piVar2;
            *piVar2 = *piVar2 + -1;
            UNLOCK();
            if (iVar4 < 1) {
              std::string::_Rep::_M_destroy((allocator *)((int)local_8c[0] + -0xc));
            }
            LOCK();
            piVar2 = local_4c[0] + -1;
            iVar4 = *piVar2;
            *piVar2 = *piVar2 + -1;
            UNLOCK();
          }
          piVar2 = local_2c[0];
          if (iVar4 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -3));
            piVar2 = local_2c[0];
          }
        }
      }
      piVar7 = (int *)*piVar7;
      local_4c[0] = piVar2;
    } while (piVar7 != piVar2);
  }
  local_18c[0] = *(_Rb_tree_node **)(local_3c + 8);
  if (local_18c[0] != local_3c) {
    do {
      p_Var6 = local_18c[0] + 0x10;
      local_8c[0] = local_3c;
      sVar3 = strlen("/ai/");
      uVar9 = 0;
      puVar8 = &DAT_086658a4;
      iVar4 = std::string::find((char *)p_Var6,0x86658a4,0);
      if (iVar4 == -1) {
        p_Var6 = local_18c[0] + 0x10;
        sVar3 = strlen("\\ai\\");
        uVar9 = 0;
        puVar8 = &DAT_086658a9;
        p_Var6 = (_Rb_tree_node *)std::string::find((char *)p_Var6,0x86658a9,0);
        if (p_Var6 != (_Rb_tree_node *)0xffffffff) goto LAB_080619b2;
        std::string::string((string *)local_cc,"",local_dc);
        std::string::string((string *)local_ec,"",local_fc);
        std::string::string((string *)local_10c,"",local_11c);
        std::string::string((string *)local_12c,"",local_13c);
        std::string::string((string *)local_14c,"",local_15c);
        std::string::string((string *)local_16c,"",(allocator *)local_19c);
        std::string::string((string *)local_17c,"",(allocator *)local_8c);
        std::string::string((string *)&local_7c,"",local_5c);
        (**(code **)(*ref2::io::mainConsole + 0x24))
                  (ref2::io::mainConsole,local_18c[0] + 0x10,&local_7c,local_17c,local_16c,local_14c
                   ,(string *)local_12c,local_10c,local_ec,(string *)local_cc,
                   &ref2::io::Console::ignoredString_);
        LOCK();
        piVar7 = (int *)(local_7c + -4);
        iVar4 = *piVar7;
        *piVar7 = *piVar7 + -1;
        UNLOCK();
        if (iVar4 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_7c + -0xc));
        }
        LOCK();
        piVar7 = (int *)(local_17c[0] + -4);
        iVar4 = *piVar7;
        *piVar7 = *piVar7 + -1;
        UNLOCK();
        if (iVar4 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_17c[0] + -0xc));
        }
        LOCK();
        piVar7 = (int *)(local_16c[0] + -4);
        iVar4 = *piVar7;
        *piVar7 = *piVar7 + -1;
        UNLOCK();
        if (iVar4 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
        }
        LOCK();
        piVar7 = (int *)(local_14c[0] + -4);
        iVar4 = *piVar7;
        *piVar7 = *piVar7 + -1;
        UNLOCK();
        if (iVar4 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
        }
        LOCK();
        piVar7 = (int *)(local_12c[0] + -4);
        iVar4 = *piVar7;
        *piVar7 = *piVar7 + -1;
        UNLOCK();
        if (iVar4 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_12c[0] + -0xc));
        }
        LOCK();
        piVar7 = (int *)(local_10c[0] + -4);
        iVar4 = *piVar7;
        *piVar7 = *piVar7 + -1;
        UNLOCK();
        if (iVar4 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
        }
        LOCK();
        piVar7 = (int *)(local_ec[0] + -4);
        iVar4 = *piVar7;
        *piVar7 = *piVar7 + -1;
        UNLOCK();
        if (iVar4 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_ec[0] + -0xc));
        }
        LOCK();
        p_Var6 = local_cc[0] + -4;
        iVar4 = *(int *)p_Var6;
        *(int *)p_Var6 = *(int *)p_Var6 + -1;
        UNLOCK();
joined_r0x08062157:
        if (iVar4 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_cc[0] + -0xc));
        }
      }
      else {
LAB_080619b2:
        cVar1 = (**(code **)(*ref2::io::mainConsole + 0xa0))
                          (ref2::io::mainConsole,puVar8,uVar9,sVar3);
        if (cVar1 == '\0') {
          std::string::string((string *)local_cc,"",local_dc);
          std::string::string((string *)local_ec,"",local_fc);
          std::string::string((string *)local_10c,"",local_11c);
          std::string::string((string *)local_12c,"",local_13c);
          std::string::string((string *)local_14c,"",local_15c);
          std::string::string((string *)local_16c,"",(allocator *)local_19c);
          std::string::string((string *)local_17c,"",(allocator *)local_8c);
          std::string::string((string *)&local_7c,"",local_5c);
          (**(code **)(*ref2::io::mainConsole + 0x24))
                    (ref2::io::mainConsole,local_18c[0] + 0x10,&local_7c,local_17c,local_16c,
                     local_14c,(string *)local_12c,local_10c,local_ec,(string *)local_cc,
                     &ref2::io::Console::ignoredString_);
          LOCK();
          piVar7 = (int *)(local_7c + -4);
          iVar4 = *piVar7;
          *piVar7 = *piVar7 + -1;
          UNLOCK();
          if (iVar4 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_7c + -0xc));
          }
          LOCK();
          piVar7 = (int *)(local_17c[0] + -4);
          iVar4 = *piVar7;
          *piVar7 = *piVar7 + -1;
          UNLOCK();
          if (iVar4 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_17c[0] + -0xc));
          }
          LOCK();
          piVar7 = (int *)(local_16c[0] + -4);
          iVar4 = *piVar7;
          *piVar7 = *piVar7 + -1;
          UNLOCK();
          if (iVar4 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
          }
          LOCK();
          piVar7 = (int *)(local_14c[0] + -4);
          iVar4 = *piVar7;
          *piVar7 = *piVar7 + -1;
          UNLOCK();
          if (iVar4 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
          }
          LOCK();
          piVar7 = (int *)(local_12c[0] + -4);
          iVar4 = *piVar7;
          *piVar7 = *piVar7 + -1;
          UNLOCK();
          if (iVar4 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_12c[0] + -0xc));
          }
          LOCK();
          piVar7 = (int *)(local_10c[0] + -4);
          iVar4 = *piVar7;
          *piVar7 = *piVar7 + -1;
          UNLOCK();
          if (iVar4 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
          }
          LOCK();
          piVar7 = (int *)(local_ec[0] + -4);
          iVar4 = *piVar7;
          *piVar7 = *piVar7 + -1;
          UNLOCK();
          if (iVar4 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_ec[0] + -0xc));
          }
          LOCK();
          p_Var6 = local_cc[0] + -4;
          iVar4 = *(int *)p_Var6;
          *(int *)p_Var6 = *(int *)p_Var6 + -1;
          UNLOCK();
          goto joined_r0x08062157;
        }
        (**(code **)(*ref2::io::mainConsole + 0x9c))(ref2::io::mainConsole,0,p_Var6,p_Var6);
        std::string::string((string *)local_19c,"",(allocator *)local_8c);
        std::string::string((string *)&local_7c,"",local_5c);
        std::string::string((string *)local_4c,"",(allocator *)local_17c);
        std::string::string((string *)local_16c,"",local_15c);
        std::string::string((string *)local_14c,"",local_13c);
        std::string::string((string *)local_12c,"",local_11c);
        std::string::string((string *)local_10c,"",local_fc);
        std::string::string((string *)local_ec,"",local_dc);
        (**(code **)(*ref2::io::mainConsole + 0x24))
                  (ref2::io::mainConsole,local_18c[0] + 0x10,local_ec,local_10c,(string *)local_12c,
                   local_14c,local_16c,local_4c,&local_7c,local_19c,
                   &ref2::io::Console::ignoredString_);
        LOCK();
        piVar7 = (int *)(local_ec[0] + -4);
        iVar4 = *piVar7;
        *piVar7 = *piVar7 + -1;
        UNLOCK();
        if (iVar4 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_ec[0] + -0xc));
        }
        LOCK();
        piVar7 = (int *)(local_10c[0] + -4);
        iVar4 = *piVar7;
        *piVar7 = *piVar7 + -1;
        UNLOCK();
        if (iVar4 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
        }
        LOCK();
        piVar7 = (int *)(local_12c[0] + -4);
        iVar4 = *piVar7;
        *piVar7 = *piVar7 + -1;
        UNLOCK();
        if (iVar4 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_12c[0] + -0xc));
        }
        LOCK();
        piVar7 = (int *)(local_14c[0] + -4);
        iVar4 = *piVar7;
        *piVar7 = *piVar7 + -1;
        UNLOCK();
        if (iVar4 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
        }
        LOCK();
        piVar7 = (int *)(local_16c[0] + -4);
        iVar4 = *piVar7;
        *piVar7 = *piVar7 + -1;
        UNLOCK();
        if (iVar4 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
        }
        LOCK();
        piVar7 = local_4c[0] + -1;
        iVar4 = *piVar7;
        *piVar7 = *piVar7 + -1;
        UNLOCK();
        if (iVar4 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -3));
        }
        LOCK();
        piVar7 = (int *)(local_7c + -4);
        iVar4 = *piVar7;
        *piVar7 = *piVar7 + -1;
        UNLOCK();
        if (iVar4 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_7c + -0xc));
        }
        LOCK();
        piVar7 = (int *)(local_19c[0] + -4);
        iVar4 = *piVar7;
        *piVar7 = *piVar7 + -1;
        UNLOCK();
        iVar5 = local_19c[0];
        if (iVar4 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_19c[0] + -0xc));
          iVar5 = extraout_EDX;
        }
        (**(code **)(*ref2::io::mainConsole + 0x9c))(ref2::io::mainConsole,1,iVar5,iVar5);
      }
      local_cc[0] = local_18c[0];
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_18c);
    } while (local_18c[0] != local_3c);
  }
  local_8c[0] = local_3c;
  (**(code **)(*ref2::io::fileManager + 100))(ref2::io::fileManager,0,local_3c,local_3c);
  if (local_38 != 0) {
    std::
    _Rb_tree<std::string,std::pair<std::string_const,int>,std::_Select1st<std::pair<std::string_const,int>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,int>>>
    ::_M_erase((_Rb_tree_node *)&local_3c);
    *(_Rb_tree_node **)(local_3c + 8) = local_3c;
    *(undefined4 *)(local_3c + 4) = 0;
    *(_Rb_tree_node **)(local_3c + 0xc) = local_3c;
    local_38 = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,int>>,std::__default_alloc_template<true,0>>
  ::deallocate(local_3c,1);
  std::_List_base<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>>::clear
            ((_List_base<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>> *)
             local_2c);
  std::__default_alloc_template<true,0>::deallocate(local_2c[0],0x2c);
  return;
}

