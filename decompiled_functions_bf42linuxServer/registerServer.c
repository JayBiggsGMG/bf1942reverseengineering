// Original: registerServer
// Cleaned: registerServer
// Address: 0x0835E5A0


/* dice::ref2::ClassManager::registerServer(dice::ref2::IClassServer*) */

void __thiscall dice::ref2::ClassManager::registerServer(ClassManager *this,IClassServer *param_1)

{
  int *piVar1;
  string *psVar2;
  undefined4 *puVar3;
  bool bVar4;
  ClassRegInfo *pCVar5;
  char cVar6;
  int iVar7;
  uint *puVar8;
  undefined4 uVar9;
  string *psVar10;
  ostream *poVar11;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  uint uVar12;
  ClassRegInfo *pCVar13;
  byte *pbVar14;
  string *psVar15;
  vector<dice::ref2::ClassManager::ClassInfo,std::allocator<dice::ref2::ClassManager::ClassInfo>>
  *unaff_EDI;
  byte *pbVar16;
  bool bVar17;
  bool bVar18;
  undefined1 *puVar19;
  allocator *paVar20;
  uint local_1b8;
  uint local_1b4;
  ClassRegInfo *local_1b0;
  string local_1ac [4];
  int local_1a8;
  undefined4 local_1a4;
  undefined4 local_1a0;
  undefined4 local_19c;
  undefined4 local_198;
  undefined4 local_194;
  undefined1 *local_18c [4];
  string *local_17c;
  string *local_178;
  int local_174;
  undefined1 *local_16c [4];
  undefined1 *local_15c [4];
  undefined1 *local_14c [4];
  Debug local_13c [16];
  ostream local_12c [224];
  int local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 *local_3c;
  uint local_38;
  undefined1 *local_34;
  IClassServer *local_30;
  ClassRegInfo *local_2c;
  ClassRegInfo *local_28;
  int local_24;
  
  if (param_1 != (IClassServer *)0x0) {
    puVar3 = *(undefined4 **)(this + 0xc);
    if (puVar3 == *(undefined4 **)(this + 0x10)) {
      std::vector<dice::ref2::IClassServer*,std::allocator<dice::ref2::IClassServer*>>::
      _M_insert_aux((vector<dice::ref2::IClassServer*,std::allocator<dice::ref2::IClassServer*>> *)
                    (this + 8),*(undefined4 *)(this + 0xc),&param_1);
    }
    else {
      iVar7 = 0;
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = param_1;
        iVar7 = *(int *)(this + 0xc);
      }
      *(int *)(this + 0xc) = iVar7 + 4;
    }
    (*(code *)**(undefined4 **)param_1)(param_1);
    local_2c = (ClassRegInfo *)0x0;
    local_28 = (ClassRegInfo *)0x0;
    local_24 = 0;
    (**(code **)(*(int *)param_1 + 0xc))(param_1,&local_2c);
    local_1b0 = local_2c;
    if (local_2c != local_28) {
      unaff_EDI = (vector<dice::ref2::ClassManager::ClassInfo,std::allocator<dice::ref2::ClassManager::ClassInfo>>
                   *)(this + 0x20);
      psVar15 = (string *)this;
      do {
        LOCK();
        DAT_08712738 = DAT_08712738 + 1;
        UNLOCK();
        local_34 = &DAT_0871273c;
        local_3c = *(undefined1 **)(local_1b0 + 8);
        local_38 = *(uint *)local_1b0;
        std::string::assign((string *)&local_34);
        local_30 = param_1;
        cVar6 = getClassInfo(this,*(uint *)local_1b0,(ClassInfo *)&local_3c);
        if (cVar6 != '\0') {
          paVar20 = (allocator *)local_16c;
          std::string::string((string *)&local_4c,"",(allocator *)local_14c);
          puVar19 = &DAT_08663f96;
          std::string::string((string *)local_15c,"",paVar20);
          Debug::Debug(local_13c,4,(string *)local_15c,0,&local_4c,puVar19,paVar20,psVar15);
          poVar11 = std::operator<<(local_12c,"Duplicate registration of class id ");
          std::ostream::operator<<(poVar11,*(ulong *)local_1b0);
          Debug::~Debug(local_13c);
          LOCK();
          piVar1 = (int *)(local_15c[0] + -4);
          psVar15 = (string *)*piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if ((int)psVar15 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
          }
          LOCK();
          piVar1 = (int *)(local_4c + -4);
          iVar7 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar7 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_4c + -0xc));
          }
        }
        iVar7 = getClassInfo(this,(string *)(local_1b0 + 4),(ClassInfo *)&local_3c);
        if ((char)iVar7 != '\0') {
          psVar15 = (string *)(local_1b0 + 4);
          uVar9 = extraout_ECX;
          std::string::string((string *)&local_17c,"",(allocator *)local_16c);
          paVar20 = (allocator *)local_14c;
          puVar19 = &DAT_08663f96;
          std::string::string((string *)local_15c,"",paVar20);
          Debug::Debug(local_13c,4,(string *)local_15c,0,&local_17c,puVar19,paVar20,uVar9);
          poVar11 = std::operator<<(local_12c,"Duplicate registration of class name \"");
          poVar11 = std::operator<<(poVar11,psVar15);
          std::operator<<(poVar11,"\"");
          Debug::~Debug(local_13c);
          LOCK();
          piVar1 = (int *)(local_15c[0] + -4);
          iVar7 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar7 < 1) {
            psVar15 = (string *)&local_4c;
            std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
          }
          LOCK();
          psVar2 = local_17c + -4;
          iVar7 = *(int *)psVar2;
          *(int *)psVar2 = *(int *)psVar2 + -1;
          UNLOCK();
          if (iVar7 < 1) {
            iVar7 = std::string::_Rep::_M_destroy((allocator *)(local_17c + -0xc));
          }
        }
        puVar3 = *(undefined4 **)(this + 0x24);
        if (puVar3 == *(undefined4 **)(this + 0x28)) {
          std::
          vector<dice::ref2::ClassManager::ClassInfo,std::allocator<dice::ref2::ClassManager::ClassInfo>>
          ::_M_insert_aux(unaff_EDI,*(undefined4 *)(this + 0x24),&local_3c,iVar7);
          psVar15 = (string *)this;
        }
        else {
          iVar7 = 0;
          if (puVar3 != (undefined4 *)0x0) {
            *puVar3 = local_3c;
            puVar3[1] = local_38;
            std::string::string((string *)(puVar3 + 2),(string *)&local_34);
            puVar3[3] = local_30;
            iVar7 = *(int *)(this + 0x24);
          }
          *(int *)(this + 0x24) = iVar7 + 0x10;
        }
        LOCK();
        piVar1 = (int *)(local_34 + -4);
        iVar7 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar7 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_34 + -0xc));
        }
        local_1b0 = local_1b0 + 0xc;
      } while (local_1b0 != local_28);
    }
    local_17c = (string *)0x0;
    local_178 = (string *)0x0;
    local_174 = 0;
    (**(code **)(*(int *)param_1 + 0x10))(param_1,&local_17c,unaff_EDI,unaff_EDI);
    psVar15 = local_17c;
    psVar2 = local_178;
    if (local_17c != local_178) {
      psVar10 = local_17c;
      do {
        std::
        _Rb_tree<std::string,std::pair<std::string_const,dice::ref2::ClassManager::SingletonInfo>,std::_Select1st<std::pair<std::string_const,dice::ref2::ClassManager::SingletonInfo>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::ClassManager::SingletonInfo>>>
        ::find((string *)local_16c);
        local_15c[0] = *(undefined1 **)(this + 0x2c);
        if (local_16c[0] != local_15c[0]) {
          uVar9 = extraout_ECX_00;
          std::string::string((string *)local_14c,"",(allocator *)&local_4c);
          paVar20 = (allocator *)local_18c;
          puVar19 = &DAT_08663f96;
          std::string::string((string *)&local_3c,"",paVar20);
          Debug::Debug(local_13c,4,(string *)&local_3c,0,(string *)local_14c,puVar19,paVar20,uVar9);
          poVar11 = std::operator<<(local_12c,"Singleton \"");
          poVar11 = std::operator<<(poVar11,psVar10);
          std::operator<<(poVar11,"\" allready exists in another module!");
          Debug::~Debug(local_13c);
          LOCK();
          piVar1 = (int *)(local_3c + -4);
          iVar7 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar7 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_3c + -0xc));
          }
          LOCK();
          piVar1 = (int *)(local_14c[0] + -4);
          iVar7 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar7 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
          }
        }
        local_19c = *(undefined4 *)(psVar10 + 4);
        local_198 = *(undefined4 *)(psVar10 + 8);
        local_194 = *(undefined4 *)(psVar10 + 0xc);
        std::
        _Rb_tree<std::string,std::pair<std::string_const,dice::ref2::ClassManager::SingletonInfo>,std::_Select1st<std::pair<std::string_const,dice::ref2::ClassManager::SingletonInfo>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::ClassManager::SingletonInfo>>>
        ::lower_bound((string *)local_18c);
        bVar4 = false;
        local_16c[0] = *(undefined1 **)(this + 0x2c);
        if (local_18c[0] == local_16c[0]) {
LAB_0835e842:
          bVar4 = true;
        }
        else {
          local_1b4 = *(uint *)(*(int *)psVar10 + -0xc);
          local_1b8 = *(uint *)(*(int *)(local_18c[0] + 0x10) + -0xc);
          puVar8 = &local_1b8;
          if (local_1b4 <= local_1b8) {
            puVar8 = &local_1b4;
          }
          uVar12 = *puVar8;
          bVar17 = false;
          bVar18 = true;
          pbVar14 = *(byte **)psVar10;
          pbVar16 = *(byte **)(local_18c[0] + 0x10);
          do {
            if (uVar12 == 0) break;
            uVar12 = uVar12 - 1;
            bVar17 = *pbVar14 < *pbVar16;
            bVar18 = *pbVar14 == *pbVar16;
            pbVar14 = pbVar14 + 1;
            pbVar16 = pbVar16 + 1;
          } while (bVar18);
          iVar7 = (int)(char)((!bVar17 && !bVar18) - bVar17);
          if (iVar7 == 0) {
            iVar7 = local_1b4 - local_1b8;
          }
          if (iVar7 < 0) goto LAB_0835e842;
        }
        puVar19 = local_18c[0];
        if (bVar4) {
          local_14c[0] = local_18c[0];
          local_4c = 0;
          local_48 = 0;
          local_44 = 0;
          std::string::string(local_1ac,psVar10);
          local_1a8 = local_4c;
          local_1a4 = local_48;
          local_1a0 = local_44;
          local_3c = local_14c[0];
          std::
          _Rb_tree<std::string,std::pair<std::string_const,dice::ref2::ClassManager::SingletonInfo>,std::_Select1st<std::pair<std::string_const,dice::ref2::ClassManager::SingletonInfo>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::ClassManager::SingletonInfo>>>
          ::insert_unique(local_15c,this + 0x2c,&local_3c,local_1ac);
          local_18c[0] = local_15c[0];
          std::string::~string(local_1ac);
          puVar19 = local_18c[0];
        }
        *(undefined4 *)(puVar19 + 0x14) = local_19c;
        *(undefined4 *)(puVar19 + 0x18) = local_198;
        *(undefined4 *)(puVar19 + 0x1c) = local_194;
        LOCK();
        DAT_08712738 = DAT_08712738 + 1;
        UNLOCK();
        local_18c[0] = &DAT_0871273c;
        uVar9 = (**(code **)(*(int *)this + 0x1c))(this,local_194,local_18c,puVar19);
        if ((char)uVar9 == '\0') {
          formatString((ref2 *)local_16c,"Unknown ID %d",local_194,uVar9);
          std::string::assign((string *)local_18c);
          LOCK();
          piVar1 = (int *)(local_16c[0] + -4);
          iVar7 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar7 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
          }
        }
        LOCK();
        piVar1 = (int *)(local_18c[0] + -4);
        iVar7 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar7 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_18c[0] + -0xc));
        }
        psVar10 = psVar10 + 0x10;
        psVar15 = local_17c;
        psVar2 = local_178;
      } while (psVar10 != local_178);
    }
    for (; psVar10 = local_178, psVar15 != local_178; psVar15 = psVar15 + 0x10) {
      local_178 = psVar2;
      std::string::~string(psVar15);
      psVar2 = local_178;
      local_178 = psVar10;
    }
    local_178 = psVar2;
    std::__simple_alloc<dice::ref2::SingletonRegInfo,std::__default_alloc_template<true,0>>::
    deallocate((SingletonRegInfo *)local_17c,local_174 - (int)local_17c >> 4);
    pCVar5 = local_28;
    for (pCVar13 = local_2c; pCVar13 != pCVar5; pCVar13 = pCVar13 + 0xc) {
      std::string::~string((string *)(pCVar13 + 4));
    }
    std::__simple_alloc<dice::ref2::ClassRegInfo,std::__default_alloc_template<true,0>>::deallocate
              (local_2c,(local_24 - (int)local_2c >> 2) * -0x55555555);
  }
  return;
}

