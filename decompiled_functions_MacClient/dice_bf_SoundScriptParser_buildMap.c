/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundScriptParser::buildMap
 * Entry: 003d5178
 * Naming: semantic
 */


/* dice::bf::SoundScriptParser::buildMap(std::string const&) */

undefined8 dice::bf::SoundScriptParser::buildMap(string *param_1)

{
  ulonglong uVar1;
  undefined8 uVar2;
  int iVar3;
  int local_b0;
  char local_ac;
  __map_do_transform a_Stack_a8 [8];
  undefined4 local_a0;
  uint local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 *local_68;
  string asStack_64 [12];
  char acStack_58 [24];
  string asStack_40 [12];
  __tree_deleter<std::pair<std::string_const,std::string>,std::__map_do_transform<std::string,std::string,std::less<std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
  a_Stack_34 [12];
  string asStack_28 [12];
  string asStack_1c [28];
  
  local_a0 = 0;
  local_9c = 0;
  local_98 = 0;
  local_94 = 0;
  local_90 = 0;
  local_8c = 0;
  __ZN4dice2bf10ScriptUtil11extractWordERKSsRSsS5_(param_1,&local_a0,&local_94);
  if (((ulonglong)(byte)local_a0._0_1_ << 0x20) >> 0x27 == 0) {
    uVar1 = (ulonglong)(byte)local_a0._0_1_ & 0x7f;
  }
  else {
    uVar1 = (ulonglong)local_9c;
  }
  if (uVar1 == 0) {
    std::string::~string((string *)&local_94);
    std::string::~string((string *)&local_a0);
    uVar2 = 1;
  }
  else if (m_mapIndex == -1) {
    iVar3 = std::string::compare((string *)&local_a0,"#beginMap");
    if (iVar3 == 0) {
      local_88 = 0;
      local_84 = 0;
      local_80 = 0;
      local_7c = 0;
      local_78 = 0;
      local_74 = 0;
      __ZN4dice2bf10ScriptUtil11extractWordERKSsRSsS5_(&local_94,&local_88,&local_7c);
      local_68 = &local_6c;
      local_70 = 0;
      local_6c = 0;
      std::string::string(asStack_40,(string *)&local_88);
      __ZNSt14__tree_deleterISt4pairIKSsSsENSt18__map_do_transformISsSsSt4lessISsESaIS3_ELu7__bool80EE13value_compareESaIS3_EEC2ERKSK_RKSaIS3_E
                (a_Stack_34,&local_68,&local_70);
      __ZNSt14__tree_deleterISt4pairIKSsSsENSt18__map_do_transformISsSsSt4lessISsESaIS3_ELu7__bool80EE13value_compareESaIS3_EE4copyERKSL_
                (a_Stack_34,&local_70);
      std::
      __tree_deleter<std::pair<std::string_const,std::map<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::map,std::string>>>>,std::__map_do_transform<std::string,std::pair<std::string_const,std::map<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::map,std::string>>>>,std::pair<std::map,std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
      ::insert_one((__map_do_transform *)&local_b0);
      std::
      __tree_deleter<std::pair<std::string_const,std::string>,std::__map_do_transform<std::string,std::string,std::less<std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
      ::~__tree_deleter(a_Stack_34);
      std::string::~string(asStack_40);
      if (local_ac == '\x01') {
        m_currentMapTypeParam = local_b0 + 0x18;
      }
      else {
        m_currentMapTypeParam = 0;
      }
      m_mapIndex = 0;
      std::
      __tree_deleter<std::pair<std::string_const,std::string>,std::__map_do_transform<std::string,std::string,std::less<std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
      ::~__tree_deleter((__tree_deleter<std::pair<std::string_const,std::string>,std::__map_do_transform<std::string,std::string,std::less<std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                         *)&local_70);
      std::string::~string((string *)&local_7c);
      std::string::~string((string *)&local_88);
      std::string::~string((string *)&local_94);
      std::string::~string((string *)&local_a0);
      uVar2 = 1;
    }
    else {
      std::string::~string((string *)&local_94);
      std::string::~string((string *)&local_a0);
      uVar2 = 0;
    }
  }
  else {
    iVar3 = std::string::compare((string *)&local_a0,"#endMap");
    if (iVar3 == 0) {
      m_mapIndex = -1;
      m_currentMapTypeParam = 0;
      std::string::~string((string *)&local_94);
      std::string::~string((string *)&local_a0);
      uVar2 = 1;
    }
    else if (m_currentMapTypeParam == 0) {
      std::string::~string((string *)&local_94);
      std::string::~string((string *)&local_a0);
      uVar2 = 1;
    }
    else {
      _itoa(m_mapIndex,acStack_58,10);
      std::string::string(asStack_64,acStack_58);
      std::string::string(asStack_28,(string *)&local_a0);
      std::string::string(asStack_1c,asStack_64);
      std::
      __tree_deleter<std::pair<std::string_const,std::string>,std::__map_do_transform<std::string,std::string,std::less<std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
      ::insert_one(a_Stack_a8);
      std::string::~string(asStack_1c);
      std::string::~string(asStack_28);
      std::string::~string(asStack_64);
      m_mapIndex = m_mapIndex + 1;
      std::string::~string((string *)&local_94);
      std::string::~string((string *)&local_a0);
      uVar2 = 1;
    }
  }
  return uVar2;
}


