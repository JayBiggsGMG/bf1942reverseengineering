/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TextureManager::load
 * Entry: 0022d050
 * Naming: semantic
 */


/* dice::ref2::rend::TextureManager::load(std::string const&) */

undefined4 * __thiscall dice::ref2::rend::TextureManager::load(TextureManager *this,string *param_1)

{
  ulonglong uVar1;
  char cVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  pair *ppVar2;
  __map_do_transform *p_Var3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *local_50;
  uint local_4c;
  ref2 local_48 [4];
  uint local_44;
  ref2 arStack_3c [12];
  string asStack_30 [48];
  
  if (this[0x3a] == (TextureManager)0x0) {
    extractEverythingExceptExt(local_48,param_1);
    extractFileExt(arStack_3c,param_1);
    if (((ulonglong)(byte)local_48[0] << 0x20) >> 0x27 == 0) {
      uVar1 = (ulonglong)(byte)local_48[0] & 0x7f;
    }
    else {
      uVar1 = (ulonglong)local_44;
    }
    if (uVar1 == 0) {
      std::string::~string((string *)arStack_3c);
      std::string::~string((string *)local_48);
      puVar5 = (undefined4 *)0x0;
    }
    else {
      local_50 = (undefined4 *)findTexture(this,(string *)local_48);
      if (local_50 == (undefined4 *)0x0) {
        local_50 = (undefined4 *)loadCached(this,(string *)local_48);
        uVar8 = TextureHandlerDDS::m_crc32Active;
        if (local_50 == (undefined4 *)0x0) {
          uVar7 = 1;
          std::string::string(asStack_30,"rcm");
          cVar6 = __ZN4dice4ref216equalsIgnoreCaseERKSsS3_(arStack_3c,asStack_30);
          std::string::~string(asStack_30);
          if (cVar6 != '\0') {
            uVar7 = (**(code **)(*(int *)this + 0x58))(this);
            (**(code **)(*(int *)this + 0x54))(this,0);
            TextureHandlerDDS::m_crc32Active = 0;
          }
          local_50 = (undefined4 *)
                     __ZN4dice4ref24rend14TextureManager8loadFileERKSsS5_PNS1_8ITextureE
                               (this,local_48,arStack_3c,0);
          if (cVar6 != '\0') {
            (**(code **)(*(int *)this + 0x54))(this,uVar7);
            TextureHandlerDDS::m_crc32Active = uVar8;
          }
          if (local_50 == (undefined4 *)0x0) {
            std::string::assign((string *)local_48,"texture/defaultTexture");
            std::string::assign((string *)arStack_3c,"dds");
            local_50 = (undefined4 *)findTexture(this,(string *)local_48);
            if (local_50 != (undefined4 *)0x0) {
              (**(code **)*local_50)();
              puVar5 = local_50;
              std::string::~string((string *)arStack_3c);
              std::string::~string((string *)local_48);
              return puVar5;
            }
            uVar8 = (**(code **)(*(int *)this + 0x58))(this);
            (**(code **)(*(int *)this + 0x54))(this,1);
            local_50 = (undefined4 *)loadCached(this,(string *)local_48);
            if (local_50 == (undefined4 *)0x0) {
              local_50 = (undefined4 *)
                         __ZN4dice4ref24rend14TextureManager8loadFileERKSsS5_PNS1_8ITextureE
                                   (this,local_48,arStack_3c,0);
            }
            if (local_50 == (undefined4 *)0x0) {
              std::string::~string((string *)arStack_3c);
              std::string::~string((string *)local_48);
              return (undefined4 *)0x0;
            }
            (**(code **)(*(int *)this + 0x54))(this,uVar8);
          }
        }
        if (this[0x7c] != (TextureManager)0x0) {
          local_4c = (uint)(byte)(((byte)this[0x38] & 1) << 1 | (byte)this[0x39] & 1);
          ppVar2 = std::
                   __tree_deleter<std::pair<void_const*const,dice::ref2::rend::TextureManager::PrecacheInfo>,std::__base_value_compare<void_const*,dice::ref2::rend::TextureManager::PrecacheInfo,std::less<void_const*>>,std::allocator<std::pair<void_const*const,dice::ref2::rend::TextureManager::PrecacheInfo>>>
                   ::find_or_insert<void_const*,dice::ref2::rend::TextureManager::PrecacheInfo>
                             ((__tree_deleter<std::pair<void_const*const,dice::ref2::rend::TextureManager::PrecacheInfo>,std::__base_value_compare<void_const*,dice::ref2::rend::TextureManager::PrecacheInfo,std::less<void_const*>>,std::allocator<std::pair<void_const*const,dice::ref2::rend::TextureManager::PrecacheInfo>>>
                               *)(this + 0x70),&local_50);
          *(uint *)(ppVar2 + 4) = local_4c;
        }
        p_Var3 = std::
                 __tree_deleter<std::pair<std::string_const,dice::ref2::rend::ITexture*>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::rend::ITexture*>,dice::ref2::rend::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                 ::
                 find_or_insert<std::string,std::pair<std::string_const,dice::ref2::rend::ITexture*>>
                           ((__tree_deleter<std::pair<std::string_const,dice::ref2::rend::ITexture*>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::rend::ITexture*>,dice::ref2::rend::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                             *)(this + 0x18),(string *)local_48);
        *(undefined4 **)(p_Var3 + 0xc) = local_50;
        local_50[1] = *(undefined4 *)(this + 0x30);
        *(TextureManager *)(local_50 + 2) = this[0x39];
        uVar4 = (**(code **)(*textureManager + 0x68))();
        local_50[3] = uVar4;
        (**(code **)*local_50)();
        puVar5 = local_50;
        std::string::~string((string *)arStack_3c);
        std::string::~string((string *)local_48);
      }
      else {
        (**(code **)*local_50)();
        puVar5 = local_50;
        std::string::~string((string *)arStack_3c);
        std::string::~string((string *)local_48);
      }
    }
  }
  else {
    puVar5 = (undefined4 *)0x0;
  }
  return puVar5;
}


