/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TextureManager::load
 * Entry: 0022dc84
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x0022de88) */
/* dice::ref2::rend::TextureManager::load(std::string const&, dice::ref2::rend::ITexture*) */

undefined8 __thiscall
dice::ref2::rend::TextureManager::load(TextureManager *this,string *param_1,ITexture *param_2)

{
  char cVar4;
  int *piVar2;
  undefined8 uVar1;
  int *piVar3;
  __tree_node_base *local_70;
  int *local_6c;
  ref2 arStack_68 [12];
  ref2 arStack_5c [12];
  string asStack_50 [12];
  string asStack_44 [12];
  string asStack_38 [12];
  string asStack_2c [44];
  
  extractEverythingExceptExt(arStack_68,param_1);
  extractFileExt(arStack_5c,param_1);
  local_70 = *(__tree_node_base **)(this + 0x2c);
  do {
    if (ZEXT48(local_70) == ((longlong)(int)this + 0x28U & 0xffffffff)) {
LAB_0022dd58:
      std::operator+(asStack_2c,(char *)arStack_68);
      std::operator+(asStack_50,asStack_2c,arStack_5c);
      std::string::~string(asStack_2c);
      piVar2 = (int *)__ZN4dice4ref24rend14TextureManager11findHandlerERKSsS5_j
                                ((longlong)(int)this,arStack_68,arStack_5c,0);
      if (piVar2 == (int *)0x0) {
        std::string::~string(asStack_50);
        std::string::~string((string *)arStack_5c);
        std::string::~string((string *)arStack_68);
        uVar1 = 0;
      }
      else {
        piVar3 = (int *)(**(code **)(*piVar2 + 8))(piVar2,0x7a12b);
        piVar2 = (int *)(**(code **)(*piVar2 + 8))(piVar2,0x7a12c);
        if (piVar3 == (int *)0x0) {
          if (piVar2 == (int *)0x0) {
            std::string::~string(asStack_50);
            std::string::~string((string *)arStack_5c);
            std::string::~string((string *)arStack_68);
            uVar1 = 0;
          }
          else {
            local_6c = (int *)(**(code **)(*io::fileManager + 0xc))
                                        (io::fileManager,asStack_50,2,0,0);
            if (local_6c == (int *)0x0) {
              std::string::~string(asStack_50);
              std::string::~string((string *)arStack_5c);
              std::string::~string((string *)arStack_68);
              uVar1 = 0;
            }
            else {
              uVar1 = (**(code **)(*piVar2 + 0x18))(piVar2,local_6c,param_2);
              if (local_6c != (int *)0x0) {
                (**(code **)(*local_6c + 4))();
              }
              std::string::~string(asStack_50);
              std::string::~string((string *)arStack_5c);
              std::string::~string((string *)arStack_68);
            }
          }
        }
        else {
          uVar1 = (**(code **)(*piVar3 + 0x18))(piVar3,asStack_50,param_2);
          std::string::~string(asStack_50);
          std::string::~string((string *)arStack_5c);
          std::string::~string((string *)arStack_68);
        }
      }
      return uVar1;
    }
    std::operator+(asStack_44,(char *)arStack_68);
    std::operator+(asStack_38,asStack_44,ZEXT48(local_70) + 0xc);
    cVar4 = (**(code **)(*io::fileManager + 0x10))(io::fileManager,asStack_38);
    std::string::~string(asStack_38);
    std::string::~string(asStack_44);
    if (cVar4 != '\0') {
      std::string::assign((string *)arStack_5c,(string *)(local_70 + 0xc));
      goto LAB_0022dd58;
    }
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_70);
  } while( true );
}


