/*
 * Program: Battlefield 1942
 * Function: __ZN4dice4ref24rend14TextureManager4loadERKSsS5_PNS1_8ITextureE
 * Entry: 0022d638
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x0022d8ec) */
/* WARNING: Removing unreachable block (ram,0x0022db2c) */
/* WARNING: Removing unreachable block (ram,0x0022d90c) */
/* WARNING: Removing unreachable block (ram,0x0022d950) */
/* WARNING: Removing unreachable block (ram,0x0022db08) */
/* WARNING: Removing unreachable block (ram,0x0022d8c4) */
/* WARNING: Removing unreachable block (ram,0x0022d998) */

ITexture *
__ZN4dice4ref24rend14TextureManager4loadERKSsS5_PNS1_8ITextureE
          (TextureManager *param_1,undefined8 param_2,undefined8 param_3,ITexture *param_4)

{
  TextureManager *pTVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  ITexture *pIVar5;
  int iVar6;
  char cVar7;
  string *psVar8;
  ITextureInfo *local_80;
  int *local_7c;
  uint local_78;
  string asStack_74 [12];
  string asStack_68 [12];
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  string asStack_50 [12];
  string asStack_44 [68];
  
  psVar8 = (string *)param_2;
  std::operator+(asStack_50,(char *)psVar8);
  std::operator+(asStack_74,asStack_50,param_3);
  std::string::~string(asStack_50);
  if (param_1[0x3a] == (TextureManager)0x0) {
    piVar2 = (int *)__ZN4dice4ref24rend14TextureManager11findHandlerERKSsS5_j
                              (param_1,param_2,param_3,0);
    if (piVar2 == (int *)0x0) {
      std::string::~string(asStack_74);
      pIVar5 = (ITexture *)0x0;
    }
    else {
      pIVar5 = (ITexture *)0x0;
      local_80 = (ITextureInfo *)0x0;
      piVar3 = (int *)(**(code **)(*piVar2 + 8))(piVar2,0x7a12a);
      piVar4 = (int *)(**(code **)(*piVar2 + 8))(piVar2,0x7a12b);
      piVar2 = (int *)(**(code **)(*piVar2 + 8))(piVar2,0x7a12c);
      if (piVar3 == (int *)0x0) {
        if (piVar2 == (int *)0x0) {
          if (piVar4 != (int *)0x0) {
            local_80 = (ITextureInfo *)(**(code **)(*piVar4 + 0x20))(piVar4,asStack_74);
            if (local_80 == (ITextureInfo *)0x0) {
              std::string::~string(asStack_74);
              return (ITexture *)0x0;
            }
            pIVar5 = (ITexture *)
                     dice::ref2::rend::TextureManager::createTexture
                               (param_1,psVar8,local_80,(ITexture *)0x0);
            if (pIVar5 == (ITexture *)0x0) {
              if (local_80 != (ITextureInfo *)0x0) {
                (**(code **)(*(int *)local_80 + 4))();
              }
              std::string::~string(asStack_74);
              return (ITexture *)0x0;
            }
            cVar7 = (**(code **)(*piVar4 + 0x18))(piVar4,asStack_74,pIVar5);
            if (cVar7 == '\0') {
              (**(code **)(*(int *)pIVar5 + 4))(pIVar5);
              if (local_80 != (ITextureInfo *)0x0) {
                (**(code **)(*(int *)local_80 + 4))();
              }
              std::string::~string(asStack_74);
              return (ITexture *)0x0;
            }
          }
        }
        else {
          local_7c = (int *)0x0;
          if (*(int *)(param_1 + 0x48) != 0) {
            for (pTVar1 = *(TextureManager **)(param_1 + 0x50); pTVar1 != param_1 + 0x4c;
                pTVar1 = *(TextureManager **)(pTVar1 + 4)) {
              iVar6 = std::string::rfind(asStack_74,"\\",0xffffffff);
              if (iVar6 == -1) {
                std::string::rfind(asStack_74,"/",0xffffffff);
              }
              std::string::substr((ulong)asStack_44,(ulong)asStack_74);
              std::operator+(asStack_68,pTVar1 + 8,asStack_44);
              std::string::~string(asStack_44);
              piVar3 = (int *)(**(code **)(*dice::ref2::io::fileManager + 0xc))
                                        (dice::ref2::io::fileManager,asStack_68,2,0,0);
              if (local_7c != (int *)0x0) {
                (**(code **)(*local_7c + 4))();
              }
              local_7c = piVar3;
              if (piVar3 != (int *)0x0) {
                std::string::assign(asStack_74,asStack_68);
                std::string::~string(asStack_68);
                break;
              }
              std::string::~string(asStack_68);
            }
          }
          if (local_7c == (int *)0x0) {
            local_7c = (int *)(**(code **)(*dice::ref2::io::fileManager + 0xc))
                                        (dice::ref2::io::fileManager,asStack_74,2,0,0);
          }
          if (local_7c == (int *)0x0) {
            std::string::~string(asStack_74);
            return (ITexture *)0x0;
          }
          local_80 = (ITextureInfo *)(**(code **)(*piVar2 + 0x20))(piVar2);
          if (local_80 == (ITextureInfo *)0x0) {
            if (local_7c != (int *)0x0) {
              (**(code **)(*local_7c + 4))();
            }
            std::string::~string(asStack_74);
            return (ITexture *)0x0;
          }
          (**(code **)(*local_7c + 0x28))(local_7c,0,0);
          pIVar5 = (ITexture *)
                   dice::ref2::rend::TextureManager::createTexture(param_1,psVar8,local_80,param_4);
          if (pIVar5 == (ITexture *)0x0) {
            if (local_7c != (int *)0x0) {
              (**(code **)(*local_7c + 4))();
            }
            if (local_80 != (ITextureInfo *)0x0) {
              (**(code **)(*(int *)local_80 + 4))();
            }
            std::string::~string(asStack_74);
            return (ITexture *)0x0;
          }
          cVar7 = (**(code **)(*piVar2 + 0x18))(piVar2,local_7c,pIVar5);
          if (cVar7 == '\0') {
            (**(code **)(*(int *)pIVar5 + 4))(pIVar5);
            if (local_7c != (int *)0x0) {
              (**(code **)(*local_7c + 4))();
            }
            if (local_80 != (ITextureInfo *)0x0) {
              (**(code **)(*(int *)local_80 + 4))();
            }
            std::string::~string(asStack_74);
            return (ITexture *)0x0;
          }
          if (local_7c != (int *)0x0) {
            (**(code **)(*local_7c + 4))();
          }
        }
      }
      else {
        pIVar5 = (ITexture *)(**(code **)(*piVar3 + 0x18))(piVar3,asStack_74);
      }
      if (pIVar5 != (ITexture *)0x0) {
        local_5c = 0;
        local_58 = 0;
        local_54 = 0;
        local_78 = 0;
        dice::ref2::rend::TextureManager::getTextureInfo
                  (param_1,pIVar5,(string *)&local_5c,&local_78);
        (**(code **)(*(int *)pIVar5 + 0x14))(pIVar5);
        std::string::~string((string *)&local_5c);
      }
      if (local_80 != (ITextureInfo *)0x0) {
        (**(code **)(*(int *)local_80 + 4))();
      }
      std::string::~string(asStack_74);
    }
  }
  else {
    std::string::~string(asStack_74);
    pIVar5 = (ITexture *)0x0;
  }
  return pIVar5;
}


