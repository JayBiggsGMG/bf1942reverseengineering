// Original: create
// Cleaned: create
// Address: 0x084A7410


/* dice::bf::ai::KitTemplateManager::create(std::string, dice::bf::KitType) */

string * dice::bf::ai::KitTemplateManager::create
                   (string *param_1,int param_2,string *param_3,int param_4)

{
  KitTemplate *pKVar1;
  bool bVar2;
  int iVar3;
  KitTemplate *pKVar4;
  uint *puVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  uint uVar9;
  byte *pbVar10;
  byte *pbVar11;
  bool bVar12;
  bool bVar13;
  char *pcVar14;
  string *psVar15;
  uint local_1a4;
  uint local_1a0;
  undefined4 local_19c;
  string local_198 [12];
  string local_18c [4];
  undefined4 local_188;
  KitTemplate *local_17c [4];
  KitTemplate *local_16c [4];
  KitTemplate *local_15c [4];
  KitTemplate *local_14c [4];
  KitTemplate *local_13c [60];
  KitTemplate *local_4c [4];
  KitTemplate *local_3c [4];
  KitTemplate *local_2c [7];
  
  if (param_4 == 6) {
    std::operator+((char *)local_2c,(string *)"Error: Template \'");
    std::string::string(param_1,(string *)local_2c);
    strlen("\' is of type \'KTNoKit\'");
    std::string::append((char *)param_1,0x86a95a8);
    pKVar4 = local_2c[0];
  }
  else {
    iVar3 = param_2 + 4;
    psVar15 = param_3;
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::KitTemplate*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::KitTemplate*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::KitTemplate*>>>
    ::find((string *)local_3c);
    local_2c[0] = *(KitTemplate **)(param_2 + 4);
    if (local_3c[0] == local_2c[0]) {
      pKVar4 = operator_new(0x10);
      KitTemplate::KitTemplate(pKVar4,param_4,psVar15);
      if (pKVar4 != (KitTemplate *)0x0) {
        std::
        _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::KitTemplate*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::KitTemplate*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::KitTemplate*>>>
        ::lower_bound((string *)local_17c);
        bVar2 = false;
        local_16c[0] = *(KitTemplate **)(param_2 + 4);
        if (local_17c[0] == local_16c[0]) {
LAB_084a7601:
          bVar2 = true;
        }
        else {
          local_1a4 = *(uint *)(*(int *)(local_17c[0] + 0x10) + -0xc);
          local_1a0 = *(uint *)(*(byte **)param_3 + -0xc);
          puVar5 = &local_1a4;
          if (local_1a0 <= local_1a4) {
            puVar5 = &local_1a0;
          }
          uVar9 = *puVar5;
          bVar12 = false;
          bVar13 = true;
          pbVar10 = *(byte **)param_3;
          pbVar11 = *(byte **)(local_17c[0] + 0x10);
          do {
            if (uVar9 == 0) break;
            uVar9 = uVar9 - 1;
            bVar12 = *pbVar10 < *pbVar11;
            bVar13 = *pbVar10 == *pbVar11;
            pbVar10 = pbVar10 + 1;
            pbVar11 = pbVar11 + 1;
          } while (bVar13);
          iVar6 = (int)(char)((!bVar12 && !bVar13) - bVar12);
          if (iVar6 == 0) {
            iVar6 = local_1a0 - local_1a4;
          }
          if (iVar6 < 0) goto LAB_084a7601;
        }
        if (bVar2) {
          local_14c[0] = local_17c[0];
          std::string::string(local_18c,param_3);
          local_4c[0] = local_14c[0];
          local_188 = 0;
          std::
          _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::KitTemplate*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::KitTemplate*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::KitTemplate*>>>
          ::insert_unique(local_15c,iVar3,local_4c,local_18c);
          local_17c[0] = local_15c[0];
          std::string::~string(local_18c);
        }
        *(KitTemplate **)(local_17c[0] + 0x14) = pKVar4;
        puVar7 = (undefined4 *)(param_4 * 4 + *(int *)(param_2 + 0x20));
        *puVar7 = pKVar4;
        std::
        _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::KitTemplate*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::KitTemplate*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::KitTemplate*>>>
        ::find((string *)local_16c);
        local_17c[0] = local_16c[0];
        *(KitTemplate **)(param_2 + 0x10) = local_16c[0];
        piVar8 = (int *)(**(code **)(*ref2::io::mainConsole + 0x80))
                                  (ref2::io::mainConsole,iVar3,param_3,puVar7);
        if (*(int *)(*piVar8 + -0xc) != 0) {
          iVar3 = *(int *)(param_2 + 0x10);
          bVar2 = false;
          std::
          _Rb_tree<dice::bf::ai::KitTemplate*,std::pair<dice::bf::ai::KitTemplate*const,std::string>,std::_Select1st<std::pair<dice::bf::ai::KitTemplate*const,std::string>>,std::less<dice::bf::ai::KitTemplate*>,std::allocator<std::pair<dice::bf::ai::KitTemplate*const,std::string>>>
          ::lower_bound(local_16c);
          local_15c[0] = *(KitTemplate **)(param_2 + 0x14);
          if ((local_16c[0] == local_15c[0]) ||
             (*(uint *)(iVar3 + 0x14) < *(uint *)(local_16c[0] + 0x10))) {
            bVar2 = true;
          }
          if (bVar2) {
            local_4c[0] = local_16c[0];
            LOCK();
            DAT_08712738 = DAT_08712738 + 1;
            UNLOCK();
            local_2c[0] = (KitTemplate *)&DAT_0871273c;
            local_19c = *(undefined4 *)(iVar3 + 0x14);
            std::string::string(local_198,(string *)local_2c);
            local_13c[0] = local_4c[0];
            std::
            _Rb_tree<dice::bf::ai::KitTemplate*,std::pair<dice::bf::ai::KitTemplate*const,std::string>,std::_Select1st<std::pair<dice::bf::ai::KitTemplate*const,std::string>>,std::less<dice::bf::ai::KitTemplate*>,std::allocator<std::pair<dice::bf::ai::KitTemplate*const,std::string>>>
            ::insert_unique(local_14c,param_2 + 0x14,local_13c,&local_19c);
            local_16c[0] = local_14c[0];
            std::string::~string(local_198);
            std::string::~string((string *)local_2c);
          }
          std::string::assign((string *)(local_16c[0] + 0x14));
        }
        std::operator+((char *)local_16c,(string *)"KitTemplate \'");
        std::string::string(param_1,(string *)local_16c);
        strlen("\' successfully created");
        std::string::append((char *)param_1,0x86a86b4);
        LOCK();
        pKVar4 = local_16c[0] + -4;
        iVar3 = *(int *)pKVar4;
        *(int *)pKVar4 = *(int *)pKVar4 + -1;
        UNLOCK();
        pKVar4 = local_16c[0];
        goto joined_r0x084a74ba;
      }
      local_17c[0] = *(KitTemplate **)(param_2 + 4);
      *(KitTemplate **)(param_2 + 0x10) = local_17c[0];
      std::operator+((char *)local_17c,(string *)"Error: Template \'");
      std::string::string(param_1,(string *)local_17c);
      strlen("\' could not be created");
      pcVar14 = "\' could not be created";
    }
    else {
      *(KitTemplate **)(param_2 + 0x10) = local_2c[0];
      local_4c[0] = local_2c[0];
      std::operator+((char *)local_17c,(string *)"Error: Template \'");
      std::string::string(param_1,(string *)local_17c);
      strlen("\' already exists");
      pcVar14 = "\' already exists";
    }
    std::string::append((char *)param_1,(uint)pcVar14);
    pKVar4 = local_17c[0];
  }
  LOCK();
  pKVar1 = pKVar4 + -4;
  iVar3 = *(int *)pKVar1;
  *(int *)pKVar1 = *(int *)pKVar1 + -1;
  UNLOCK();
joined_r0x084a74ba:
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(pKVar4 + -0xc));
  }
  return param_1;
}

