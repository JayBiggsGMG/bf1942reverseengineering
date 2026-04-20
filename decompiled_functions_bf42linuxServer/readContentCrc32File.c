// Original: readContentCrc32File
// Cleaned: readContentCrc32File
// Address: 0x080D61E0


/* WARNING: Removing unreachable block (ram,0x080d62e7) */
/* dice::bf::Setup::readContentCrc32File() */

void __thiscall dice::bf::Setup::readContentCrc32File(Setup *this)

{
  int *piVar1;
  string *psVar2;
  string *psVar3;
  undefined4 *puVar4;
  int iVar5;
  size_t __nbytes;
  ssize_t sVar6;
  uint uVar7;
  string *psVar8;
  string *psVar9;
  ostream *poVar10;
  undefined4 extraout_EDX;
  bool bVar11;
  undefined4 unaff_EBX;
  uint uVar12;
  string *psVar13;
  undefined4 uVar14;
  Setup *pSVar15;
  allocator *paVar16;
  Setup *__s2;
  undefined4 **ppuVar17;
  char *pcVar18;
  undefined4 uVar19;
  undefined4 local_2a0;
  pair<std::string_const,std::list<unsigned_int,std::allocator<unsigned_int>>> local_29c [4];
  _List_base<unsigned_int,std::allocator<unsigned_int>> local_298 [12];
  string local_28c [4];
  undefined4 *local_288 [67];
  undefined1 *local_17c [4];
  string *local_16c;
  string *local_168;
  string *local_164;
  char *local_15c [4];
  undefined4 *local_14c [4];
  undefined4 *local_13c [4];
  undefined4 *local_12c [4];
  undefined4 *local_11c [4];
  undefined4 *local_10c [4];
  undefined4 *local_fc [4];
  undefined4 *local_ec [4];
  undefined4 *local_dc [4];
  undefined4 *local_cc [36];
  int local_3c [4];
  File local_2c [28];
  
  puVar4 = (undefined4 *)getModPaths(this);
  psVar9 = (string *)*puVar4;
  psVar2 = (string *)puVar4[1];
  do {
    if (psVar9 == psVar2) {
      return;
    }
    ref2::io::File::File(local_2c);
    *(string *)(*(int *)psVar9 + *(int *)(*(int *)psVar9 + -0xc)) = std::string::_Rep::_S_terminal;
    ref2::formatString((ref2 *)local_3c,"%scontentCrc32.con",*(undefined4 *)psVar9);
    iVar5 = ref2::io::File::open(local_2c,(char *)local_3c,2,0,0);
    if ((char)iVar5 == '\0') {
      std::string::string((string *)local_17c,"",(allocator *)&local_16c);
      paVar16 = (allocator *)local_14c;
      pcVar18 = "BFMainNewRend/Setup.cpp";
      std::string::string((string *)local_15c,"BFMainNewRend/Setup.cpp",paVar16);
      ref2::Debug::Debug((Debug *)local_12c,5,(string *)local_15c,0x21c7,local_17c,pcVar18,paVar16,
                         unaff_EBX);
      poVar10 = std::operator<<((ostream *)local_11c,"No contentCrc32.con file for mod ");
      std::operator<<(poVar10,psVar9);
      ref2::Debug::~Debug((Debug *)local_12c);
      LOCK();
      piVar1 = (int *)(local_15c[0] + -4);
      iVar5 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar5 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
      }
      LOCK();
      piVar1 = (int *)(local_17c[0] + -4);
      iVar5 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar5 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_17c[0] + -0xc));
      }
      LOCK();
      piVar1 = (int *)(local_3c[0] + -4);
      iVar5 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar5 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
      }
    }
    else {
      __nbytes = 1;
      LOCK();
      DAT_08712738 = DAT_08712738 + 1;
      UNLOCK();
      local_17c[0] = &DAT_0871273c;
      psVar13 = psVar9;
      while (sVar6 = ref2::io::File::read(local_2c,(int)local_17c,(void *)0xa,__nbytes),
            (char)sVar6 != '\0') {
        local_16c = (string *)0x0;
        local_168 = (string *)0x0;
        local_164 = (string *)0x0;
        LOCK();
        DAT_08712738 = DAT_08712738 + 1;
        UNLOCK();
        local_15c[0] = &DAT_0871273c;
        std::vector<std::string,std::allocator<std::string>>::_M_fill_insert
                  ((vector<std::string,std::allocator<std::string>> *)&local_16c,0,0,local_15c);
        uVar12 = 0;
        std::string::~string((string *)local_15c);
        while( true ) {
          strlen(" ");
          uVar7 = std::string::find((char *)local_17c,0x86a691a,uVar12);
          if (uVar7 == 0xffffffff) break;
          if (uVar12 == uVar7) {
            uVar12 = uVar12 + 1;
          }
          else {
            psVar13 = (string *)(uVar7 - uVar12);
            if (*(uint *)(local_17c[0] + -0xc) < uVar12) {
              std::__throw_out_of_range("basic_string::substr");
            }
            std::string::string((string *)local_15c,(string *)local_17c,uVar12,(uint)psVar13);
            if (local_168 == local_164) {
              std::vector<std::string,std::allocator<std::string>>::_M_insert_aux
                        ((vector<std::string,std::allocator<std::string>> *)&local_16c,local_168,
                         local_15c,extraout_EDX);
            }
            else {
              if (local_168 != (string *)0x0) {
                std::string::string(local_168,(string *)local_15c);
              }
              local_168 = local_168 + 4;
            }
            LOCK();
            piVar1 = (int *)(local_15c[0] + -4);
            iVar5 = *piVar1;
            *piVar1 = *piVar1 + -1;
            UNLOCK();
            if (iVar5 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
            }
            uVar12 = uVar7 + 1;
          }
        }
        if (*(uint *)(local_17c[0] + -0xc) < uVar12) {
          std::__throw_out_of_range("basic_string::substr");
        }
        std::string::string((string *)local_15c,(string *)local_17c,uVar12,0xffffffff);
        if (local_168 == local_164) {
          std::vector<std::string,std::allocator<std::string>>::_M_insert_aux
                    ((vector<std::string,std::allocator<std::string>> *)&local_16c,local_168,
                     local_15c,psVar13);
        }
        else {
          if (local_168 != (string *)0x0) {
            std::string::string(local_168,(string *)local_15c);
          }
          local_168 = local_168 + 4;
        }
        LOCK();
        piVar1 = (int *)(local_15c[0] + -4);
        iVar5 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar5 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
        }
        psVar8 = local_168;
        psVar13 = local_16c;
        if ((int)local_168 - (int)local_16c >> 2 == 5) {
          *(string *)(*(int *)local_16c + *(int *)(*(int *)local_16c + -0xc)) =
               std::string::_Rep::_S_terminal;
          iVar5 = strncasecmp(*(char **)local_16c,"game.addContentCrc32",0x14);
          psVar13 = local_168;
          psVar8 = local_16c;
          if (iVar5 == 0) {
            psVar13 = local_16c + 8;
            std::string::string((string *)local_12c,local_16c + 4);
            strlen("_");
            std::string::append((char *)local_12c,0x866595f);
            std::operator+((string *)local_13c,(string *)local_12c);
            std::string::string((string *)local_14c,(string *)local_13c);
            strlen("_");
            std::string::append((char *)local_14c,0x866595f);
            std::operator+((string *)local_15c,(string *)local_14c);
            LOCK();
            piVar1 = local_14c[0] + -1;
            iVar5 = *piVar1;
            *piVar1 = *piVar1 + -1;
            UNLOCK();
            if (iVar5 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -3));
            }
            LOCK();
            piVar1 = local_13c[0] + -1;
            iVar5 = *piVar1;
            *piVar1 = *piVar1 + -1;
            UNLOCK();
            if (iVar5 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -3));
            }
            LOCK();
            piVar1 = local_12c[0] + -1;
            iVar5 = *piVar1;
            *piVar1 = *piVar1 + -1;
            UNLOCK();
            if (iVar5 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(local_12c[0] + -3));
            }
            local_2a0 = 0;
            *(string *)(*(int *)(local_16c + 0x10) + *(int *)(*(int *)(local_16c + 0x10) + -0xc)) =
                 std::string::_Rep::_S_terminal;
            uVar14 = 0;
            sscanf(*(char **)(local_16c + 0x10),"%u",&local_2a0,psVar13);
            psVar8 = (string *)local_15c;
            pSVar15 = this + 0x1a0;
            __s2 = pSVar15;
            std::
            _Rb_tree<std::string,std::pair<std::string_const,std::list<unsigned_int,std::allocator<unsigned_int>>>,std::_Select1st<std::pair<std::string_const,std::list<unsigned_int,std::allocator<unsigned_int>>>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,std::list<unsigned_int,std::allocator<unsigned_int>>>>>
            ::lower_bound((string *)local_11c);
            local_14c[0] = *(undefined4 **)(this + 0x1a0);
            if (local_11c[0] == local_14c[0]) {
LAB_080d6667:
              uVar14 = 1;
            }
            else {
              *(string *)(local_11c[0][4] + *(int *)(local_11c[0][4] + -0xc)) =
                   std::string::_Rep::_S_terminal;
              __s2 = (Setup *)local_11c[0][4];
              psVar8 = (string *)(local_15c[0] + *(int *)(local_15c[0] + -0xc));
              *psVar8 = std::string::_Rep::_S_terminal;
              psVar13 = psVar8;
              iVar5 = strcasecmp(local_15c[0],(char *)__s2);
              if (iVar5 < 0) goto LAB_080d6667;
            }
            if ((char)uVar14 != '\0') {
              ppuVar17 = local_dc;
              uVar19 = uVar14;
              local_12c[0] = local_11c[0];
              std::_List_base<unsigned_int,std::allocator<unsigned_int>>::_List_base
                        ((allocator *)local_fc);
              std::string::string(local_28c,(string *)local_15c);
              paVar16 = (allocator *)local_288;
              std::_List_base<unsigned_int,std::allocator<unsigned_int>>::_List_base(paVar16);
              local_dc[0] = (undefined4 *)*local_288[0];
              local_cc[0] = local_dc[0];
              std::list<unsigned_int,std::allocator<unsigned_int>>::
              _M_insert_dispatch<std::_List_iterator<unsigned_int,unsigned_int_const&,unsigned_int_const*>>
                        (local_288,local_cc,*local_fc[0],local_fc[0],(uint)paVar16 & 0xffffff00,
                         ppuVar17,uVar14,uVar19);
              psVar8 = (string *)local_cc;
              psVar13 = local_28c;
              local_cc[0] = local_12c[0];
              __s2 = pSVar15;
              std::
              _Rb_tree<std::string,std::pair<std::string_const,std::list<unsigned_int,std::allocator<unsigned_int>>>,std::_Select1st<std::pair<std::string_const,std::list<unsigned_int,std::allocator<unsigned_int>>>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,std::list<unsigned_int,std::allocator<unsigned_int>>>>>
              ::insert_unique(local_13c,pSVar15,psVar8,psVar13);
              local_11c[0] = local_13c[0];
              std::_List_base<unsigned_int,std::allocator<unsigned_int>>::~_List_base
                        ((_List_base<unsigned_int,std::allocator<unsigned_int>> *)local_288);
              std::string::~string(local_28c);
              std::_List_base<unsigned_int,std::allocator<unsigned_int>>::~_List_base
                        ((_List_base<unsigned_int,std::allocator<unsigned_int>> *)local_fc);
            }
            puVar4 = local_11c[0];
            uVar12 = 0;
            local_10c[0] = (undefined4 *)
                           std::
                           __simple_alloc<std::_List_node<unsigned_int>,std::__default_alloc_template<true,0>>
                           ::allocate(1);
            *local_10c[0] = local_10c[0];
            local_10c[0][1] = local_10c[0];
            local_dc[0] = (undefined4 *)*local_10c[0];
            local_cc[0] = local_dc[0];
            std::list<unsigned_int,std::allocator<unsigned_int>>::
            _M_insert_dispatch<std::_List_iterator<unsigned_int,unsigned_int_const&,unsigned_int_const*>>
                      (local_10c,local_dc,*(undefined4 *)puVar4[5],(undefined4 *)puVar4[5],
                       uVar12 & 0xffffff00,__s2,psVar8,psVar13);
            local_dc[0] = local_10c[0];
            local_cc[0] = (undefined4 *)
                          std::
                          __simple_alloc<std::_List_node<unsigned_int>,std::__default_alloc_template<true,0>>
                          ::allocate(1);
            if (local_cc[0] != (undefined4 *)0xfffffff8) {
              local_cc[0][2] = local_2a0;
            }
            *local_cc[0] = local_dc[0];
            bVar11 = false;
            local_cc[0][1] = local_dc[0][1];
            *(undefined4 **)local_dc[0][1] = local_cc[0];
            local_dc[0][1] = local_cc[0];
            std::
            _Rb_tree<std::string,std::pair<std::string_const,std::list<unsigned_int,std::allocator<unsigned_int>>>,std::_Select1st<std::pair<std::string_const,std::list<unsigned_int,std::allocator<unsigned_int>>>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,std::list<unsigned_int,std::allocator<unsigned_int>>>>>
            ::lower_bound((string *)local_cc);
            local_dc[0] = *(undefined4 **)(this + 0x1a0);
            if (local_cc[0] == local_dc[0]) {
LAB_080d6796:
              bVar11 = true;
            }
            else {
              *(string *)(local_cc[0][4] + *(int *)(local_cc[0][4] + -0xc)) =
                   std::string::_Rep::_S_terminal;
              pcVar18 = (char *)local_cc[0][4];
              *(string *)(local_15c[0] + *(int *)(local_15c[0] + -0xc)) =
                   std::string::_Rep::_S_terminal;
              iVar5 = strcasecmp(local_15c[0],pcVar18);
              if (iVar5 < 0) goto LAB_080d6796;
            }
            if (bVar11) {
              local_fc[0] = local_cc[0];
              std::_List_base<unsigned_int,std::allocator<unsigned_int>>::_List_base
                        ((allocator *)local_11c);
              std::pair<std::string_const,std::list<unsigned_int,std::allocator<unsigned_int>>>::
              pair(local_29c,(string *)local_15c,(list *)local_11c);
              local_13c[0] = local_fc[0];
              std::
              _Rb_tree<std::string,std::pair<std::string_const,std::list<unsigned_int,std::allocator<unsigned_int>>>,std::_Select1st<std::pair<std::string_const,std::list<unsigned_int,std::allocator<unsigned_int>>>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,std::list<unsigned_int,std::allocator<unsigned_int>>>>>
              ::insert_unique(local_ec,pSVar15,local_13c,local_29c);
              local_cc[0] = local_ec[0];
              std::_List_base<unsigned_int,std::allocator<unsigned_int>>::~_List_base(local_298);
              std::string::~string((string *)local_29c);
              std::_List_base<unsigned_int,std::allocator<unsigned_int>>::~_List_base
                        ((_List_base<unsigned_int,std::allocator<unsigned_int>> *)local_11c);
            }
            std::list<unsigned_int,std::allocator<unsigned_int>>::operator=
                      ((list<unsigned_int,std::allocator<unsigned_int>> *)(local_cc[0] + 5),
                       (list *)local_10c);
            std::_List_base<unsigned_int,std::allocator<unsigned_int>>::clear
                      ((_List_base<unsigned_int,std::allocator<unsigned_int>> *)local_10c);
            std::__default_alloc_template<true,0>::deallocate(local_10c[0],0xc);
            LOCK();
            piVar1 = (int *)(local_15c[0] + -4);
            iVar5 = *piVar1;
            *piVar1 = *piVar1 + -1;
            UNLOCK();
            psVar8 = local_16c;
            psVar3 = local_168;
            if (iVar5 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
              psVar8 = local_16c;
              psVar3 = local_168;
            }
            for (; psVar13 = local_168, bVar11 = psVar8 != local_168, local_168 = psVar3, bVar11;
                psVar8 = psVar8 + 4) {
              std::string::~string(psVar8);
              psVar3 = local_168;
              local_168 = psVar13;
            }
          }
          else {
            for (; psVar8 != psVar13; psVar8 = psVar8 + 4) {
              std::string::~string(psVar8);
            }
          }
        }
        else {
          for (; psVar13 != psVar8; psVar13 = psVar13 + 4) {
            std::string::~string(psVar13);
          }
        }
        __nbytes = std::__simple_alloc<std::string,std::__default_alloc_template<true,0>>::
                   deallocate(local_16c,(int)local_164 - (int)local_16c >> 2);
      }
      LOCK();
      piVar1 = (int *)(local_17c[0] + -4);
      iVar5 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar5 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_17c[0] + -0xc));
      }
      LOCK();
      piVar1 = (int *)(local_3c[0] + -4);
      iVar5 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar5 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
      }
    }
    unaff_EBX = 0xffffffff;
    ref2::io::File::~File(local_2c);
    psVar9 = psVar9 + 4;
  } while( true );
}

