// Original: __static_initialization_and_destruction_0
// Cleaned: destruction::0
// Address: 0x08165750


/* __static_initialization_and_destruction_0(int, int) */

void __static_initialization_and_destruction_0(int param_1,int param_2)

{
  int iVar1;
  undefined1 *local_5c;
  undefined1 *local_58;
  undefined1 *local_54;
  undefined1 *local_50;
  undefined1 *local_4c;
  undefined1 *local_48;
  undefined1 *local_44;
  undefined1 *local_40;
  void *local_3c [4];
  void *local_2c [7];
  
  if (param_2 == 0xffff) {
    if (param_1 == 1) {
      std::ios_base::Init::Init((Init *)&std::__ioinit);
      dice::ref2::world::(anonymous_namespace)::ScoreSystemList =
           (void *)std::
                   __simple_alloc<std::_List_node<dice::ref2::ConsoleObject*>,std::__default_alloc_template<true,0>>
                   ::allocate(1);
      *(void **)dice::ref2::world::(anonymous_namespace)::ScoreSystemList =
           dice::ref2::world::(anonymous_namespace)::ScoreSystemList;
      *(void **)((int)dice::ref2::world::(anonymous_namespace)::ScoreSystemList + 4) =
           dice::ref2::world::(anonymous_namespace)::ScoreSystemList;
      dice::ref2::SetConsoleClassDefaults::SetConsoleClassDefaults
                ((SetConsoleClassDefaults *)
                 &dice::ref2::world::(anonymous_namespace)::
                  ScoreManagerfullAccessSetConsoleClassDefaults,"ScoreManager",2);
      dice::ref2::world::(anonymous_namespace)::consoleObject21._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject21._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_3c[0] = dice::ref2::world::(anonymous_namespace)::ScoreSystemList;
      dice::ref2::world::(anonymous_namespace)::consoleObject21._12_4_ = s_death_08675064;
      dice::ref2::world::(anonymous_namespace)::consoleObject21._0_4_ =
           &PTR__ConsoleClass21_086c9a28;
      dice::ref2::world::(anonymous_namespace)::consoleObject21[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject21._4_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject21._20_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject21._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject21._76_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      dice::ref2::world::(anonymous_namespace)::consoleObject21[0xa0] = 0;
      local_40 = dice::ref2::world::(anonymous_namespace)::consoleObject21;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((allocator *)local_2c,&dice::ref2::world::(anonymous_namespace)::ScoreSystemList,
                 (string *)local_3c,&local_40);
      dice::ref2::world::(anonymous_namespace)::consoleObject21._80_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      std::string::string((string *)local_3c,"int",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject21._120_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject22._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject22._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::world::(anonymous_namespace)::ScoreSystemList;
      dice::ref2::world::(anonymous_namespace)::consoleObject22._12_4_ =
           (int)"serverCoopAiSkill" + 0xd;
      dice::ref2::world::(anonymous_namespace)::consoleObject22._0_4_ =
           &PTR__ConsoleClass22_086c99a8;
      dice::ref2::world::(anonymous_namespace)::consoleObject22[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject22._4_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject22._20_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject22._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject22._76_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      dice::ref2::world::(anonymous_namespace)::consoleObject22[0xa0] = 0;
      local_44 = dice::ref2::world::(anonymous_namespace)::consoleObject22;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::world::(anonymous_namespace)::ScoreSystemList,
                 (allocator *)local_2c,&local_44);
      dice::ref2::world::(anonymous_namespace)::consoleObject22._80_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      std::string::string((string *)local_3c,"int",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject22._120_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject23._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject23._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::world::(anonymous_namespace)::ScoreSystemList;
      dice::ref2::world::(anonymous_namespace)::consoleObject23._12_4_ =
           (int)"spawnDelayPenaltyForTK" + 0x14;
      dice::ref2::world::(anonymous_namespace)::consoleObject23._0_4_ =
           &PTR__ConsoleClass23_086c9928;
      dice::ref2::world::(anonymous_namespace)::consoleObject23[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject23._4_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject23._20_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject23._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject23._76_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      dice::ref2::world::(anonymous_namespace)::consoleObject23[0xa0] = 0;
      local_48 = dice::ref2::world::(anonymous_namespace)::consoleObject23;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::world::(anonymous_namespace)::ScoreSystemList,
                 (allocator *)local_2c,&local_48);
      dice::ref2::world::(anonymous_namespace)::consoleObject23._80_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      std::string::string((string *)local_3c,"int",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject23._120_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject24._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject24._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::world::(anonymous_namespace)::ScoreSystemList;
      dice::ref2::world::(anonymous_namespace)::consoleObject24._12_4_ = s_attack_0867505d;
      dice::ref2::world::(anonymous_namespace)::consoleObject24._0_4_ =
           &PTR__ConsoleClass24_086c98a8;
      dice::ref2::world::(anonymous_namespace)::consoleObject24[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject24._4_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject24._20_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject24._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject24._76_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      dice::ref2::world::(anonymous_namespace)::consoleObject24[0xa0] = 0;
      local_4c = dice::ref2::world::(anonymous_namespace)::consoleObject24;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::world::(anonymous_namespace)::ScoreSystemList,
                 (allocator *)local_2c,&local_4c);
      dice::ref2::world::(anonymous_namespace)::consoleObject24._80_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      std::string::string((string *)local_3c,"int",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject24._120_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject25._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject25._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::world::(anonymous_namespace)::ScoreSystemList;
      dice::ref2::world::(anonymous_namespace)::consoleObject25._12_4_ = s_defence_08675055;
      dice::ref2::world::(anonymous_namespace)::consoleObject25._0_4_ =
           &PTR__ConsoleClass25_086c9828;
      dice::ref2::world::(anonymous_namespace)::consoleObject25[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject25._4_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject25._20_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject25._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject25._76_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      dice::ref2::world::(anonymous_namespace)::consoleObject25[0xa0] = 0;
      local_50 = dice::ref2::world::(anonymous_namespace)::consoleObject25;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::world::(anonymous_namespace)::ScoreSystemList,
                 (allocator *)local_2c,&local_50);
      dice::ref2::world::(anonymous_namespace)::consoleObject25._80_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      std::string::string((string *)local_3c,"int",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject25._120_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject26._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject26._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::world::(anonymous_namespace)::ScoreSystemList;
      dice::ref2::world::(anonymous_namespace)::consoleObject26._12_4_ = s_capture_0867504d;
      dice::ref2::world::(anonymous_namespace)::consoleObject26._0_4_ =
           &PTR__ConsoleClass26_086c97a8;
      dice::ref2::world::(anonymous_namespace)::consoleObject26[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject26._4_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject26._20_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject26._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject26._76_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      dice::ref2::world::(anonymous_namespace)::consoleObject26[0xa0] = 0;
      local_54 = dice::ref2::world::(anonymous_namespace)::consoleObject26;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::world::(anonymous_namespace)::ScoreSystemList,
                 (allocator *)local_2c,&local_54);
      dice::ref2::world::(anonymous_namespace)::consoleObject26._80_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      std::string::string((string *)local_3c,"int",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject26._120_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject27._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject27._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::world::(anonymous_namespace)::ScoreSystemList;
      dice::ref2::world::(anonymous_namespace)::consoleObject27._12_4_ = s_Objective_08674c3b;
      dice::ref2::world::(anonymous_namespace)::consoleObject27._0_4_ =
           &PTR__ConsoleClass27_086c9728;
      dice::ref2::world::(anonymous_namespace)::consoleObject27[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject27._4_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject27._20_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject27._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject27._76_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      dice::ref2::world::(anonymous_namespace)::consoleObject27[0xa0] = 0;
      local_58 = dice::ref2::world::(anonymous_namespace)::consoleObject27;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::world::(anonymous_namespace)::ScoreSystemList,
                 (allocator *)local_2c,&local_58);
      dice::ref2::world::(anonymous_namespace)::consoleObject27._80_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      std::string::string((string *)local_3c,"int",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject27._120_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject28._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject28._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::world::(anonymous_namespace)::ScoreSystemList;
      dice::ref2::world::(anonymous_namespace)::consoleObject28._12_4_ = s_ObjectiveTK_08674c45;
      dice::ref2::world::(anonymous_namespace)::consoleObject28._0_4_ =
           &PTR__ConsoleClass28_086c96a8;
      dice::ref2::world::(anonymous_namespace)::consoleObject28[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject28._4_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject28._20_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject28._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject28._76_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      dice::ref2::world::(anonymous_namespace)::consoleObject28[0xa0] = 0;
      local_5c = dice::ref2::world::(anonymous_namespace)::consoleObject28;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::world::(anonymous_namespace)::ScoreSystemList,
                 (allocator *)local_2c,&local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject28._80_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      std::string::string((string *)local_3c,"int",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject28._120_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
    }
    if (param_1 == 0) {
      dice::ref2::world::(anonymous_namespace)::consoleObject28._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::world::(anonymous_namespace)::consoleObject27._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::world::(anonymous_namespace)::consoleObject26._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::world::(anonymous_namespace)::consoleObject25._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::world::(anonymous_namespace)::consoleObject24._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::world::(anonymous_namespace)::consoleObject23._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::world::(anonymous_namespace)::consoleObject22._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::world::(anonymous_namespace)::consoleObject21._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      std::_List_base<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::clear
                ((_List_base<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>
                  *)&dice::ref2::world::(anonymous_namespace)::ScoreSystemList);
      std::__default_alloc_template<true,0>::deallocate
                (dice::ref2::world::(anonymous_namespace)::ScoreSystemList,0xc);
      std::ios_base::Init::~Init((Init *)&std::__ioinit);
    }
  }
  return;
}

