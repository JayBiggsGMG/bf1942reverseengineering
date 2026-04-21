/*
 * Program: Battlefield 1942
 * Function: __ZN4dice4ref24rend14TextureManager8loadFileERKSsS5_PNS1_8ITextureE
 * Entry: 0022d48c
 * Naming: semantic
 */


ulonglong __ZN4dice4ref24rend14TextureManager8loadFileERKSsS5_PNS1_8ITextureE
                    (int param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar2;
  ulonglong uVar1;
  __tree_node_base *local_60;
  string asStack_5c [12];
  string asStack_50 [12];
  string asStack_44 [12];
  string asStack_38 [12];
  string asStack_2c [44];
  
  std::string::string(asStack_5c,"rcm");
  cVar2 = std::operator==(param_3,asStack_5c);
  std::string::~string(asStack_5c);
  if ((cVar2 == '\0') ||
     (uVar1 = __ZN4dice4ref24rend14TextureManager4loadERKSsS5_PNS1_8ITextureE
                        (param_1,param_2,param_3,0), (uVar1 & 0xffffffff) == 0)) {
    local_60 = *(__tree_node_base **)(param_1 + 0x2c);
    while (local_60 != (__tree_node_base *)(param_1 + 0x28U)) {
      std::operator+(asStack_50,(char *)param_2);
      std::operator+(asStack_44,asStack_50,ZEXT48(local_60) + 0xc);
      cVar2 = (**(code **)(*dice::ref2::io::fileManager + 0x10))
                        (dice::ref2::io::fileManager,asStack_44);
      std::string::~string(asStack_44);
      std::string::~string(asStack_50);
      if ((cVar2 != '\0') &&
         (uVar1 = __ZN4dice4ref24rend14TextureManager4loadERKSsS5_PNS1_8ITextureE
                            (param_1,param_2,ZEXT48(local_60) + 0xc,param_4), uVar1 != 0)) {
        std::operator+(asStack_38,(char *)param_2);
        std::operator+(asStack_2c,asStack_38,ZEXT48(local_60) + 0xc);
        if (param_1 != 0) {
          param_1 = param_1 + 4;
        }
        (**(code **)(*dice::ref2::io::fileChangeManager + 0xc))
                  (dice::ref2::io::fileChangeManager,param_1,asStack_2c,0);
        std::string::~string(asStack_2c);
        std::string::~string(asStack_38);
        return uVar1;
      }
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_60);
    }
    uVar1 = 0;
  }
  return uVar1;
}


