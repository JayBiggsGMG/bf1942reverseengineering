/*
 * Program: Battlefield 1942
 * Function: dice::bf::Game::loadAllConFiles
 * Entry: 0054f528
 * Naming: semantic
 */


/* dice::bf::Game::loadAllConFiles(std::string const&) */

void dice::bf::Game::loadAllConFiles(string *param_1)

{
  undefined1 *puVar1;
  char cVar3;
  int iVar2;
  __tree_node_base *local_110;
  undefined1 auStack_10c [4];
  undefined1 *local_108;
  undefined1 *local_104;
  __map_do_transform a_Stack_100 [8];
  __list_deleter<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>> a_Stack_f8 [4];
  undefined1 auStack_f4 [4];
  undefined1 *local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  __tree_node_base *local_e4;
  ref2 arStack_e0 [12];
  string asStack_d4 [12];
  string asStack_c8 [12];
  undefined4 local_bc;
  string asStack_b8 [12];
  undefined4 local_ac;
  string asStack_a8 [12];
  string asStack_9c [12];
  string asStack_90 [12];
  string asStack_84 [12];
  string asStack_78 [12];
  string asStack_6c [12];
  string asStack_60 [12];
  string asStack_54 [84];
  
  (**(code **)(*ref2::io::fileManager + 100))(ref2::io::fileManager,1);
  cVar3 = '\0';
  if (game != (int *)0x0) {
    cVar3 = (**(code **)(*game + 0xb0))();
  }
  std::__list_deleter<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>>::
  __list_deleter(a_Stack_f8);
  (**(code **)(*ref2::io::fileManager + 0x28))(ref2::io::fileManager,param_1,1,a_Stack_f8);
  local_ec = 0;
  local_e8 = 0;
  local_e4 = (__tree_node_base *)&local_e8;
  for (puVar1 = local_f0; puVar1 != auStack_f4; puVar1 = *(undefined1 **)(puVar1 + 4)) {
    if (*(int *)(puVar1 + 0x18) != 0) {
      iVar2 = std::string::find((string *)(puVar1 + 8),".con",0);
      if (iVar2 != -1) {
        ref2::getLowerCase(arStack_e0,(string *)(puVar1 + 8));
        if ((cVar3 == '\0') &&
           ((iVar2 = std::string::find((string *)arStack_e0,"/ai/",0), iVar2 != -1 ||
            (iVar2 = std::string::find((string *)arStack_e0,"\\ai\\",0), iVar2 != -1)))) {
          std::string::~string((string *)arStack_e0);
        }
        else {
          std::operator+(asStack_d4,param_1,arStack_e0);
          std::make_pair<std::string,int>(asStack_c8,asStack_d4,0);
          std::string::string(asStack_b8,asStack_c8);
          local_ac = local_bc;
          std::
          __tree_deleter<std::pair<std::string_const,int>,std::__map_do_transform<std::string,int,dice::ref2::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
          ::insert_one(a_Stack_100);
          std::string::~string(asStack_b8);
          std::string::~string(asStack_c8);
          std::string::~string(asStack_d4);
          std::string::~string((string *)arStack_e0);
        }
      }
    }
  }
  local_110 = local_e4;
  do {
    if (local_110 == (__tree_node_base *)&local_e8) {
      (**(code **)(*ref2::io::fileManager + 100))(ref2::io::fileManager,0);
      std::
      __tree_deleter<std::pair<std::string_const,int>,std::__map_do_transform<std::string,int,dice::ref2::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
      ::~__tree_deleter((__tree_deleter<std::pair<std::string_const,int>,std::__map_do_transform<std::string,int,dice::ref2::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                         *)&local_ec);
      local_108 = local_f0;
      local_104 = auStack_f4;
      std::__list_deleter<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>>::erase
                (auStack_10c,a_Stack_f8,&local_108,&local_104);
      return;
    }
    iVar2 = std::string::find((string *)(local_110 + 0xc),"/ai/",0);
    if (iVar2 == -1) {
      iVar2 = std::string::find((string *)(local_110 + 0xc),"\\ai\\",0);
      if (iVar2 != -1) goto LAB_0054f744;
      std::string::string(asStack_a8,"");
      std::string::string(asStack_9c,"");
      std::string::string(asStack_90,"");
      std::string::string(asStack_84,"");
      std::string::string(asStack_78,"");
      std::string::string(asStack_6c,"");
      std::string::string(asStack_60,"");
      std::string::string(asStack_54,"");
      (**(code **)(*ref2::io::mainConsole + 0x24))
                (ref2::io::mainConsole,local_110 + 0xc,asStack_a8,asStack_9c,asStack_90,asStack_84,
                 asStack_78,asStack_6c);
      std::string::~string(asStack_54);
      std::string::~string(asStack_60);
      std::string::~string(asStack_6c);
      std::string::~string(asStack_78);
      std::string::~string(asStack_84);
      std::string::~string(asStack_90);
      std::string::~string(asStack_9c);
      std::string::~string(asStack_a8);
    }
    else {
LAB_0054f744:
      cVar3 = (**(code **)(*ref2::io::mainConsole + 0xa0))();
      if (cVar3 == '\0') {
        std::string::string(asStack_a8,"");
        std::string::string(asStack_9c,"");
        std::string::string(asStack_90,"");
        std::string::string(asStack_84,"");
        std::string::string(asStack_78,"");
        std::string::string(asStack_6c,"");
        std::string::string(asStack_60,"");
        std::string::string(asStack_54,"");
        (**(code **)(*ref2::io::mainConsole + 0x24))
                  (ref2::io::mainConsole,local_110 + 0xc,asStack_a8,asStack_9c,asStack_90,asStack_84
                   ,asStack_78,asStack_6c);
        std::string::~string(asStack_54);
        std::string::~string(asStack_60);
        std::string::~string(asStack_6c);
        std::string::~string(asStack_78);
        std::string::~string(asStack_84);
        std::string::~string(asStack_90);
        std::string::~string(asStack_9c);
        std::string::~string(asStack_a8);
      }
      else {
        (**(code **)(*ref2::io::mainConsole + 0x9c))(ref2::io::mainConsole,0);
        std::string::string(asStack_a8,"");
        std::string::string(asStack_9c,"");
        std::string::string(asStack_90,"");
        std::string::string(asStack_84,"");
        std::string::string(asStack_78,"");
        std::string::string(asStack_6c,"");
        std::string::string(asStack_60,"");
        std::string::string(asStack_54,"");
        (**(code **)(*ref2::io::mainConsole + 0x24))
                  (ref2::io::mainConsole,local_110 + 0xc,asStack_a8,asStack_9c,asStack_90,asStack_84
                   ,asStack_78,asStack_6c);
        std::string::~string(asStack_54);
        std::string::~string(asStack_60);
        std::string::~string(asStack_6c);
        std::string::~string(asStack_78);
        std::string::~string(asStack_84);
        std::string::~string(asStack_90);
        std::string::~string(asStack_9c);
        std::string::~string(asStack_a8);
        (**(code **)(*ref2::io::mainConsole + 0x9c))(ref2::io::mainConsole,1);
      }
    }
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_110);
  } while( true );
}


