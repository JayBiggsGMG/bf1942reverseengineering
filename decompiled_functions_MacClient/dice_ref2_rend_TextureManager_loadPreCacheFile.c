/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TextureManager::loadPreCacheFile
 * Entry: 0022f840
 * Naming: semantic
 */


/* dice::ref2::rend::TextureManager::loadPreCacheFile() */

void __thiscall dice::ref2::rend::TextureManager::loadPreCacheFile(TextureManager *this)

{
  char cVar6;
  IStream *pIVar1;
  undefined1 uVar7;
  undefined1 uVar8;
  pair *ppVar2;
  __map_do_transform *p_Var3;
  int iVar4;
  undefined4 uVar5;
  uint uVar9;
  uint local_7c;
  uint local_78;
  undefined4 *local_74;
  undefined4 local_70;
  string asStack_6c [12];
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  string asStack_54 [12];
  string asStack_48 [72];
  
  if (this[0x3a] == (TextureManager)0x0) {
    std::operator+(asStack_54,(char *)(this + 0x58));
    cVar6 = (**(code **)(*io::fileManager + 0x10))(io::fileManager,asStack_54);
    std::string::~string(asStack_54);
    if (cVar6 != '\0') {
      std::string::string(asStack_6c,"tga");
      std::operator+(asStack_48,(char *)(this + 0x58));
      pIVar1 = (IStream *)(**(code **)(*io::fileManager + 0xc))(io::fileManager,asStack_48,2,0,0);
      std::string::~string(asStack_48);
      io::read(pIVar1,&local_7c);
      if (local_7c == 1) {
        uVar7 = (**(code **)(*(int *)this + 0x58))(this);
        uVar8 = (**(code **)(*(int *)this + 0xa0))(this,1);
        local_78 = 0;
        io::read(pIVar1,&local_78);
        uVar9 = 0;
        if (local_78 != 0) {
          for (; uVar9 < local_78; uVar9 = uVar9 + 1) {
            local_74 = (undefined4 *)0x0;
            local_60 = 0;
            local_5c = 0;
            local_58 = 0;
            io::read(pIVar1,(string *)&local_60);
            io::read(pIVar1,&local_70,4);
            local_70 = local_70 << 0x18 | (local_70 >> 8 & 0xff) << 0x10 |
                       (local_70 >> 0x10 & 0xff) << 8 | local_70 >> 0x18;
            local_74 = (undefined4 *)findTexture(this,(string *)&local_60);
            if (local_74 == (undefined4 *)0x0) {
              (**(code **)(*(int *)this + 0x54))
                        (this,(-((ulonglong)(byte)local_70 & 1) << 0x20) >> 0x3f);
              (**(code **)(*(int *)this + 0xa0))
                        (this,(-(((ulonglong)(byte)local_70 << 0x20) >> 0x21 & 1) << 0x20) >> 0x3f);
              local_74 = (undefined4 *)
                         __ZN4dice4ref24rend14TextureManager8loadFileERKSsS5_PNS1_8ITextureE
                                   (this,&local_60,asStack_6c,0);
              if (local_74 == (undefined4 *)0x0) {
                std::string::assign((string *)&local_60,"texture/defaultTexture");
                std::string::assign(asStack_6c,"dds");
                local_74 = (undefined4 *)findTexture(this,(string *)&local_60);
                if (local_74 == (undefined4 *)0x0) {
                  (**(code **)(*(int *)this + 0x54))(this,1);
                  local_74 = (undefined4 *)loadCached(this,(string *)&local_60);
                  if (local_74 == (undefined4 *)0x0) {
                    local_74 = (undefined4 *)
                               __ZN4dice4ref24rend14TextureManager8loadFileERKSsS5_PNS1_8ITextureE
                                         (this,&local_60,asStack_6c,0);
                  }
                  if (local_74 != (undefined4 *)0x0) goto LAB_0022fb28;
                  std::string::~string((string *)&local_60);
                }
                else {
                  (**(code **)*local_74)();
                  std::string::~string((string *)&local_60);
                }
              }
              else {
LAB_0022fb28:
                ppVar2 = std::
                         __tree_deleter<std::pair<void_const*const,dice::ref2::rend::TextureManager::PrecacheInfo>,std::__base_value_compare<void_const*,dice::ref2::rend::TextureManager::PrecacheInfo,std::less<void_const*>>,std::allocator<std::pair<void_const*const,dice::ref2::rend::TextureManager::PrecacheInfo>>>
                         ::
                         find_or_insert<void_const*,dice::ref2::rend::TextureManager::PrecacheInfo>
                                   ((__tree_deleter<std::pair<void_const*const,dice::ref2::rend::TextureManager::PrecacheInfo>,std::__base_value_compare<void_const*,dice::ref2::rend::TextureManager::PrecacheInfo,std::less<void_const*>>,std::allocator<std::pair<void_const*const,dice::ref2::rend::TextureManager::PrecacheInfo>>>
                                     *)(this + 0x70),&local_74);
                *(uint *)(ppVar2 + 4) = local_70;
                p_Var3 = std::
                         __tree_deleter<std::pair<std::string_const,dice::ref2::rend::ITexture*>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::rend::ITexture*>,dice::ref2::rend::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                         ::
                         find_or_insert<std::string,std::pair<std::string_const,dice::ref2::rend::ITexture*>>
                                   ((__tree_deleter<std::pair<std::string_const,dice::ref2::rend::ITexture*>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::rend::ITexture*>,dice::ref2::rend::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                                     *)(this + 0x18),(string *)&local_60);
                *(undefined4 **)(p_Var3 + 0xc) = local_74;
                iVar4 = *(int *)(this + 0x30);
                if (iVar4 == -1) {
                  iVar4 = *(int *)(this + 0x34);
                }
                local_74[1] = iVar4;
                *(TextureManager *)(local_74 + 2) = this[0x39];
                uVar5 = (**(code **)(*textureManager + 0x68))();
                local_74[3] = uVar5;
                (**(code **)*local_74)();
                std::string::~string((string *)&local_60);
              }
            }
            else {
              std::string::~string((string *)&local_60);
            }
          }
        }
        (**(code **)(*(int *)this + 0x54))(this,uVar7);
        (**(code **)(*(int *)this + 0xa0))(this,uVar8);
        if (pIVar1 != (IStream *)0x0) {
          (**(code **)(*(int *)pIVar1 + 4))();
        }
        std::string::~string(asStack_6c);
      }
      else {
        if (pIVar1 != (IStream *)0x0) {
          (**(code **)(*(int *)pIVar1 + 4))();
        }
        std::string::~string(asStack_6c);
      }
    }
  }
  return;
}


