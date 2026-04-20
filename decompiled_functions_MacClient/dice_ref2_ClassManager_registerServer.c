/*
 * Program: Battlefield 1942
 * Function: dice::ref2::ClassManager::registerServer
 * Entry: 003905c4
 * Naming: semantic
 */


/* dice::ref2::ClassManager::registerServer(dice::ref2::IClassServer*) */

void __thiscall dice::ref2::ClassManager::registerServer(ClassManager *this,IClassServer *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  longlong lVar4;
  ostream *poVar5;
  __map_do_transform *p_Var6;
  char cVar7;
  uint *puVar8;
  string *psVar9;
  IClassServer *pIStack0000001c;
  uint local_280;
  uint local_27c;
  uint local_278;
  uint *local_274;
  int local_270;
  undefined4 local_26c;
  string *local_268;
  int local_264;
  undefined4 local_260;
  undefined4 local_25c;
  undefined4 local_258;
  undefined4 local_254;
  string asStack_250 [12];
  string asStack_244 [12];
  string asStack_238 [12];
  string asStack_22c [12];
  string asStack_220 [16];
  uint local_210;
  uint local_20c;
  undefined4 local_208;
  undefined4 local_204;
  undefined4 local_200;
  IClassServer *local_1fc;
  Debug aDStack_1f8 [32];
  ostream aoStack_1d8 [120];
  Debug aDStack_160 [32];
  ostream aoStack_140 [120];
  Debug aDStack_c8 [32];
  ostream aoStack_a8 [168];
  
  lVar4 = (longlong)(int)this;
  if (param_1 != (IClassServer *)0x0) {
    local_27c = (uint)local_27c._1_3_;
    pIStack0000001c = param_1;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (lVar4 + 8,&stack0x0000001c,local_27c);
    (*(code *)**(undefined4 **)pIStack0000001c)();
    local_274 = (uint *)0x0;
    local_270 = 0;
    local_26c = 0;
    (**(code **)(*(int *)pIStack0000001c + 0xc))(pIStack0000001c,&local_274);
    if (local_274 != local_274 + local_270 * 5) {
      puVar8 = local_274;
      while( true ) {
        if (puVar8 == local_274 + local_270 * 5) break;
        local_208 = 0;
        psVar9 = (string *)(puVar8 + 1);
        local_204 = 0;
        local_200 = 0;
        local_210 = puVar8[4];
        local_20c = *puVar8;
        std::string::assign((string *)&local_208,psVar9);
        local_1fc = pIStack0000001c;
        cVar7 = getClassInfo(this,*puVar8,(ClassInfo *)&local_210);
        if (cVar7 != '\0') {
          std::string::string(asStack_250,"");
          std::string::string(asStack_244,"");
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_1f8,4,asStack_250,0,asStack_244);
          poVar5 = std::operator<<(aoStack_1d8,"Duplicate registration of class id ");
          std::ostream::operator<<(poVar5,*puVar8);
          Debug::~Debug(aDStack_1f8);
          std::string::~string(asStack_244);
          std::string::~string(asStack_250);
        }
        cVar7 = getClassInfo(this,psVar9,(ClassInfo *)&local_210);
        if (cVar7 != '\0') {
          std::string::string(asStack_238,"");
          std::string::string(asStack_244,"");
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_160,4,asStack_238,0,asStack_244);
          poVar5 = std::operator<<(aoStack_140,"Duplicate registration of class name \"");
          poVar5 = std::operator<<(poVar5,psVar9);
          std::operator<<(poVar5,"\"");
          Debug::~Debug(aDStack_160);
          std::string::~string(asStack_244);
          std::string::~string(asStack_238);
        }
        local_280 = local_280 & 0xffffff;
        std::
        __vec_deleter<dice::ref2::ClassManager::ClassInfo,std::allocator<dice::ref2::ClassManager::ClassInfo>>
        ::push_back(lVar4 + 0x20,&local_210,local_280);
        std::string::~string((string *)&local_208);
        puVar8 = puVar8 + 5;
      }
    }
    local_268 = (string *)0x0;
    local_264 = 0;
    local_260 = 0;
    (**(code **)(*(int *)pIStack0000001c + 0x10))(pIStack0000001c,&local_268);
    if (local_268 != local_268 + local_264 * 0x18) {
      for (psVar9 = local_268; psVar9 != local_268 + local_264 * 0x18; psVar9 = psVar9 + 0x18) {
        __ZNKSt14__tree_deleterISt4pairIKSsN4dice4ref212ClassManager13SingletonInfoEENSt18__map_do_transformISsS6_St4lessISsESaIS7_ELu7__bool80EE13value_compareESaIS7_EE4findISsEENSP_18__generic_iteratorILu7__bool80EEERKT_
                  (&local_278,lVar4 + 0x2c,psVar9);
        if ((ulonglong)local_278 != (lVar4 + 0x30U & 0xffffffff)) {
          std::string::string(asStack_22c,"");
          std::string::string(asStack_244,"");
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_c8,4,asStack_22c,0,asStack_244);
          poVar5 = std::operator<<(aoStack_a8,"Singleton \"");
          poVar5 = std::operator<<(poVar5,psVar9);
          std::operator<<(poVar5,"\" allready exists in another module!");
          Debug::~Debug(aDStack_c8);
          std::string::~string(asStack_244);
          std::string::~string(asStack_22c);
        }
        uVar1 = *(undefined4 *)(psVar9 + 0xc);
        uVar2 = *(undefined4 *)(psVar9 + 0x10);
        uVar3 = *(uint *)(psVar9 + 0x14);
        p_Var6 = std::
                 __tree_deleter<std::pair<std::string_const,dice::ref2::ClassManager::SingletonInfo>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::ClassManager::SingletonInfo>,std::less<std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                 ::
                 find_or_insert<std::string,std::pair<std::string_const,dice::ref2::ClassManager::SingletonInfo>>
                           ((__tree_deleter<std::pair<std::string_const,dice::ref2::ClassManager::SingletonInfo>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::ClassManager::SingletonInfo>,std::less<std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                             *)(this + 0x2c),psVar9);
        *(undefined4 *)(p_Var6 + 0xc) = uVar1;
        *(undefined4 *)(p_Var6 + 0x10) = uVar2;
        *(uint *)(p_Var6 + 0x14) = uVar3;
        local_25c = 0;
        local_258 = 0;
        local_254 = 0;
        cVar7 = (**(code **)(*(int *)this + 0x1c))(lVar4,(ulonglong)uVar3,&local_25c);
        if (cVar7 == '\0') {
          formatString((char *)asStack_220,"Unknown ID %d",(ulonglong)uVar3);
          std::string::assign((string *)&local_25c,asStack_220);
          std::string::~string(asStack_220);
        }
        std::string::~string((string *)&local_25c);
      }
    }
    std::__vec_deleter<dice::ref2::SingletonRegInfo,std::allocator<dice::ref2::SingletonRegInfo>>::
    ~__vec_deleter((__vec_deleter<dice::ref2::SingletonRegInfo,std::allocator<dice::ref2::SingletonRegInfo>>
                    *)&local_268);
    std::__vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::
    ~__vec_deleter((__vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>
                    *)&local_274);
  }
  return;
}


