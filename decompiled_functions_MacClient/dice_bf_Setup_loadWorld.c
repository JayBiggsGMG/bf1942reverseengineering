/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::loadWorld
 * Entry: 005dc8a8
 * Naming: semantic
 */


/* dice::bf::Setup::loadWorld(std::string) */

undefined8 dice::bf::Setup::loadWorld(Setup *param_1)

{
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  string asStack_94 [12];
  string asStack_88 [12];
  string asStack_7c [12];
  string asStack_70 [12];
  string asStack_64 [12];
  string asStack_58 [12];
  string asStack_4c [12];
  string asStack_40 [12];
  string asStack_34 [12];
  string asStack_28 [40];
  
  if (param_1[0xd8] == (Setup)0x1) {
    unloadWorld(param_1);
  }
  param_1[0xd8] = (Setup)0x1;
  std::string::string(asStack_94,"TreeMesh/Billboards");
  (**(code **)(*ref2::geom::treeRenderer + 0x60))(ref2::geom::treeRenderer,asStack_94);
  std::string::~string(asStack_94);
  (**(code **)(*ref2::geom::treeRenderer + 0x38))(ref2::geom::treeRenderer,1);
  local_a0 = 0;
  local_9c = 0;
  local_98 = 0;
  std::string::string(asStack_88,"Bf1942/Game/Init.con");
  std::string::string(asStack_7c,"");
  std::string::string(asStack_70,"");
  std::string::string(asStack_64,"");
  std::string::string(asStack_58,"");
  std::string::string(asStack_4c,"");
  std::string::string(asStack_40,"");
  std::string::string(asStack_34,"");
  std::string::string(asStack_28,"");
  (**(code **)(*ref2::io::mainConsole + 0x24))
            (ref2::io::mainConsole,asStack_88,asStack_7c,asStack_70,asStack_64,asStack_58,asStack_4c
             ,asStack_40);
  std::string::~string(asStack_28);
  std::string::~string(asStack_34);
  std::string::~string(asStack_40);
  std::string::~string(asStack_4c);
  std::string::~string(asStack_58);
  std::string::~string(asStack_64);
  std::string::~string(asStack_70);
  std::string::~string(asStack_7c);
  std::string::~string(asStack_88);
  std::__vec_deleter<std::string,std::allocator<std::string>>::~__vec_deleter
            ((__vec_deleter<std::string,std::allocator<std::string>> *)&local_a0);
  return 1;
}


