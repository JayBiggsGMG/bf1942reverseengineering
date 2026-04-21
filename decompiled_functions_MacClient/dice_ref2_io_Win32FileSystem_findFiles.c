/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::Win32FileSystem::findFiles
 * Entry: 0028d380
 * Naming: semantic
 */


/* dice::ref2::io::Win32FileSystem::findFiles(std::string const&, __bool8,
   std::list<dice::ref2::io::FileInfo, std::allocator<dice::ref2::io::FileInfo> >&) */

ulonglong __thiscall
dice::ref2::io::Win32FileSystem::findFiles
          (Win32FileSystem *this,undefined8 param_2,char param_3,longlong param_4)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  uint uVar6;
  longlong lVar7;
  ulonglong uVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  longlong lVar12;
  undefined4 uStack_4c4;
  undefined4 local_4c0;
  undefined4 local_4bc;
  undefined4 local_4b8;
  undefined4 local_4b4;
  undefined4 local_4b0;
  undefined4 local_4ac;
  __tree_node_base *local_380;
  undefined1 auStack_37c [4];
  undefined4 local_378;
  undefined1 auStack_374 [4];
  undefined1 *local_370;
  undefined1 *local_36c;
  __map_do_transform a_Stack_368 [8];
  __map_do_transform a_Stack_360 [8];
  undefined4 local_358;
  undefined4 local_354;
  __tree_node_base *local_350;
  string local_34c;
  undefined1 auStack_34b [7];
  undefined1 *local_344;
  string local_340;
  undefined1 auStack_33f [3];
  uint local_33c;
  undefined1 *local_338;
  __list_deleter<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>> a_Stack_334 [4];
  undefined1 auStack_330 [4];
  undefined1 *local_32c;
  string asStack_328 [12];
  string asStack_31c [12];
  string asStack_310 [12];
  string asStack_304 [12];
  char local_2f8;
  undefined4 local_2f4;
  undefined4 local_2f0;
  undefined4 local_2ec;
  undefined4 local_2e8;
  undefined4 local_2e4;
  undefined4 local_2e0;
  undefined4 local_2dc;
  string asStack_2d8 [12];
  char local_2cc;
  undefined4 local_2c8;
  undefined4 local_2c4;
  undefined4 local_2c0;
  undefined4 local_2bc;
  undefined4 local_2b8;
  undefined4 local_2b4;
  undefined4 local_2b0;
  string asStack_2a8 [12];
  string asStack_29c [12];
  undefined1 local_290;
  undefined4 local_28c;
  undefined4 local_288;
  undefined4 local_284;
  undefined4 local_280;
  undefined4 local_27c;
  undefined4 local_278;
  undefined4 local_274;
  string asStack_270 [12];
  string asStack_264 [12];
  undefined1 local_258;
  undefined4 local_254;
  undefined4 local_250;
  undefined4 local_24c;
  undefined4 local_248;
  undefined4 local_244;
  undefined4 local_240;
  undefined4 local_23c;
  string asStack_238 [12];
  undefined1 local_22c;
  undefined4 local_228;
  undefined4 local_224;
  undefined4 local_220;
  undefined4 local_21c;
  undefined4 local_218;
  undefined4 local_214;
  undefined4 local_210;
  string asStack_208 [12];
  string asStack_1fc [12];
  undefined1 local_1f0;
  undefined4 local_1ec;
  undefined4 local_1e8;
  undefined4 local_1e4;
  undefined4 local_1e0;
  undefined4 local_1dc;
  undefined4 local_1d8;
  undefined4 local_1d4;
  string asStack_1d0 [12];
  string asStack_1c4 [12];
  undefined1 local_1b8;
  undefined4 local_1b4;
  undefined4 local_1b0;
  undefined4 local_1ac;
  undefined4 local_1a8;
  undefined4 local_1a4;
  undefined4 local_1a0;
  undefined4 local_19c;
  undefined1 local_198 [44];
  char local_16c;
  
  local_358 = 0;
  local_354 = 0;
  local_350 = (__tree_node_base *)&local_354;
  fixPath(&local_34c);
  std::string::append(&local_34c,"*.*");
  if (((ulonglong)(byte)local_34c << 0x20) >> 0x27 == 0) {
    local_344 = auStack_34b;
  }
  lVar7 = _FindFirstFileA(local_344,local_198);
  if ((lVar7 + 0x10000U & 0xffffffff) == 0xffff) {
    std::string::~string(&local_34c);
    std::
    __tree_deleter<std::pair<std::string_const,dice::ref2::io::FileInfo>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::io::FileInfo>,dice::ref2::io::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
    ::~__tree_deleter((__tree_deleter<std::pair<std::string_const,dice::ref2::io::FileInfo>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::io::FileInfo>,dice::ref2::io::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                       *)&local_358);
    uVar8 = 0;
  }
  else {
    do {
      if (local_16c != '.') {
        lVar12 = 0x28;
        puVar11 = &uStack_4c4;
        puVar9 = &local_19c;
        do {
          puVar3 = puVar9 + 1;
          puVar9 = puVar9 + 2;
          uVar2 = *puVar9;
          puVar11[1] = *puVar3;
          puVar11 = puVar11 + 2;
          *puVar11 = uVar2;
          lVar12 = lVar12 + -1;
        } while (lVar12 != 0);
        convertInfo(asStack_304,this,local_4c0,local_4bc,local_4b8,local_4b4,local_4b0,local_4ac);
        std::string::string(asStack_328,asStack_304);
        std::string::string(asStack_2d8,asStack_304);
        local_2cc = local_2f8;
        local_2c8 = local_2f4;
        local_2c0 = local_2ec;
        local_2c4 = local_2f0;
        local_2b8 = local_2e4;
        local_2bc = local_2e8;
        local_2b0 = local_2dc;
        local_2b4 = local_2e0;
        std::make_pair<std::string,dice::ref2::io::FileInfo>(asStack_2a8,asStack_328,asStack_2d8);
        std::string::string(asStack_270,asStack_2a8);
        std::string::string(asStack_264,asStack_29c);
        local_258 = local_290;
        local_254 = local_28c;
        local_24c = local_284;
        local_250 = local_288;
        local_244 = local_27c;
        local_248 = local_280;
        local_23c = local_274;
        local_240 = local_278;
        std::
        __tree_deleter<std::pair<std::string_const,dice::ref2::io::FileInfo>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::io::FileInfo>,dice::ref2::io::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
        ::insert_one(a_Stack_368);
        std::string::~string(asStack_264);
        std::string::~string(asStack_270);
        std::string::~string(asStack_29c);
        std::string::~string(asStack_2a8);
        std::string::~string(asStack_2d8);
        std::string::~string(asStack_328);
        if ((local_2f8 != '\0') && (param_3 != '\0')) {
          std::operator+(&local_340,(char *)asStack_304);
          std::__list_deleter<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>>::
          __list_deleter(a_Stack_334);
          std::operator+(asStack_31c,param_2,&local_340);
          (**(code **)(*(int *)this + 0x28))(this,asStack_31c,1,a_Stack_334);
          std::string::~string(asStack_31c);
          for (puVar1 = local_32c; puVar1 != auStack_330; puVar1 = *(undefined1 **)(puVar1 + 4)) {
            if (((ulonglong)(byte)puVar1[8] << 0x20) >> 0x27 == 0) {
              puVar5 = puVar1 + 9;
            }
            else {
              puVar5 = *(undefined1 **)(puVar1 + 0x10);
            }
            puVar4 = local_338;
            uVar6 = local_33c;
            if (((ulonglong)(byte)local_340 << 0x20) >> 0x27 == 0) {
              puVar4 = auStack_33f;
              uVar6 = (byte)local_340 & 0x7f;
            }
            __ZNSs6insertISt15__wrap_iteratorISsPcEEEvS3_T_S4_PNN10Metrowerks11restrict_toIXsrNS5_4_notINS5_11is_integralIS4_EEEE5valueEvEE4typeE
                      (puVar1 + 8,puVar5,puVar4,puVar4 + uVar6,0);
            std::string::string(asStack_310,(string *)(puVar1 + 8));
            std::string::string(asStack_238,(string *)(puVar1 + 8));
            local_22c = puVar1[0x14];
            local_228 = *(undefined4 *)(puVar1 + 0x18);
            local_224 = *(undefined4 *)(puVar1 + 0x1c);
            local_220 = *(undefined4 *)(puVar1 + 0x20);
            local_21c = *(undefined4 *)(puVar1 + 0x24);
            local_218 = *(undefined4 *)(puVar1 + 0x28);
            local_214 = *(undefined4 *)(puVar1 + 0x2c);
            local_210 = *(undefined4 *)(puVar1 + 0x30);
            std::make_pair<std::string,dice::ref2::io::FileInfo>
                      (asStack_208,asStack_310,asStack_238);
            std::string::string(asStack_1d0,asStack_208);
            std::string::string(asStack_1c4,asStack_1fc);
            local_1b8 = local_1f0;
            local_1b4 = local_1ec;
            local_1ac = local_1e4;
            local_1b0 = local_1e8;
            local_1a4 = local_1dc;
            local_1a8 = local_1e0;
            local_19c = local_1d4;
            local_1a0 = local_1d8;
            std::
            __tree_deleter<std::pair<std::string_const,dice::ref2::io::FileInfo>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::io::FileInfo>,dice::ref2::io::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
            ::insert_one(a_Stack_360);
            std::string::~string(asStack_1c4);
            std::string::~string(asStack_1d0);
            std::string::~string(asStack_1fc);
            std::string::~string(asStack_208);
            std::string::~string(asStack_238);
            std::string::~string(asStack_310);
          }
          local_370 = local_32c;
          local_36c = auStack_330;
          std::__list_deleter<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>>::
          erase(auStack_374,a_Stack_334,&local_370,&local_36c);
          std::string::~string(&local_340);
        }
        std::string::~string(asStack_304);
      }
      iVar10 = _FindNextFileA(lVar7,local_198);
    } while (iVar10 != 0);
    _FindClose(lVar7);
    lVar7 = param_4 + 4;
    local_380 = local_350;
    while (local_380 != (__tree_node_base *)&local_354) {
      local_378 = (undefined4)lVar7;
      std::__list_deleter<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>>::insert
                (auStack_37c,param_4,&local_378,local_380 + 0x18);
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_380);
    }
    uVar8 = (ulonglong)*(uint *)param_4;
    std::string::~string(&local_34c);
    std::
    __tree_deleter<std::pair<std::string_const,dice::ref2::io::FileInfo>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::io::FileInfo>,dice::ref2::io::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
    ::~__tree_deleter((__tree_deleter<std::pair<std::string_const,dice::ref2::io::FileInfo>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::io::FileInfo>,dice::ref2::io::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                       *)&local_358);
  }
  return uVar8;
}


