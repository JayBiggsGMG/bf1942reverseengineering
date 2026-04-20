// Original: __static_initialization_and_destruction_0
// Cleaned: destruction::0
// Address: 0x0817D5A0


/* __static_initialization_and_destruction_0(int, int) */

void __static_initialization_and_destruction_0(int param_1,int param_2)

{
  int iVar1;
  undefined1 *local_74;
  undefined1 *local_70;
  undefined1 *local_6c;
  undefined1 *local_68;
  undefined1 *local_64;
  undefined1 *local_60;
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
      dice::ref2::world::(anonymous_namespace)::BFMaterialManagerList =
           (void *)std::
                   __simple_alloc<std::_List_node<dice::ref2::ConsoleObject*>,std::__default_alloc_template<true,0>>
                   ::allocate(1);
      *(void **)dice::ref2::world::(anonymous_namespace)::BFMaterialManagerList =
           dice::ref2::world::(anonymous_namespace)::BFMaterialManagerList;
      *(void **)((int)dice::ref2::world::(anonymous_namespace)::BFMaterialManagerList + 4) =
           dice::ref2::world::(anonymous_namespace)::BFMaterialManagerList;
      dice::ref2::SetConsoleClassDefaults::SetConsoleClassDefaults
                ((SetConsoleClassDefaults *)
                 &dice::ref2::world::(anonymous_namespace)::
                  MaterialManagerfullAccessSetConsoleClassDefaults,"MaterialManager",2);
      dice::ref2::world::(anonymous_namespace)::consoleObject26._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject26._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_3c[0] = dice::ref2::world::(anonymous_namespace)::BFMaterialManagerList;
      dice::ref2::world::(anonymous_namespace)::consoleObject26._12_4_ = s_material_08676717;
      dice::ref2::world::(anonymous_namespace)::consoleObject26._0_4_ =
           &PTR__ConsoleClass26_086cb608;
      dice::ref2::world::(anonymous_namespace)::consoleObject26[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject26._4_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject26._20_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject26._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject26._76_4_ = s_unsigned_int_08666238;
      dice::ref2::world::(anonymous_namespace)::consoleObject26[0xa0] = 0;
      local_40 = dice::ref2::world::(anonymous_namespace)::consoleObject26;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((allocator *)local_2c,
                 &dice::ref2::world::(anonymous_namespace)::BFMaterialManagerList,(string *)local_3c
                 ,&local_40);
      dice::ref2::world::(anonymous_namespace)::consoleObject26._80_4_ = s_unsigned_int_08666238;
      std::string::string((string *)local_3c,"unsigned int",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject26._120_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject27._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject27._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::world::(anonymous_namespace)::BFMaterialManagerList;
      dice::ref2::world::(anonymous_namespace)::consoleObject27._12_4_ = s_materialDefGroup_08676706
      ;
      dice::ref2::world::(anonymous_namespace)::consoleObject27._0_4_ =
           &PTR__ConsoleClass27_086cb588;
      dice::ref2::world::(anonymous_namespace)::consoleObject27[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject27._4_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject27._20_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject27._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject27._76_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      dice::ref2::world::(anonymous_namespace)::consoleObject27[0xa0] = 0;
      local_44 = dice::ref2::world::(anonymous_namespace)::consoleObject27;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::world::(anonymous_namespace)::BFMaterialManagerList
                 ,(allocator *)local_2c,&local_44);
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
      local_2c[0] = dice::ref2::world::(anonymous_namespace)::BFMaterialManagerList;
      dice::ref2::world::(anonymous_namespace)::consoleObject28._12_4_ = s_materialAttGroup_086766f5
      ;
      dice::ref2::world::(anonymous_namespace)::consoleObject28._0_4_ =
           &PTR__ConsoleClass28_086cb508;
      dice::ref2::world::(anonymous_namespace)::consoleObject28[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject28._4_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject28._20_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject28._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject28._76_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      dice::ref2::world::(anonymous_namespace)::consoleObject28[0xa0] = 0;
      local_48 = dice::ref2::world::(anonymous_namespace)::consoleObject28;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::world::(anonymous_namespace)::BFMaterialManagerList
                 ,(allocator *)local_2c,&local_48);
      dice::ref2::world::(anonymous_namespace)::consoleObject28._80_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      std::string::string((string *)local_3c,"int",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject28._120_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject29._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject29._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::world::(anonymous_namespace)::BFMaterialManagerList;
      dice::ref2::world::(anonymous_namespace)::consoleObject29._12_4_ = s_materialDamage_086766e6;
      dice::ref2::world::(anonymous_namespace)::consoleObject29._0_4_ =
           &PTR__ConsoleClass29_086cb488;
      dice::ref2::world::(anonymous_namespace)::consoleObject29[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject29._4_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject29._20_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject29._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject29._76_4_ = s_float_0866617a;
      dice::ref2::world::(anonymous_namespace)::consoleObject29[0xa0] = 0;
      local_4c = dice::ref2::world::(anonymous_namespace)::consoleObject29;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::world::(anonymous_namespace)::BFMaterialManagerList
                 ,(allocator *)local_2c,&local_4c);
      dice::ref2::world::(anonymous_namespace)::consoleObject29._80_4_ = s_float_0866617a;
      std::string::string((string *)local_3c,"float",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject29._120_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject30._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject30._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::world::(anonymous_namespace)::BFMaterialManagerList;
      dice::ref2::world::(anonymous_namespace)::consoleObject30._12_4_ = s_materialFriction_086766d5
      ;
      dice::ref2::world::(anonymous_namespace)::consoleObject30._0_4_ =
           &PTR__ConsoleClass30_086cb408;
      dice::ref2::world::(anonymous_namespace)::consoleObject30[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject30._4_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject30._20_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject30._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject30._76_4_ = s_float_0866617a;
      dice::ref2::world::(anonymous_namespace)::consoleObject30[0xa0] = 0;
      local_50 = dice::ref2::world::(anonymous_namespace)::consoleObject30;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::world::(anonymous_namespace)::BFMaterialManagerList
                 ,(allocator *)local_2c,&local_50);
      dice::ref2::world::(anonymous_namespace)::consoleObject30._80_4_ = s_float_0866617a;
      std::string::string((string *)local_3c,"float",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject30._120_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject31._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject31._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::world::(anonymous_namespace)::BFMaterialManagerList;
      dice::ref2::world::(anonymous_namespace)::consoleObject31._12_4_ =
           s_materialElasticity_086766c2;
      dice::ref2::world::(anonymous_namespace)::consoleObject31._0_4_ =
           &PTR__ConsoleClass31_086cb388;
      dice::ref2::world::(anonymous_namespace)::consoleObject31[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject31._4_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject31._20_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject31._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject31._76_4_ = s_float_0866617a;
      dice::ref2::world::(anonymous_namespace)::consoleObject31[0xa0] = 0;
      local_54 = dice::ref2::world::(anonymous_namespace)::consoleObject31;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::world::(anonymous_namespace)::BFMaterialManagerList
                 ,(allocator *)local_2c,&local_54);
      dice::ref2::world::(anonymous_namespace)::consoleObject31._80_4_ = s_float_0866617a;
      std::string::string((string *)local_3c,"float",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject31._120_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject32._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject32._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::world::(anonymous_namespace)::BFMaterialManagerList;
      dice::ref2::world::(anonymous_namespace)::consoleObject32._12_4_ =
           s_materialResistance_086766af;
      dice::ref2::world::(anonymous_namespace)::consoleObject32._0_4_ =
           &PTR__ConsoleClass32_086cb308;
      dice::ref2::world::(anonymous_namespace)::consoleObject32[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject32._4_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject32._20_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject32._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject32._76_4_ = s_float_0866617a;
      dice::ref2::world::(anonymous_namespace)::consoleObject32[0xa0] = 0;
      local_58 = dice::ref2::world::(anonymous_namespace)::consoleObject32;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::world::(anonymous_namespace)::BFMaterialManagerList
                 ,(allocator *)local_2c,&local_58);
      dice::ref2::world::(anonymous_namespace)::consoleObject32._80_4_ = s_float_0866617a;
      std::string::string((string *)local_3c,"float",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject32._120_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject35._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject35._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::world::(anonymous_namespace)::BFMaterialManagerList;
      dice::ref2::world::(anonymous_namespace)::consoleObject35._12_4_ = s_attGroup_086766a6;
      dice::ref2::world::(anonymous_namespace)::consoleObject35._0_4_ =
           &PTR__ConsoleClass35_086cb288;
      dice::ref2::world::(anonymous_namespace)::consoleObject35[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject35._4_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject35._20_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject35._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject35._76_4_ = s_unsigned_int_08666238;
      dice::ref2::world::(anonymous_namespace)::consoleObject35[0xa0] = 0;
      local_5c = dice::ref2::world::(anonymous_namespace)::consoleObject35;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::world::(anonymous_namespace)::BFMaterialManagerList
                 ,(allocator *)local_2c,&local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject35._80_4_ = s_unsigned_int_08666238;
      std::string::string((string *)local_3c,"unsigned int",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject35._120_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject36._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject36._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::world::(anonymous_namespace)::BFMaterialManagerList;
      dice::ref2::world::(anonymous_namespace)::consoleObject36._12_4_ = s_defGroup_0867669d;
      dice::ref2::world::(anonymous_namespace)::consoleObject36._0_4_ =
           &PTR__ConsoleClass36_086cb208;
      dice::ref2::world::(anonymous_namespace)::consoleObject36[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject36._4_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject36._20_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject36._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject36._76_4_ = s_unsigned_int_08666238;
      dice::ref2::world::(anonymous_namespace)::consoleObject36[0xa0] = 0;
      local_60 = dice::ref2::world::(anonymous_namespace)::consoleObject36;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::world::(anonymous_namespace)::BFMaterialManagerList
                 ,(allocator *)local_2c,&local_60);
      dice::ref2::world::(anonymous_namespace)::consoleObject36._80_4_ = s_unsigned_int_08666238;
      std::string::string((string *)local_3c,"unsigned int",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject36._120_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject37._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject37._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::world::(anonymous_namespace)::BFMaterialManagerList;
      dice::ref2::world::(anonymous_namespace)::consoleObject37._12_4_ = s_damageMod_08676693;
      dice::ref2::world::(anonymous_namespace)::consoleObject37._0_4_ =
           &PTR__ConsoleClass37_086cb188;
      dice::ref2::world::(anonymous_namespace)::consoleObject37[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject37._4_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject37._20_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject37._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject37._76_4_ = s_float_0866617a;
      dice::ref2::world::(anonymous_namespace)::consoleObject37[0xa0] = 0;
      local_64 = dice::ref2::world::(anonymous_namespace)::consoleObject37;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::world::(anonymous_namespace)::BFMaterialManagerList
                 ,(allocator *)local_2c,&local_64);
      dice::ref2::world::(anonymous_namespace)::consoleObject37._80_4_ = s_float_0866617a;
      std::string::string((string *)local_3c,"float",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject37._120_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject38._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject38._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::world::(anonymous_namespace)::BFMaterialManagerList;
      dice::ref2::world::(anonymous_namespace)::consoleObject38._12_4_ = s_getDamageMod_08676686;
      dice::ref2::world::(anonymous_namespace)::consoleObject38._0_4_ =
           &PTR__ConsoleClass38_086cb108;
      dice::ref2::world::(anonymous_namespace)::consoleObject38[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject38._4_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject38._20_4_ = 2;
      dice::ref2::world::(anonymous_namespace)::consoleObject38._24_4_ = 2;
      dice::ref2::world::(anonymous_namespace)::consoleObject38._76_4_ = s_float_0866617a;
      dice::ref2::world::(anonymous_namespace)::consoleObject38[0xa0] = 0;
      local_68 = dice::ref2::world::(anonymous_namespace)::consoleObject38;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::world::(anonymous_namespace)::BFMaterialManagerList
                 ,(allocator *)local_2c,&local_68);
      dice::ref2::world::(anonymous_namespace)::consoleObject38._80_4_ = s_unsigned_int_08666238;
      dice::ref2::world::(anonymous_namespace)::consoleObject38._84_4_ = s_unsigned_int_08666238;
      std::string::string((string *)local_3c,"unsigned int",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject38._120_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"unsigned int",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject38._124_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject39._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject39._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::world::(anonymous_namespace)::BFMaterialManagerList;
      dice::ref2::world::(anonymous_namespace)::consoleObject39._12_4_ =
           s_setEffectTemplate_08676674;
      dice::ref2::world::(anonymous_namespace)::consoleObject39._0_4_ =
           &PTR__ConsoleClass39_086cb088;
      dice::ref2::world::(anonymous_namespace)::consoleObject39[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject39._4_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject39._20_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject39._24_4_ = 2;
      dice::ref2::world::(anonymous_namespace)::consoleObject39._76_4_ = &DAT_086a87ea;
      dice::ref2::world::(anonymous_namespace)::consoleObject39[0xa0] = 0;
      local_6c = dice::ref2::world::(anonymous_namespace)::consoleObject39;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::world::(anonymous_namespace)::BFMaterialManagerList
                 ,(allocator *)local_2c,&local_6c);
      dice::ref2::world::(anonymous_namespace)::consoleObject39._80_4_ = s_std__string_08666130;
      dice::ref2::world::(anonymous_namespace)::consoleObject39._84_4_ = s_float_0866617a;
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject39._120_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"float",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject39._124_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject43._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject43._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::world::(anonymous_namespace)::BFMaterialManagerList;
      dice::ref2::world::(anonymous_namespace)::consoleObject43._12_4_ = s_setCell_0867666c;
      dice::ref2::world::(anonymous_namespace)::consoleObject43._0_4_ =
           &PTR__ConsoleClass43_086cb008;
      dice::ref2::world::(anonymous_namespace)::consoleObject43[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject43._4_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject43._20_4_ = 2;
      dice::ref2::world::(anonymous_namespace)::consoleObject43._24_4_ = 3;
      dice::ref2::world::(anonymous_namespace)::consoleObject43._76_4_ = &DAT_086a87ea;
      dice::ref2::world::(anonymous_namespace)::consoleObject43[0xa0] = 0;
      local_70 = dice::ref2::world::(anonymous_namespace)::consoleObject43;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::world::(anonymous_namespace)::BFMaterialManagerList
                 ,(allocator *)local_2c,&local_70);
      dice::ref2::world::(anonymous_namespace)::consoleObject43._80_4_ = s_unsigned_int_08666238;
      dice::ref2::world::(anonymous_namespace)::consoleObject43._84_4_ = s_float_0866617a;
      dice::ref2::world::(anonymous_namespace)::consoleObject43._88_4_ = s_std__string_08666130;
      std::string::string((string *)local_3c,"unsigned int",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject43._120_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"float",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject43._124_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject43._128_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject45._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject45._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::world::(anonymous_namespace)::BFMaterialManagerList;
      dice::ref2::world::(anonymous_namespace)::consoleObject45._12_4_ = s_dumpMaterialList_0867665b
      ;
      dice::ref2::world::(anonymous_namespace)::consoleObject45._0_4_ =
           &PTR__ConsoleClass45_086caf88;
      dice::ref2::world::(anonymous_namespace)::consoleObject45[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject45._4_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject45._20_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject45._24_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject45._76_4_ = &DAT_086a87ea;
      dice::ref2::world::(anonymous_namespace)::consoleObject45[0xa0] = 0;
      local_74 = dice::ref2::world::(anonymous_namespace)::consoleObject45;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_3c,&dice::ref2::world::(anonymous_namespace)::BFMaterialManagerList,local_2c,
                 &local_74);
    }
    if (param_1 == 0) {
      dice::ref2::world::(anonymous_namespace)::consoleObject45._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::world::(anonymous_namespace)::consoleObject43._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::world::(anonymous_namespace)::consoleObject39._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::world::(anonymous_namespace)::consoleObject38._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::world::(anonymous_namespace)::consoleObject37._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::world::(anonymous_namespace)::consoleObject36._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::world::(anonymous_namespace)::consoleObject35._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::world::(anonymous_namespace)::consoleObject32._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::world::(anonymous_namespace)::consoleObject31._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::world::(anonymous_namespace)::consoleObject30._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::world::(anonymous_namespace)::consoleObject29._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::world::(anonymous_namespace)::consoleObject28._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::world::(anonymous_namespace)::consoleObject27._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::world::(anonymous_namespace)::consoleObject26._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      std::_List_base<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::clear
                ((_List_base<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>
                  *)&dice::ref2::world::(anonymous_namespace)::BFMaterialManagerList);
      std::__default_alloc_template<true,0>::deallocate
                (dice::ref2::world::(anonymous_namespace)::BFMaterialManagerList,0xc);
      std::ios_base::Init::~Init((Init *)&std::__ioinit);
    }
  }
  return;
}

