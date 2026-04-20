/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::OldConsole::handleCommand
 * Entry: 00292c28
 * Naming: semantic
 */


/* dice::ref2::io::OldConsole::handleCommand(std::string const&, std::string&,
   dice::ref2::AccessType) */

undefined8 __thiscall
dice::ref2::io::OldConsole::handleCommand
          (OldConsole *this,undefined8 param_2_00,string *param_2,ulonglong param_4)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  char cVar16;
  uint uVar6;
  char *pcVar7;
  int iVar8;
  uint *puVar9;
  undefined8 uVar4;
  undefined1 uVar17;
  ulonglong uVar5;
  undefined4 *puVar10;
  ostream *poVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  undefined4 *puVar19;
  longlong lVar18;
  ios *piVar20;
  string *psVar21;
  ulonglong uVar22;
  longlong lVar23;
  undefined4 *puVar24;
  undefined1 uStack_710;
  char local_70f;
  undefined1 local_70e;
  undefined1 local_70d;
  __tree_node_base *local_70c;
  __tree_node_base *local_708;
  __tree_node_base *local_704;
  __tree_node_base *local_700;
  __tree_node_base *local_6fc;
  __tree_node_base *local_6f8;
  __tree_node_base *local_6f4;
  __tree_node_base *local_6f0;
  __tree_node_base *local_6ec;
  __tree_node_base *local_6e8;
  undefined1 auStack_6e4 [4];
  __list_deleter<std::string,std::allocator<std::string>> a_Stack_6e0 [4];
  undefined1 auStack_6dc [4];
  undefined1 auStack_6d8 [4];
  __list_deleter<std::string,std::allocator<std::string>> a_Stack_6d4 [4];
  undefined1 auStack_6d0 [4];
  undefined1 auStack_6cc [4];
  undefined1 auStack_6c8 [4];
  string asStack_6c4 [12];
  string asStack_6b8 [12];
  string asStack_6ac [12];
  string asStack_6a0 [12];
  string asStack_694 [12];
  string asStack_688 [12];
  string asStack_67c [12];
  string asStack_670 [12];
  string asStack_664 [12];
  string asStack_658 [12];
  string asStack_64c [12];
  string asStack_640 [12];
  string asStack_634 [12];
  string asStack_628 [12];
  string asStack_61c [12];
  string asStack_610 [12];
  string asStack_604 [12];
  string asStack_5f8 [12];
  string asStack_5ec [12];
  string asStack_5e0 [12];
  string asStack_5d4 [12];
  string asStack_5c8 [12];
  string asStack_5bc [12];
  string asStack_5b0 [12];
  string asStack_5a4 [12];
  string asStack_598 [12];
  string asStack_58c [12];
  string asStack_580 [12];
  string asStack_574 [12];
  string asStack_568 [12];
  string asStack_55c [12];
  string asStack_550 [12];
  string asStack_544 [12];
  string asStack_538 [12];
  string asStack_52c [12];
  string asStack_520 [12];
  string asStack_514 [12];
  string asStack_508 [12];
  string asStack_4fc [12];
  string asStack_4f0 [12];
  string asStack_4e4 [12];
  string asStack_4d8 [12];
  string asStack_4cc [12];
  string asStack_4c0 [12];
  string asStack_4b4 [12];
  string asStack_4a8 [12];
  string asStack_49c [12];
  string asStack_490 [12];
  string asStack_484 [12];
  string asStack_478 [12];
  string asStack_46c [12];
  string asStack_460 [12];
  string asStack_454 [12];
  string asStack_448 [12];
  string asStack_43c [12];
  string asStack_430 [12];
  string asStack_424 [12];
  string asStack_418 [12];
  undefined4 *local_40c [2];
  stringbuf asStack_404 [56];
  undefined4 *local_3cc [15];
  undefined **local_390 [2];
  undefined **local_388;
  stringbuf asStack_384 [56];
  undefined **local_34c [15];
  undefined **local_310 [2];
  undefined **local_308;
  stringbuf asStack_304 [56];
  undefined **local_2cc [15];
  undefined **local_290 [2];
  undefined **local_288;
  stringbuf asStack_284 [56];
  undefined **local_24c [15];
  undefined **local_210 [2];
  undefined **local_208;
  stringbuf asStack_204 [56];
  undefined **local_1cc [15];
  string asStack_190 [12];
  undefined1 auStack_184 [12];
  undefined1 auStack_178 [12];
  undefined1 auStack_16c [12];
  undefined1 auStack_160 [12];
  undefined1 auStack_154 [12];
  undefined1 auStack_148 [84];
  string asStack_f4 [12];
  string asStack_e8 [12];
  string asStack_dc [132];
  uint local_58;
  
  puVar19 = &std::istringstream::vtable;
  cVar16 = std::string::is_long();
  if (cVar16 == '\0') {
    uVar6 = std::string::short_size();
    uVar6 = uVar6 & 0xff;
  }
  else {
    puVar9 = (uint *)std::string::long_size();
    uVar6 = *puVar9;
  }
  if (2 < uVar6) {
    pcVar7 = (char *)std::string::get_pointer();
    cVar16 = *pcVar7;
    bVar1 = false;
    uVar22 = (ulonglong)cVar16;
    if (((longlong)uVar22 < 0) || (0xff < cVar16)) {
      bVar1 = true;
    }
    if (!bVar1) {
      iVar8 = ___msl_GetThreadLocalData();
      uVar22 = (ulonglong)*(byte *)(*(int *)(*(int *)(iVar8 + 0x1b4) + 0xc) + (int)cVar16);
    }
    if ((int)uVar22 == 0x50) {
      iVar8 = std::string::get_pointer();
      cVar16 = *(char *)(iVar8 + 1);
      bVar1 = false;
      uVar22 = (ulonglong)cVar16;
      if (((longlong)uVar22 < 0) || (0xff < cVar16)) {
        bVar1 = true;
      }
      if (!bVar1) {
        iVar8 = ___msl_GetThreadLocalData();
        uVar22 = (ulonglong)*(byte *)(*(int *)(*(int *)(iVar8 + 0x1b4) + 0xc) + (int)cVar16);
      }
      if (((int)uVar22 == 0x42) && (iVar8 = std::string::get_pointer(), *(char *)(iVar8 + 2) == '_')
         ) {
        cVar16 = std::string::is_long();
        if (cVar16 == '\0') {
          uVar6 = std::string::short_size();
          uVar6 = uVar6 & 0xff;
        }
        else {
          puVar9 = (uint *)std::string::long_size();
          uVar6 = *puVar9;
        }
        if (5 < uVar6) {
          iVar8 = std::string::get_pointer();
          bVar1 = false;
          uVar22 = (ulonglong)*(char *)(iVar8 + 3);
          if (((longlong)uVar22 < 0) || (0xff < *(char *)(iVar8 + 3))) {
            bVar1 = true;
          }
          if (!bVar1) {
            iVar8 = ___msl_GetThreadLocalData();
            uVar22 = (ulonglong)*(byte *)(*(int *)(*(int *)(iVar8 + 0x1b4) + 0xc) + (int)uVar22);
          }
          if ((int)uVar22 == 0x53) {
            iVar8 = std::string::get_pointer();
            bVar1 = false;
            uVar22 = (ulonglong)*(char *)(iVar8 + 4);
            if (((longlong)uVar22 < 0) || (0xff < *(char *)(iVar8 + 4))) {
              bVar1 = true;
            }
            if (!bVar1) {
              iVar8 = ___msl_GetThreadLocalData();
              uVar22 = (ulonglong)*(byte *)(*(int *)(*(int *)(iVar8 + 0x1b4) + 0xc) + (int)uVar22);
            }
            if (((int)uVar22 == 0x56) &&
               (iVar8 = std::string::get_pointer(), *(char *)(iVar8 + 5) == '_')) {
              cVar16 = std::string::is_long();
              if (cVar16 == '\0') {
                uVar22 = std::string::short_size();
                uVar22 = uVar22 & 0xff;
              }
              else {
                puVar9 = (uint *)std::string::long_size();
                uVar22 = (ulonglong)*puVar9;
              }
              uVar4 = std::string::data();
              _PbServerTrapConsole(uVar4,uVar22);
              return 1;
            }
          }
        }
        cVar16 = std::string::is_long();
        if (cVar16 == '\0') {
          uVar22 = std::string::short_size();
          uVar22 = uVar22 & 0xff;
        }
        else {
          puVar9 = (uint *)std::string::long_size();
          uVar22 = (ulonglong)*puVar9;
        }
        uVar4 = std::string::data();
        _PbClientTrapConsole(uVar4,uVar22);
        return 1;
      }
    }
  }
  Metrowerks::compressed_pair<std::string,rep_s,std::allocator<char>>::compressed_pair();
  std::string::zero();
  Metrowerks::compressed_pair<std::string,rep_s,std::allocator<char>>::compressed_pair();
  std::string::zero();
  Metrowerks::compressed_pair<std::string,rep_s,std::allocator<char>>::compressed_pair();
  std::string::zero();
  ___cxa_vec_ctor(asStack_190,0xd,0xc,std::string::string,std::string::~string);
  ___cxa_vec_ctor(asStack_f4,0xd,0xc,std::string::string,std::string::~string);
  std::ios::ios((ios *)local_3cc);
  std::istream::istream((istream *)local_40c,(streambuf *)&PTR_PTR_00967334);
  puVar24 = puVar19 + 3;
  puVar19 = puVar19 + 8;
  local_40c[0] = puVar24;
  local_3cc[0] = puVar19;
  uVar17 = std::operator|(8,8);
  std::stringbuf::stringbuf(asStack_404,param_2_00,uVar17);
  std::operator>>(local_40c,asStack_6ac);
  iVar8 = std::string::size(asStack_6ac);
  if (iVar8 == 0) {
    local_40c[0] = puVar24;
    local_3cc[0] = puVar19;
    std::stringbuf::~stringbuf(asStack_404);
    std::istream::~istream((istream *)local_40c);
    std::ios::~ios((ios *)local_3cc);
    ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
    ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
    std::string::~string(asStack_6ac);
    std::string::~string(asStack_6b8);
    std::string::~string(asStack_6c4);
    uVar4 = 1;
  }
  else {
    __ZNKSt14__tree_deleterISt4pairIKSsSsENSt18__map_do_transformISsSsN4dice4ref219NoCaseStringCompareESaIS3_ELu7__bool80EE13value_compareESaIS3_EE4findISsEENSM_18__generic_iteratorILu7__bool80EEERKT_
              (&local_708,this + 0x628,asStack_6ac);
    local_70c = local_708;
    std::
    __tree<std::pair<std::string_const,std::string>,std::__map_do_transform<std::string,std::string,dice::ref2::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
    ::end();
    if (local_70c == local_704) {
      if (*(char *)(*(int *)(this + 0x61c) + 0x60) == '\0') {
        uVar4 = std::string::data();
        iVar8 = _stricmp(uVar4,"rem");
        if (iVar8 == 0) {
          local_40c[0] = puVar24;
          local_3cc[0] = puVar19;
          std::stringbuf::~stringbuf(asStack_404);
          std::istream::~istream((istream *)local_40c);
          std::ios::~ios((ios *)local_3cc);
          ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
          ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
          std::string::~string(asStack_6ac);
          std::string::~string(asStack_6b8);
          std::string::~string(asStack_6c4);
          uVar4 = 1;
        }
        else {
          uVar4 = std::string::data();
          iVar8 = _stricmp(uVar4,"beginRem");
          if (iVar8 == 0) {
            if (*(int *)(this + 0x620) == 0) {
              std::string::assign(param_2,"\"beginRem\" not allowed on the highest level!");
              local_40c[0] = puVar24;
              local_3cc[0] = puVar19;
              std::stringbuf::~stringbuf(asStack_404);
              std::istream::~istream((istream *)local_40c);
              std::ios::~ios((ios *)local_3cc);
              ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
              ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
              std::string::~string(asStack_6ac);
              std::string::~string(asStack_6b8);
              std::string::~string(asStack_6c4);
              uVar4 = 2;
            }
            else {
              iVar8 = *(int *)(*(int *)(this + 0x61c) + 0x50);
              if (iVar8 < 10) {
                *(int *)(*(int *)(this + 0x61c) + 0x50) = iVar8 + 1;
                local_40c[0] = puVar24;
                local_3cc[0] = puVar19;
                std::stringbuf::~stringbuf(asStack_404);
                std::istream::~istream((istream *)local_40c);
                std::ios::~ios((ios *)local_3cc);
                ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
                ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
                std::string::~string(asStack_6ac);
                std::string::~string(asStack_6b8);
                std::string::~string(asStack_6c4);
                uVar4 = 1;
              }
              else {
                std::string::assign(param_2,"\"beginRem\" max depth has been reached!");
                local_40c[0] = puVar24;
                local_3cc[0] = puVar19;
                std::stringbuf::~stringbuf(asStack_404);
                std::istream::~istream((istream *)local_40c);
                std::ios::~ios((ios *)local_3cc);
                ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
                ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
                std::string::~string(asStack_6ac);
                std::string::~string(asStack_6b8);
                std::string::~string(asStack_6c4);
                uVar4 = 2;
              }
            }
          }
          else {
            uVar4 = std::string::data();
            iVar8 = _stricmp(uVar4,"endRem");
            if (iVar8 == 0) {
              iVar8 = *(int *)(*(int *)(this + 0x61c) + 0x50);
              if (iVar8 < 1) {
                std::string::assign(param_2,"Can not have a \"endRem\" without a \"beginRem\"!");
                local_40c[0] = puVar24;
                local_3cc[0] = puVar19;
                std::stringbuf::~stringbuf(asStack_404);
                std::istream::~istream((istream *)local_40c);
                std::ios::~ios((ios *)local_3cc);
                ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
                ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
                std::string::~string(asStack_6ac);
                std::string::~string(asStack_6b8);
                std::string::~string(asStack_6c4);
                uVar4 = 2;
              }
              else {
                *(int *)(*(int *)(this + 0x61c) + 0x50) = iVar8 + -1;
                local_40c[0] = puVar24;
                local_3cc[0] = puVar19;
                std::stringbuf::~stringbuf(asStack_404);
                std::istream::~istream((istream *)local_40c);
                std::ios::~ios((ios *)local_3cc);
                ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
                ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
                std::string::~string(asStack_6ac);
                std::string::~string(asStack_6b8);
                std::string::~string(asStack_6c4);
                uVar4 = 1;
              }
            }
            else if (*(int *)(*(int *)(this + 0x61c) + 0x50) < 1) {
              uVar4 = std::string::data();
              iVar8 = _stricmp(uVar4,"beginNoExecution");
              if (iVar8 == 0) {
                if (*(int *)(this + 0x620) == 0) {
                  std::string::assign(param_2,
                                      "\"beginNoExecution\" not allowed on the highest level!");
                  local_40c[0] = puVar24;
                  local_3cc[0] = puVar19;
                  std::stringbuf::~stringbuf(asStack_404);
                  std::istream::~istream((istream *)local_40c);
                  std::ios::~ios((ios *)local_3cc);
                  ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
                  ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
                  std::string::~string(asStack_6ac);
                  std::string::~string(asStack_6b8);
                  std::string::~string(asStack_6c4);
                  uVar4 = 2;
                }
                else {
                  iVar8 = *(int *)(*(int *)(this + 0x61c) + 0x54);
                  if (iVar8 < 10) {
                    *(int *)(*(int *)(this + 0x61c) + 0x54) = iVar8 + 1;
                    local_40c[0] = puVar24;
                    local_3cc[0] = puVar19;
                    std::stringbuf::~stringbuf(asStack_404);
                    std::istream::~istream((istream *)local_40c);
                    std::ios::~ios((ios *)local_3cc);
                    ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
                    ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
                    std::string::~string(asStack_6ac);
                    std::string::~string(asStack_6b8);
                    std::string::~string(asStack_6c4);
                    uVar4 = 1;
                  }
                  else {
                    std::string::assign(param_2,"\"beginNoExecution\" max depth has been reached!");
                    local_40c[0] = puVar24;
                    local_3cc[0] = puVar19;
                    std::stringbuf::~stringbuf(asStack_404);
                    std::istream::~istream((istream *)local_40c);
                    std::ios::~ios((ios *)local_3cc);
                    ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
                    ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
                    std::string::~string(asStack_6ac);
                    std::string::~string(asStack_6b8);
                    std::string::~string(asStack_6c4);
                    uVar4 = 2;
                  }
                }
              }
              else {
                uVar4 = std::string::data();
                iVar8 = _stricmp(uVar4,"endNoExecution");
                if (iVar8 == 0) {
                  iVar8 = *(int *)(*(int *)(this + 0x61c) + 0x54);
                  if (iVar8 < 1) {
                    std::string::assign(param_2,
                                        "Can not have a \"endNoExecution\" without a \"beginNoExecution\"!"
                                       );
                    local_40c[0] = puVar24;
                    local_3cc[0] = puVar19;
                    std::stringbuf::~stringbuf(asStack_404);
                    std::istream::~istream((istream *)local_40c);
                    std::ios::~ios((ios *)local_3cc);
                    ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
                    ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
                    std::string::~string(asStack_6ac);
                    std::string::~string(asStack_6b8);
                    std::string::~string(asStack_6c4);
                    uVar4 = 2;
                  }
                  else {
                    *(int *)(*(int *)(this + 0x61c) + 0x54) = iVar8 + -1;
                    local_40c[0] = puVar24;
                    local_3cc[0] = puVar19;
                    std::stringbuf::~stringbuf(asStack_404);
                    std::istream::~istream((istream *)local_40c);
                    std::ios::~ios((ios *)local_3cc);
                    ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
                    ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
                    std::string::~string(asStack_6ac);
                    std::string::~string(asStack_6b8);
                    std::string::~string(asStack_6c4);
                    uVar4 = 1;
                  }
                }
                else {
                  uVar6 = *(uint *)(this + 0x61c);
                  uVar22 = (ulonglong)uVar6;
                  if ((*(char *)(uVar6 + 0x5e) != '\0') && (*(char *)(uVar6 + 0x5c) == '\0')) {
                    uVar4 = std::string::data();
                    iVar8 = _stricmp(uVar4,"if");
                    if (iVar8 == 0) {
                      *(int *)(*(int *)(this + 0x61c) + 0x58) =
                           *(int *)(*(int *)(this + 0x61c) + 0x58) + 1;
                      local_40c[0] = puVar24;
                      local_3cc[0] = puVar19;
                      std::stringbuf::~stringbuf(asStack_404);
                      std::istream::~istream((istream *)local_40c);
                      std::ios::~ios((ios *)local_3cc);
                      ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
                      ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
                      std::string::~string(asStack_6ac);
                      std::string::~string(asStack_6b8);
                      std::string::~string(asStack_6c4);
                      return 1;
                    }
                    uVar4 = std::string::data();
                    iVar8 = _stricmp(uVar4,"elseIf");
                    if (iVar8 != 0) {
                      uVar4 = std::string::data();
                      iVar8 = _stricmp(uVar4,"else");
                      if (iVar8 != 0) {
                        uVar4 = std::string::data();
                        iVar8 = _stricmp(uVar4,"endIf");
                        if (iVar8 != 0) {
                          local_40c[0] = puVar24;
                          local_3cc[0] = puVar19;
                          std::stringbuf::~stringbuf(asStack_404);
                          std::istream::~istream((istream *)local_40c);
                          std::ios::~ios((ios *)local_3cc);
                          ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
                          ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
                          std::string::~string(asStack_6ac);
                          std::string::~string(asStack_6b8);
                          std::string::~string(asStack_6c4);
                          return 1;
                        }
                      }
                    }
                    uVar6 = *(uint *)(this + 0x61c);
                    uVar22 = (ulonglong)uVar6;
                    if (0 < *(int *)(uVar6 + 0x58)) {
                      *(int *)(uVar6 + 0x58) = *(int *)(uVar6 + 0x58) + -1;
                      local_40c[0] = puVar24;
                      local_3cc[0] = puVar19;
                      std::stringbuf::~stringbuf(asStack_404);
                      std::istream::~istream((istream *)local_40c);
                      std::ios::~ios((ios *)local_3cc);
                      ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
                      ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
                      std::string::~string(asStack_6ac);
                      std::string::~string(asStack_6b8);
                      std::string::~string(asStack_6c4);
                      return 1;
                    }
                  }
                  if (*(char *)((int)uVar22 + 0x18) != '\0') {
                    lVar18 = uVar22 + 0x1c;
                    std::__list_deleter<std::string,std::allocator<std::string>>::end(a_Stack_6e0);
                    __ZNSt14__list_deleterISsSaISsEE6insertENS2_16generic_iteratorILu7__bool80EEERKSs
                              (auStack_6e4,lVar18,a_Stack_6e0,param_2_00);
                    uVar4 = std::string::data();
                    iVar8 = _stricmp(uVar4,"while");
                    if (iVar8 == 0) {
                      *(int *)(*(int *)(this + 0x61c) + 0x28) =
                           *(int *)(*(int *)(this + 0x61c) + 0x28) + 1;
                      local_40c[0] = puVar24;
                      local_3cc[0] = puVar19;
                      std::stringbuf::~stringbuf(asStack_404);
                      std::istream::~istream((istream *)local_40c);
                      std::ios::~ios((ios *)local_3cc);
                      ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
                      ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
                      std::string::~string(asStack_6ac);
                      std::string::~string(asStack_6b8);
                      std::string::~string(asStack_6c4);
                      return 1;
                    }
                    uVar4 = std::string::data();
                    iVar8 = _stricmp(uVar4,"endWhile");
                    if (iVar8 != 0) {
                      local_40c[0] = puVar24;
                      local_3cc[0] = puVar19;
                      std::stringbuf::~stringbuf(asStack_404);
                      std::istream::~istream((istream *)local_40c);
                      std::ios::~ios((ios *)local_3cc);
                      ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
                      ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
                      std::string::~string(asStack_6ac);
                      std::string::~string(asStack_6b8);
                      std::string::~string(asStack_6c4);
                      return 1;
                    }
                    iVar8 = *(int *)(*(int *)(this + 0x61c) + 0x28);
                    if (0 < iVar8) {
                      *(int *)(*(int *)(this + 0x61c) + 0x28) = iVar8 + -1;
                      local_40c[0] = puVar24;
                      local_3cc[0] = puVar19;
                      std::stringbuf::~stringbuf(asStack_404);
                      std::istream::~istream((istream *)local_40c);
                      std::ios::~ios((ios *)local_3cc);
                      ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
                      ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
                      std::string::~string(asStack_6ac);
                      std::string::~string(asStack_6b8);
                      std::string::~string(asStack_6c4);
                      return 1;
                    }
                  }
                  uVar4 = std::string::data();
                  iVar8 = _stricmp(uVar4,"return");
                  if (iVar8 == 0) {
                    if (*(int *)(this + 0x620) == 0) {
                      std::string::assign(param_2,"\"return\" not allowed on the highest level!");
                      local_40c[0] = puVar24;
                      local_3cc[0] = puVar19;
                      std::stringbuf::~stringbuf(asStack_404);
                      std::istream::~istream((istream *)local_40c);
                      std::ios::~ios((ios *)local_3cc);
                      ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
                      ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
                      std::string::~string(asStack_6ac);
                      std::string::~string(asStack_6b8);
                      std::string::~string(asStack_6c4);
                      uVar4 = 2;
                    }
                    else {
                      *(undefined1 *)(*(int *)(this + 0x61c) + 0x60) = 1;
                      local_40c[0] = puVar24;
                      local_3cc[0] = puVar19;
                      std::stringbuf::~stringbuf(asStack_404);
                      std::istream::~istream((istream *)local_40c);
                      std::ios::~ios((ios *)local_3cc);
                      ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
                      ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
                      std::string::~string(asStack_6ac);
                      std::string::~string(asStack_6b8);
                      std::string::~string(asStack_6c4);
                      uVar4 = 1;
                    }
                  }
                  else {
                    uVar4 = std::string::data();
                    iVar8 = _stricmp(uVar4,"quit");
                    if (iVar8 != 0) {
                      uVar4 = std::string::data();
                      iVar8 = _stricmp(uVar4,"exit");
                      if (iVar8 != 0) {
                        uVar22 = 1;
                        uVar4 = std::string::data();
                        iVar8 = _stricmp(uVar4,"var");
                        if (iVar8 != 0) {
                          uVar4 = std::string::data();
                          iVar8 = _stricmp(uVar4,"const");
                          if (iVar8 != 0) {
                            uVar22 = 0;
                          }
                        }
                        lVar18 = __ZN4dice4ref22io10OldConsole7getArgsERSt19basic_istringstreamIcSt11char_traitsIcESaIcEEPSsSK_iRSsi
                                           (this,local_40c,asStack_190,asStack_f4,0xd,param_2,
                                            (uVar22 & 0xff) +
                                            (ulonglong)*(byte *)(*(int *)(this + 0x61c) + 0x18) * 10
                                           );
                        if (lVar18 < 0) {
                          local_40c[0] = puVar24;
                          local_3cc[0] = puVar19;
                          std::stringbuf::~stringbuf(asStack_404);
                          std::istream::~istream((istream *)local_40c);
                          std::ios::~ios((ios *)local_3cc);
                          ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
                          ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
                          std::string::~string(asStack_6ac);
                          std::string::~string(asStack_6b8);
                          std::string::~string(asStack_6c4);
                          return 2;
                        }
                        uVar4 = std::string::data();
                        iVar8 = _stricmp(uVar4,"echo");
                        bVar1 = iVar8 == 0;
                        uVar4 = std::string::data();
                        iVar8 = _stricmp(uVar4,"while");
                        iVar14 = (int)lVar18;
                        if (iVar8 == 0) {
                          if (*(int *)(this + 0x620) == 0) {
                            std::string::assign(param_2,
                                                "\"while\" not allowed on the highest level!");
                            local_40c[0] = puVar24;
                            local_3cc[0] = puVar19;
                            std::stringbuf::~stringbuf(asStack_404);
                            std::istream::~istream((istream *)local_40c);
                            std::ios::~ios((ios *)local_3cc);
                            ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
                            ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
                            std::string::~string(asStack_6ac);
                            std::string::~string(asStack_6b8);
                            std::string::~string(asStack_6c4);
                            return 2;
                          }
                          if (iVar14 == 0) {
                            std::string::assign(param_2,"\"while\" requires a expression!");
                            local_40c[0] = puVar24;
                            local_3cc[0] = puVar19;
                            std::stringbuf::~stringbuf(asStack_404);
                            std::istream::~istream((istream *)local_40c);
                            std::ios::~ios((ios *)local_3cc);
                            ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
                            ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
                            std::string::~string(asStack_6ac);
                            std::string::~string(asStack_6b8);
                            std::string::~string(asStack_6c4);
                            return 2;
                          }
                          if (3 < iVar14) {
                            std::string::assign(param_2,"Syntax error in boolean expression!");
                            local_40c[0] = puVar24;
                            local_3cc[0] = puVar19;
                            std::stringbuf::~stringbuf(asStack_404);
                            std::istream::~istream((istream *)local_40c);
                            std::ios::~ios((ios *)local_3cc);
                            ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
                            ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
                            std::string::~string(asStack_6ac);
                            std::string::~string(asStack_6b8);
                            std::string::~string(asStack_6c4);
                            return 2;
                          }
                          std::string::assign((string *)(*(int *)(this + 0x61c) + 0x2c),asStack_f4);
                          std::string::assign((string *)(*(int *)(this + 0x61c) + 0x38),asStack_e8);
                          std::string::assign((string *)(*(int *)(this + 0x61c) + 0x44),asStack_dc);
                          uVar22 = (ulonglong)*(uint *)(this + 0x61c);
                          cVar16 = __ZN4dice4ref22io10OldConsole15calcBooleanExprERKSsS5_S5_Ru7__bool8RSs
                                             (this,uVar22 + 0x2c,uVar22 + 0x38,uVar22 + 0x44,
                                              &uStack_710,param_2);
                          if (cVar16 != '\0') {
                            lVar18 = (ulonglong)*(uint *)(this + 0x61c) + 0x1c;
                            std::__list_deleter<std::string,std::allocator<std::string>>::end
                                      (a_Stack_6d4);
                            std::__list_deleter<std::string,std::allocator<std::string>>::begin();
                            __ZNSt14__list_deleterISsSaISsEE5eraseENS2_16generic_iteratorILu7__bool80EEES4_
                                      (auStack_6dc,lVar18,auStack_6d8,a_Stack_6d4);
                            *(undefined1 *)(*(int *)(this + 0x61c) + 0x18) = 1;
                            local_40c[0] = puVar24;
                            local_3cc[0] = puVar19;
                            std::stringbuf::~stringbuf(asStack_404);
                            std::istream::~istream((istream *)local_40c);
                            std::ios::~ios((ios *)local_3cc);
                            ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
                            ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
                            std::string::~string(asStack_6ac);
                            std::string::~string(asStack_6b8);
                            std::string::~string(asStack_6c4);
                            return 1;
                          }
                          local_40c[0] = puVar24;
                          local_3cc[0] = puVar19;
                          std::stringbuf::~stringbuf(asStack_404);
                          std::istream::~istream((istream *)local_40c);
                          std::ios::~ios((ios *)local_3cc);
                          ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
                          ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
                          std::string::~string(asStack_6ac);
                          std::string::~string(asStack_6b8);
                          std::string::~string(asStack_6c4);
                          return 2;
                        }
                        uVar4 = std::string::data();
                        iVar8 = _stricmp(uVar4,"endWhile");
                        if (iVar8 != 0) {
                          uVar4 = std::string::data();
                          iVar8 = _stricmp(uVar4,"var");
                          if (iVar8 == 0) {
                            if ((iVar14 != 1) &&
                               ((iVar14 != 3 ||
                                (iVar8 = std::string::compare(asStack_e8,"="), iVar8 != 0)))) {
                              std::string::assign(param_2,
                                                  "\"var\" syntax: (variableName [= initValue])!");
                              local_40c[0] = puVar24;
                              local_3cc[0] = puVar19;
                              std::stringbuf::~stringbuf(asStack_404);
                              std::istream::~istream((istream *)local_40c);
                              std::ios::~ios((ios *)local_3cc);
                              ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
                              ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
                              std::string::~string(asStack_6ac);
                              std::string::~string(asStack_6b8);
                              std::string::~string(asStack_6c4);
                              return 2;
                            }
                            uVar4 = std::string::data();
                            iVar8 = _strnicmp(uVar4,"v_",2);
                            if (iVar8 != 0) {
                              std::string::assign(param_2,
                                                  "The variable name must begin with \"v_\"!");
                              local_40c[0] = puVar24;
                              local_3cc[0] = puVar19;
                              std::stringbuf::~stringbuf(asStack_404);
                              std::istream::~istream((istream *)local_40c);
                              std::ios::~ios((ios *)local_3cc);
                              ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
                              ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
                              std::string::~string(asStack_6ac);
                              std::string::~string(asStack_6b8);
                              std::string::~string(asStack_6c4);
                              return 2;
                            }
                            cVar16 = (**(code **)(*(int *)this + 0x38))(this,asStack_f4,auStack_178)
                            ;
                            if (cVar16 != '\0') {
                              local_40c[0] = puVar24;
                              local_3cc[0] = puVar19;
                              std::stringbuf::~stringbuf(asStack_404);
                              std::istream::~istream((istream *)local_40c);
                              std::ios::~ios((ios *)local_3cc);
                              ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
                              ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
                              std::string::~string(asStack_6ac);
                              std::string::~string(asStack_6b8);
                              std::string::~string(asStack_6c4);
                              return 1;
                            }
                            piVar20 = (ios *)local_34c;
                            std::ios::ios(piVar20);
                            std::iostream::iostream
                                      ((iostream *)local_390,(streambuf *)&PTR_PTR_0096832c);
                            local_390[0] = &PTR__stringstream_00968290;
                            local_34c[0] = &PTR__stringstream_009682b8;
                            local_388 = &PTR__stringstream_009682a4;
                            std::stringbuf::stringbuf(asStack_384,0x18);
                            poVar11 = std::operator<<((ostream *)&local_388,
                                                      "Variable redefinition \"");
                            poVar11 = std::operator<<(poVar11,asStack_f4);
                            std::operator<<(poVar11,"\"!");
                            std::stringstream::str();
                            std::string::assign(param_2,asStack_61c);
                            std::string::~string(asStack_61c);
                            local_390[0] = &PTR__stringstream_00968290;
                            local_34c[0] = &PTR__stringstream_009682b8;
                            local_388 = &PTR__stringstream_009682a4;
                            std::stringbuf::~stringbuf(asStack_384);
                            std::iostream::~iostream((iostream *)local_390);
                            std::ios::~ios(piVar20);
                            local_40c[0] = puVar24;
                            local_3cc[0] = puVar19;
                            std::stringbuf::~stringbuf(asStack_404);
                            std::istream::~istream((istream *)local_40c);
                            std::ios::~ios((ios *)local_3cc);
                            ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
                            ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
                            std::string::~string(asStack_6ac);
                            std::string::~string(asStack_6b8);
                            std::string::~string(asStack_6c4);
                            return 2;
                          }
                          uVar4 = std::string::data();
                          iVar8 = _stricmp(uVar4,"const");
                          if (iVar8 == 0) {
                            if ((iVar14 != 3) ||
                               (iVar8 = std::string::compare(asStack_e8,"="), iVar8 != 0)) {
                              std::string::assign(param_2,"\"const\" syntax: (constName = value)!");
                              local_40c[0] = puVar24;
                              local_3cc[0] = puVar19;
                              std::stringbuf::~stringbuf(asStack_404);
                              std::istream::~istream((istream *)local_40c);
                              std::ios::~ios((ios *)local_3cc);
                              ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
                              ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
                              std::string::~string(asStack_6ac);
                              std::string::~string(asStack_6b8);
                              std::string::~string(asStack_6c4);
                              return 2;
                            }
                            uVar4 = std::string::data();
                            iVar8 = _strnicmp(uVar4,"c_",2);
                            if (iVar8 != 0) {
                              std::string::assign(param_2,
                                                  "The constant name must begin with \"c_\"!");
                              local_40c[0] = puVar24;
                              local_3cc[0] = puVar19;
                              std::stringbuf::~stringbuf(asStack_404);
                              std::istream::~istream((istream *)local_40c);
                              std::ios::~ios((ios *)local_3cc);
                              ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
                              ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
                              std::string::~string(asStack_6ac);
                              std::string::~string(asStack_6b8);
                              std::string::~string(asStack_6c4);
                              return 2;
                            }
                            cVar16 = (**(code **)(*(int *)this + 0x3c))(this,asStack_f4,auStack_178)
                            ;
                            if (cVar16 != '\0') {
                              local_40c[0] = puVar24;
                              local_3cc[0] = puVar19;
                              std::stringbuf::~stringbuf(asStack_404);
                              std::istream::~istream((istream *)local_40c);
                              std::ios::~ios((ios *)local_3cc);
                              ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
                              ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
                              std::string::~string(asStack_6ac);
                              std::string::~string(asStack_6b8);
                              std::string::~string(asStack_6c4);
                              return 1;
                            }
                            piVar20 = (ios *)local_2cc;
                            std::ios::ios(piVar20);
                            std::iostream::iostream
                                      ((iostream *)local_310,(streambuf *)&PTR_PTR_0096832c);
                            local_310[0] = &PTR__stringstream_00968290;
                            local_2cc[0] = &PTR__stringstream_009682b8;
                            local_308 = &PTR__stringstream_009682a4;
                            std::stringbuf::stringbuf(asStack_304,0x18);
                            poVar11 = std::operator<<((ostream *)&local_308,
                                                      "Constant redefinition \"");
                            poVar11 = std::operator<<(poVar11,asStack_f4);
                            std::operator<<(poVar11,"\"!");
                            std::stringstream::str();
                            std::string::assign(param_2,asStack_610);
                            std::string::~string(asStack_610);
                            local_310[0] = &PTR__stringstream_00968290;
                            local_2cc[0] = &PTR__stringstream_009682b8;
                            local_308 = &PTR__stringstream_009682a4;
                            std::stringbuf::~stringbuf(asStack_304);
                            std::iostream::~iostream((iostream *)local_310);
                            std::ios::~ios(piVar20);
                            local_40c[0] = puVar24;
                            local_3cc[0] = puVar19;
                            std::stringbuf::~stringbuf(asStack_404);
                            std::istream::~istream((istream *)local_40c);
                            std::ios::~ios((ios *)local_3cc);
                            ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
                            ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
                            std::string::~string(asStack_6ac);
                            std::string::~string(asStack_6b8);
                            std::string::~string(asStack_6c4);
                            return 2;
                          }
                          uVar4 = std::string::data();
                          iVar8 = _stricmp(uVar4,"if");
                          if (iVar8 == 0) {
                            if (*(int *)(this + 0x620) == 0) {
                              std::string::assign(param_2,"\"if\" not allowed on the highest level!"
                                                 );
                              local_40c[0] = puVar24;
                              local_3cc[0] = puVar19;
                              std::stringbuf::~stringbuf(asStack_404);
                              std::istream::~istream((istream *)local_40c);
                              std::ios::~ios((ios *)local_3cc);
                              ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
                              ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
                              std::string::~string(asStack_6ac);
                              std::string::~string(asStack_6b8);
                              std::string::~string(asStack_6c4);
                              return 2;
                            }
                            if (iVar14 == 0) {
                              std::string::assign(param_2,"\"if\" requires a expression!");
                              local_40c[0] = puVar24;
                              local_3cc[0] = puVar19;
                              std::stringbuf::~stringbuf(asStack_404);
                              std::istream::~istream((istream *)local_40c);
                              std::ios::~ios((ios *)local_3cc);
                              ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
                              ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
                              std::string::~string(asStack_6ac);
                              std::string::~string(asStack_6b8);
                              std::string::~string(asStack_6c4);
                              return 2;
                            }
                            if (3 < iVar14) {
                              std::string::assign(param_2,"Syntax error in boolean expression!");
                              local_40c[0] = puVar24;
                              local_3cc[0] = puVar19;
                              std::stringbuf::~stringbuf(asStack_404);
                              std::istream::~istream((istream *)local_40c);
                              std::ios::~ios((ios *)local_3cc);
                              ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
                              ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
                              std::string::~string(asStack_6ac);
                              std::string::~string(asStack_6b8);
                              std::string::~string(asStack_6c4);
                              return 2;
                            }
                            cVar16 = __ZN4dice4ref22io10OldConsole15calcBooleanExprERKSsS5_S5_Ru7__bool8RSs
                                               (this,asStack_190,auStack_184,auStack_178,&local_70e,
                                                param_2);
                            if (cVar16 != '\0') {
                              incDepth(this);
                              *(undefined1 *)(*(int *)(this + 0x61c) + 0x5c) = local_70e;
                              *(undefined1 *)(*(int *)(this + 0x61c) + 0x5e) = 1;
                              *(undefined1 *)(*(int *)(this + 0x61c) + 0x5d) = local_70e;
                              local_40c[0] = puVar24;
                              local_3cc[0] = puVar19;
                              std::stringbuf::~stringbuf(asStack_404);
                              std::istream::~istream((istream *)local_40c);
                              std::ios::~ios((ios *)local_3cc);
                              ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
                              ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
                              std::string::~string(asStack_6ac);
                              std::string::~string(asStack_6b8);
                              std::string::~string(asStack_6c4);
                              return 1;
                            }
                            local_40c[0] = puVar24;
                            local_3cc[0] = puVar19;
                            std::stringbuf::~stringbuf(asStack_404);
                            std::istream::~istream((istream *)local_40c);
                            std::ios::~ios((ios *)local_3cc);
                            ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
                            ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
                            std::string::~string(asStack_6ac);
                            std::string::~string(asStack_6b8);
                            std::string::~string(asStack_6c4);
                            return 2;
                          }
                          uVar4 = std::string::data();
                          iVar8 = _stricmp(uVar4,"endIf");
                          if (iVar8 == 0) {
                            if (0 < iVar14) {
                              std::string::assign(param_2,"\"endIf\" takes no arguments!");
                              local_40c[0] = puVar24;
                              local_3cc[0] = puVar19;
                              std::stringbuf::~stringbuf(asStack_404);
                              std::istream::~istream((istream *)local_40c);
                              std::ios::~ios((ios *)local_3cc);
                              ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
                              ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
                              std::string::~string(asStack_6ac);
                              std::string::~string(asStack_6b8);
                              std::string::~string(asStack_6c4);
                              return 2;
                            }
                            if (*(char *)(*(int *)(this + 0x61c) + 0x5e) != '\0') {
                              decDepth(this);
                              local_40c[0] = puVar24;
                              local_3cc[0] = puVar19;
                              std::stringbuf::~stringbuf(asStack_404);
                              std::istream::~istream((istream *)local_40c);
                              std::ios::~ios((ios *)local_3cc);
                              ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
                              ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
                              std::string::~string(asStack_6ac);
                              std::string::~string(asStack_6b8);
                              std::string::~string(asStack_6c4);
                              return 1;
                            }
                            std::string::assign(param_2,
                                                "Can not have an \"endIf\" without an \"if\"!");
                            local_40c[0] = puVar24;
                            local_3cc[0] = puVar19;
                            std::stringbuf::~stringbuf(asStack_404);
                            std::istream::~istream((istream *)local_40c);
                            std::ios::~ios((ios *)local_3cc);
                            ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
                            ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
                            std::string::~string(asStack_6ac);
                            std::string::~string(asStack_6b8);
                            std::string::~string(asStack_6c4);
                            return 2;
                          }
                          uVar4 = std::string::data();
                          iVar8 = _stricmp(uVar4,"else");
                          if (iVar8 == 0) {
                            if (0 < iVar14) {
                              std::string::assign(param_2,"\"else\" takes no arguments!");
                              local_40c[0] = puVar24;
                              local_3cc[0] = puVar19;
                              std::stringbuf::~stringbuf(asStack_404);
                              std::istream::~istream((istream *)local_40c);
                              std::ios::~ios((ios *)local_3cc);
                              ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
                              ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
                              std::string::~string(asStack_6ac);
                              std::string::~string(asStack_6b8);
                              std::string::~string(asStack_6c4);
                              return 2;
                            }
                            iVar8 = *(int *)(this + 0x61c);
                            if (*(char *)(iVar8 + 0x5e) != '\0') {
                              if (*(char *)(iVar8 + 0x5f) == '\0') {
                                *(char *)(iVar8 + 0x5c) =
                                     (char)((ulonglong)
                                            (LZCOUNT((uint)*(byte *)(iVar8 + 0x5d)) << 0x20) >> 0x25
                                           );
                                *(undefined1 *)(*(int *)(this + 0x61c) + 0x5f) = 1;
                                local_40c[0] = puVar24;
                                local_3cc[0] = puVar19;
                                std::stringbuf::~stringbuf(asStack_404);
                                std::istream::~istream((istream *)local_40c);
                                std::ios::~ios((ios *)local_3cc);
                                ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
                                ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
                                std::string::~string(asStack_6ac);
                                std::string::~string(asStack_6b8);
                                std::string::~string(asStack_6c4);
                                return 1;
                              }
                              std::string::assign(param_2,
                                                  "Can not have an \"else\" after an \"else\"!");
                              local_40c[0] = puVar24;
                              local_3cc[0] = puVar19;
                              std::stringbuf::~stringbuf(asStack_404);
                              std::istream::~istream((istream *)local_40c);
                              std::ios::~ios((ios *)local_3cc);
                              ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
                              ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
                              std::string::~string(asStack_6ac);
                              std::string::~string(asStack_6b8);
                              std::string::~string(asStack_6c4);
                              return 2;
                            }
                            std::string::assign(param_2,
                                                "Can not have an \"else\" without an \"if\"!");
                            local_40c[0] = puVar24;
                            local_3cc[0] = puVar19;
                            std::stringbuf::~stringbuf(asStack_404);
                            std::istream::~istream((istream *)local_40c);
                            std::ios::~ios((ios *)local_3cc);
                            ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
                            ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
                            std::string::~string(asStack_6ac);
                            std::string::~string(asStack_6b8);
                            std::string::~string(asStack_6c4);
                            return 2;
                          }
                          uVar4 = std::string::data();
                          iVar8 = _stricmp(uVar4,"elseIf");
                          if (iVar8 == 0) {
                            iVar8 = *(int *)(this + 0x61c);
                            if (*(char *)(iVar8 + 0x5e) == '\0') {
                              std::string::assign(param_2,
                                                  "Can not have an \"elseIf\" without an \"if\"!");
                              local_40c[0] = puVar24;
                              local_3cc[0] = puVar19;
                              std::stringbuf::~stringbuf(asStack_404);
                              std::istream::~istream((istream *)local_40c);
                              std::ios::~ios((ios *)local_3cc);
                              ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
                              ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
                              std::string::~string(asStack_6ac);
                              std::string::~string(asStack_6b8);
                              std::string::~string(asStack_6c4);
                              return 2;
                            }
                            if (*(char *)(iVar8 + 0x5f) != '\0') {
                              std::string::assign(param_2,
                                                  "Can not have an \"elseIf\" after an \"else\"!");
                              local_40c[0] = puVar24;
                              local_3cc[0] = puVar19;
                              std::stringbuf::~stringbuf(asStack_404);
                              std::istream::~istream((istream *)local_40c);
                              std::ios::~ios((ios *)local_3cc);
                              ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
                              ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
                              std::string::~string(asStack_6ac);
                              std::string::~string(asStack_6b8);
                              std::string::~string(asStack_6c4);
                              return 2;
                            }
                            if (iVar14 == 0) {
                              std::string::assign(param_2,"\"elseIf\" requires a expression!");
                              local_40c[0] = puVar24;
                              local_3cc[0] = puVar19;
                              std::stringbuf::~stringbuf(asStack_404);
                              std::istream::~istream((istream *)local_40c);
                              std::ios::~ios((ios *)local_3cc);
                              ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
                              ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
                              std::string::~string(asStack_6ac);
                              std::string::~string(asStack_6b8);
                              std::string::~string(asStack_6c4);
                              return 2;
                            }
                            if (iVar14 < 4) {
                              if (*(char *)(iVar8 + 0x5d) != '\0') {
                                *(undefined1 *)(iVar8 + 0x5c) = 0;
                                local_40c[0] = puVar24;
                                local_3cc[0] = puVar19;
                                std::stringbuf::~stringbuf(asStack_404);
                                std::istream::~istream((istream *)local_40c);
                                std::ios::~ios((ios *)local_3cc);
                                ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
                                ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
                                std::string::~string(asStack_6ac);
                                std::string::~string(asStack_6b8);
                                std::string::~string(asStack_6c4);
                                return 1;
                              }
                              cVar16 = __ZN4dice4ref22io10OldConsole15calcBooleanExprERKSsS5_S5_Ru7__bool8RSs
                                                 (this,asStack_190,auStack_184,auStack_178,
                                                  &local_70d,param_2);
                              if (cVar16 != '\0') {
                                *(undefined1 *)(*(int *)(this + 0x61c) + 0x5c) = local_70d;
                                *(undefined1 *)(*(int *)(this + 0x61c) + 0x5d) = local_70d;
                                local_40c[0] = puVar24;
                                local_3cc[0] = puVar19;
                                std::stringbuf::~stringbuf(asStack_404);
                                std::istream::~istream((istream *)local_40c);
                                std::ios::~ios((ios *)local_3cc);
                                ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
                                ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
                                std::string::~string(asStack_6ac);
                                std::string::~string(asStack_6b8);
                                std::string::~string(asStack_6c4);
                                return 1;
                              }
                              local_40c[0] = puVar24;
                              local_3cc[0] = puVar19;
                              std::stringbuf::~stringbuf(asStack_404);
                              std::istream::~istream((istream *)local_40c);
                              std::ios::~ios((ios *)local_3cc);
                              ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
                              ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
                              std::string::~string(asStack_6ac);
                              std::string::~string(asStack_6b8);
                              std::string::~string(asStack_6c4);
                              return 2;
                            }
                            std::string::assign(param_2,"Syntax error in boolean expression!");
                            local_40c[0] = puVar24;
                            local_3cc[0] = puVar19;
                            std::stringbuf::~stringbuf(asStack_404);
                            std::istream::~istream((istream *)local_40c);
                            std::ios::~ios((ios *)local_3cc);
                            ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
                            ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
                            std::string::~string(asStack_6ac);
                            std::string::~string(asStack_6b8);
                            std::string::~string(asStack_6c4);
                            return 2;
                          }
                          uVar4 = std::string::data();
                          iVar8 = _strnicmp(uVar4,"v_",2);
                          if (iVar8 == 0) {
                            Metrowerks::compressed_pair<std::string,rep_s,std::allocator<char>>::
                            compressed_pair();
                            std::string::zero();
                            cVar16 = __ZN4dice4ref22io10OldConsole21exchangeVarsAndConstsERKSsRSsS6_
                                               (this,asStack_6ac,param_2,asStack_664);
                            if (cVar16 == '\0') {
                              std::string::assign(param_2,asStack_664);
                              std::string::~string(asStack_664);
                              local_40c[0] = puVar24;
                              local_3cc[0] = puVar19;
                              std::stringbuf::~stringbuf(asStack_404);
                              std::istream::~istream((istream *)local_40c);
                              std::ios::~ios((ios *)local_3cc);
                              ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
                              ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
                              std::string::~string(asStack_6ac);
                              std::string::~string(asStack_6b8);
                              std::string::~string(asStack_6c4);
                              return 2;
                            }
                            iVar8 = std::string::size(asStack_190);
                            if (iVar8 != 0) {
                              if ((iVar14 == 2) &&
                                 (iVar8 = std::string::compare(asStack_190,"="), iVar8 == 0)) {
                                __ZN4dice4ref22io10OldConsole11setVariableERKSsS5_
                                          (this,asStack_6ac,auStack_184);
                                std::string::~string(asStack_664);
                                local_40c[0] = puVar24;
                                local_3cc[0] = puVar19;
                                std::stringbuf::~stringbuf(asStack_404);
                                std::istream::~istream((istream *)local_40c);
                                std::ios::~ios((ios *)local_3cc);
                                ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
                                ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
                                std::string::~string(asStack_6ac);
                                std::string::~string(asStack_6b8);
                                std::string::~string(asStack_6c4);
                                return 1;
                              }
                              std::string::assign(param_2,"Wrong syntax!");
                              std::string::~string(asStack_664);
                              local_40c[0] = puVar24;
                              local_3cc[0] = puVar19;
                              std::stringbuf::~stringbuf(asStack_404);
                              std::istream::~istream((istream *)local_40c);
                              std::ios::~ios((ios *)local_3cc);
                              ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
                              ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
                              std::string::~string(asStack_6ac);
                              std::string::~string(asStack_6b8);
                              std::string::~string(asStack_6c4);
                              return 2;
                            }
                            std::string::~string(asStack_664);
                            local_40c[0] = puVar24;
                            local_3cc[0] = puVar19;
                            std::stringbuf::~stringbuf(asStack_404);
                            std::istream::~istream((istream *)local_40c);
                            std::ios::~ios((ios *)local_3cc);
                            ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
                            ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
                            std::string::~string(asStack_6ac);
                            std::string::~string(asStack_6b8);
                            std::string::~string(asStack_6c4);
                            return 0;
                          }
                          uVar4 = std::string::data();
                          iVar8 = _strnicmp(uVar4,"c_",2);
                          if (iVar8 == 0) {
                            if (iVar14 != 0) {
                              std::string::assign(param_2,"Wrong syntax!");
                              local_40c[0] = puVar24;
                              local_3cc[0] = puVar19;
                              std::stringbuf::~stringbuf(asStack_404);
                              std::istream::~istream((istream *)local_40c);
                              std::ios::~ios((ios *)local_3cc);
                              ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
                              ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
                              std::string::~string(asStack_6ac);
                              std::string::~string(asStack_6b8);
                              std::string::~string(asStack_6c4);
                              return 2;
                            }
                            Metrowerks::compressed_pair<std::string,rep_s,std::allocator<char>>::
                            compressed_pair();
                            std::string::zero();
                            cVar16 = __ZN4dice4ref22io10OldConsole21exchangeVarsAndConstsERKSsRSsS6_
                                               (this,asStack_6ac,param_2,asStack_658);
                            if (cVar16 != '\0') {
                              std::string::~string(asStack_658);
                              local_40c[0] = puVar24;
                              local_3cc[0] = puVar19;
                              std::stringbuf::~stringbuf(asStack_404);
                              std::istream::~istream((istream *)local_40c);
                              std::ios::~ios((ios *)local_3cc);
                              ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
                              ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
                              std::string::~string(asStack_6ac);
                              std::string::~string(asStack_6b8);
                              std::string::~string(asStack_6c4);
                              return 0;
                            }
                            std::string::assign(param_2,asStack_658);
                            std::string::~string(asStack_658);
                            local_40c[0] = puVar24;
                            local_3cc[0] = puVar19;
                            std::stringbuf::~stringbuf(asStack_404);
                            std::istream::~istream((istream *)local_40c);
                            std::ios::~ios((ios *)local_3cc);
                            ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
                            ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
                            std::string::~string(asStack_6ac);
                            std::string::~string(asStack_6b8);
                            std::string::~string(asStack_6c4);
                            return 2;
                          }
                          uVar4 = std::string::data();
                          iVar8 = _stricmp(uVar4,"alias");
                          if (iVar8 == 0) {
                            if (iVar14 != 1) {
                              if (iVar14 == 2) {
                                uVar4 = __ZN4dice4ref22io10OldConsole8addAliasERSsS4_S4_
                                                  (this,asStack_190,auStack_184,param_2);
                                local_40c[0] = puVar24;
                                local_3cc[0] = puVar19;
                                std::stringbuf::~stringbuf(asStack_404);
                                std::istream::~istream((istream *)local_40c);
                                std::ios::~ios((ios *)local_3cc);
                                ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
                                ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
                                std::string::~string(asStack_6ac);
                                std::string::~string(asStack_6b8);
                                std::string::~string(asStack_6c4);
                                return uVar4;
                              }
                              std::string::assign(param_2,"Wrong syntax!: most have 2 arg.");
                              local_40c[0] = puVar24;
                              local_3cc[0] = puVar19;
                              std::stringbuf::~stringbuf(asStack_404);
                              std::istream::~istream((istream *)local_40c);
                              std::ios::~ios((ios *)local_3cc);
                              ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
                              ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
                              std::string::~string(asStack_6ac);
                              std::string::~string(asStack_6b8);
                              std::string::~string(asStack_6c4);
                              return 2;
                            }
                            __ZNKSt14__tree_deleterISt4pairIKSsSsENSt18__map_do_transformISsSsN4dice4ref219NoCaseStringCompareESaIS3_ELu7__bool80EE13value_compareESaIS3_EE4findISsEENSM_18__generic_iteratorILu7__bool80EEERKT_
                                      (&local_700,this + 0x628,asStack_6ac);
                            local_70c = local_700;
                            std::
                            __tree<std::pair<std::string_const,std::string>,std::__map_do_transform<std::string,std::string,dice::ref2::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                            ::end();
                            if (local_70c == local_6fc) {
                              local_40c[0] = puVar24;
                              local_3cc[0] = puVar19;
                              std::stringbuf::~stringbuf(asStack_404);
                              std::istream::~istream((istream *)local_40c);
                              std::ios::~ios((ios *)local_3cc);
                              ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
                              ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
                              std::string::~string(asStack_6ac);
                              std::string::~string(asStack_6b8);
                              std::string::~string(asStack_6c4);
                              return 1;
                            }
                            std::operator+((char *)asStack_604,(string *)"Alias: ");
                            std::operator+(asStack_5f8,(char *)asStack_604);
                            std::operator+(asStack_5ec,asStack_5f8,ZEXT48(local_70c) + 0x18);
                            std::operator+(asStack_5e0,(char *)asStack_5ec);
                            std::string::assign(param_2,asStack_5e0);
                            std::string::~string(asStack_5e0);
                            std::string::~string(asStack_5ec);
                            std::string::~string(asStack_5f8);
                            std::string::~string(asStack_604);
                            local_40c[0] = puVar24;
                            local_3cc[0] = puVar19;
                            std::stringbuf::~stringbuf(asStack_404);
                            std::istream::~istream((istream *)local_40c);
                            std::ios::~ios((ios *)local_3cc);
                            ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
                            ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
                            std::string::~string(asStack_6ac);
                            std::string::~string(asStack_6b8);
                            std::string::~string(asStack_6c4);
                            return 0;
                          }
                          uVar4 = std::string::data();
                          iVar8 = _stricmp(uVar4,"listalias");
                          if (iVar8 == 0) {
                            if (iVar14 == 0) {
                              std::
                              __tree<std::pair<std::string_const,std::string>,std::__map_do_transform<std::string,std::string,dice::ref2::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                              ::begin();
                              local_70c = local_6f8;
                              while (std::
                                     __tree<std::pair<std::string_const,std::string>,std::__map_do_transform<std::string,std::string,dice::ref2::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                                     ::end(), local_70c != local_6f4) {
                                std::operator+((char *)asStack_5d4,(string *)"Alias: ");
                                std::operator+(asStack_5c8,(char *)asStack_5d4);
                                std::operator+(asStack_5bc,asStack_5c8,ZEXT48(local_70c) + 0x18);
                                std::operator+(asStack_5b0,(char *)asStack_5bc);
                                (**(code **)(*(int *)this + 0x10))(this,asStack_5b0);
                                std::string::~string(asStack_5b0);
                                std::string::~string(asStack_5bc);
                                std::string::~string(asStack_5c8);
                                std::string::~string(asStack_5d4);
                                std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>
                                ::increment(&local_70c);
                              }
                              local_40c[0] = puVar24;
                              local_3cc[0] = puVar19;
                              std::stringbuf::~stringbuf(asStack_404);
                              std::istream::~istream((istream *)local_40c);
                              std::ios::~ios((ios *)local_3cc);
                              ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
                              ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
                              std::string::~string(asStack_6ac);
                              std::string::~string(asStack_6b8);
                              std::string::~string(asStack_6c4);
                              return 1;
                            }
                            std::string::assign(param_2,"Wrong syntax!");
                            local_40c[0] = puVar24;
                            local_3cc[0] = puVar19;
                            std::stringbuf::~stringbuf(asStack_404);
                            std::istream::~istream((istream *)local_40c);
                            std::ios::~ios((ios *)local_3cc);
                            ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
                            ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
                            std::string::~string(asStack_6ac);
                            std::string::~string(asStack_6b8);
                            std::string::~string(asStack_6c4);
                            return 2;
                          }
                          uVar4 = std::string::data();
                          iVar8 = _stricmp(uVar4,"unalias");
                          if (iVar8 == 0) {
                            if (iVar14 != 1) {
                              std::string::assign(param_2,"Wrong syntax!: most have 1 arg.");
                              local_40c[0] = puVar24;
                              local_3cc[0] = puVar19;
                              std::stringbuf::~stringbuf(asStack_404);
                              std::istream::~istream((istream *)local_40c);
                              std::ios::~ios((ios *)local_3cc);
                              ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
                              ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
                              std::string::~string(asStack_6ac);
                              std::string::~string(asStack_6b8);
                              std::string::~string(asStack_6c4);
                              return 2;
                            }
                            __ZNKSt14__tree_deleterISt4pairIKSsSsENSt18__map_do_transformISsSsN4dice4ref219NoCaseStringCompareESaIS3_ELu7__bool80EE13value_compareESaIS3_EE4findISsEENSM_18__generic_iteratorILu7__bool80EEERKT_
                                      (&local_6f0,this + 0x628,asStack_190);
                            local_70c = local_6f0;
                            std::
                            __tree<std::pair<std::string_const,std::string>,std::__map_do_transform<std::string,std::string,dice::ref2::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                            ::end();
                            if (local_70c != local_6ec) {
                              local_6e8 = local_70c;
                              __ZNSt14__tree_deleterISt4pairIKSsSsENSt18__map_do_transformISsSsN4dice4ref219NoCaseStringCompareESaIS3_ELu7__bool80EE13value_compareESaIS3_EE18__generic_iteratorILu7__bool80EEC1ERKSO_
                                        (auStack_6c8,&local_6e8);
                              __ZNSt6__treeISt4pairIKSsSsENSt18__map_do_transformISsSsN4dice4ref219NoCaseStringCompareESaIS3_ELu7__bool80EE13value_compareESaIS3_EE5eraseENSt14__tree_deleterIS3_SL_SaIS3_EE18__generic_iteratorILu7__bool80EEE
                                        (this + 0x628,auStack_6c8);
                            }
                            local_40c[0] = puVar24;
                            local_3cc[0] = puVar19;
                            std::stringbuf::~stringbuf(asStack_404);
                            std::istream::~istream((istream *)local_40c);
                            std::ios::~ios((ios *)local_3cc);
                            ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
                            ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
                            std::string::~string(asStack_6ac);
                            std::string::~string(asStack_6b8);
                            std::string::~string(asStack_6c4);
                            return 1;
                          }
                          bVar3 = false;
                          uVar4 = std::string::data();
                          iVar8 = _stricmp(uVar4,"run");
                          if (iVar8 == 0) {
                            if ((param_4 & 2) == 0) {
                              local_40c[0] = puVar24;
                              local_3cc[0] = puVar19;
                              std::stringbuf::~stringbuf(asStack_404);
                              std::istream::~istream((istream *)local_40c);
                              std::ios::~ios((ios *)local_3cc);
                              ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
                              ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
                              std::string::~string(asStack_6ac);
                              std::string::~string(asStack_6b8);
                              std::string::~string(asStack_6c4);
                              return 1;
                            }
                            bVar3 = true;
                          }
                          uVar4 = std::string::data();
                          iVar8 = _stricmp(uVar4,"include");
                          bVar2 = iVar8 != 0;
                          if (!bVar2) {
                            bVar3 = true;
                          }
                          for (iVar8 = 0;
                              (iVar12 = std::string::get_pointer(),
                              *(char *)(iVar12 + iVar8) != '\0' &&
                              (iVar12 = std::string::get_pointer(), *(char *)(iVar12 + iVar8) != '.'
                              )); iVar8 = iVar8 + 1) {
                          }
                          std::string::substr((ulong)asStack_5a4,(ulong)asStack_6ac);
                          std::string::assign(asStack_6c4,asStack_5a4);
                          std::string::~string(asStack_5a4);
                          iVar12 = std::string::get_pointer();
                          if (((*(char *)(iVar12 + iVar8) != '.') && (!bVar3)) && (!bVar1)) {
                            std::string::assign(param_2,"Wrong syntax!");
                            local_40c[0] = puVar24;
                            local_3cc[0] = puVar19;
                            std::stringbuf::~stringbuf(asStack_404);
                            std::istream::~istream((istream *)local_40c);
                            std::ios::~ios((ios *)local_3cc);
                            ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
                            ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
                            std::string::~string(asStack_6ac);
                            std::string::~string(asStack_6b8);
                            std::string::~string(asStack_6c4);
                            return 2;
                          }
                          local_58 = 0;
                          Metrowerks::compressed_pair<std::string,rep_s,std::allocator<char>>::
                          compressed_pair();
                          std::string::zero();
                          uVar22 = ZEXT48("");
                          lVar23 = 0;
                          do {
                            iVar12 = (int)lVar23;
                            if (iVar14 <= iVar12) {
LAB_002966e0:
                              iVar14 = (int)lVar18;
                              if ((!bVar3) && (!bVar1)) {
                                do {
                                  iVar8 = iVar8 + 1;
                                  iVar12 = std::string::get_pointer();
                                } while (*(char *)(iVar12 + iVar8) != '\0');
                                std::string::size(asStack_6ac);
                                std::string::substr((ulong)asStack_598,(ulong)asStack_6ac);
                                std::string::assign(asStack_6b8,asStack_598);
                                std::string::~string(asStack_598);
                                lVar23 = __ZNK4dice4ref214ConsoleObjects16getConsoleObjectERKSsS4_
                                                   (&mainConsoleObjects,asStack_6c4,asStack_6b8);
                                if (lVar23 == 0) {
                                  std::string::assign(param_2,"Unknown object or method!");
                                  std::string::~string(asStack_64c);
                                  local_40c[0] = puVar24;
                                  local_3cc[0] = puVar19;
                                  std::stringbuf::~stringbuf(asStack_404);
                                  std::istream::~istream((istream *)local_40c);
                                  std::ios::~ios((ios *)local_3cc);
                                  ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
                                  ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
                                  std::string::~string(asStack_6ac);
                                  std::string::~string(asStack_6b8);
                                  std::string::~string(asStack_6c4);
                                  return 2;
                                }
                                cVar16 = (**(code **)(*(int *)lVar23 + 0x2c))();
                                if (cVar16 == '\0') {
                                  std::string::assign(param_2,"Method is not active!");
                                  std::string::~string(asStack_64c);
                                  local_40c[0] = puVar24;
                                  local_3cc[0] = puVar19;
                                  std::stringbuf::~stringbuf(asStack_404);
                                  std::istream::~istream((istream *)local_40c);
                                  std::ios::~ios((ios *)local_3cc);
                                  ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
                                  ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
                                  std::string::~string(asStack_6ac);
                                  std::string::~string(asStack_6b8);
                                  std::string::~string(asStack_6c4);
                                  return 2;
                                }
                                uVar22 = (**(code **)(*(int *)lVar23 + 0x18))(lVar23);
                                if ((uVar22 & 4) == 0) {
                                  uVar22 = (**(code **)(*(int *)lVar23 + 0x18))(lVar23);
                                  if ((param_4 & uVar22) == 0) {
                                    std::string::assign(param_2,"Unauthorised method!");
                                    std::string::~string(asStack_64c);
                                    local_40c[0] = puVar24;
                                    local_3cc[0] = puVar19;
                                    std::stringbuf::~stringbuf(asStack_404);
                                    std::istream::~istream((istream *)local_40c);
                                    std::ios::~ios((ios *)local_3cc);
                                    ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
                                    ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
                                    std::string::~string(asStack_6ac);
                                    std::string::~string(asStack_6b8);
                                    std::string::~string(asStack_6c4);
                                    return 2;
                                  }
                                }
                                else {
                                  if (this[0x624] == (OldConsole)0x0) {
                                    std::string::assign(param_2,"Unauthorised method!");
                                    std::string::~string(asStack_64c);
                                    local_40c[0] = puVar24;
                                    local_3cc[0] = puVar19;
                                    std::stringbuf::~stringbuf(asStack_404);
                                    std::istream::~istream((istream *)local_40c);
                                    std::ios::~ios((ios *)local_3cc);
                                    ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
                                    ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
                                    std::string::~string(asStack_6ac);
                                    std::string::~string(asStack_6b8);
                                    std::string::~string(asStack_6c4);
                                    return 2;
                                  }
                                  if ((param_4 & 2) == 0) {
                                    std::string::assign(param_2,"Unauthorised method!");
                                    std::string::~string(asStack_64c);
                                    local_40c[0] = puVar24;
                                    local_3cc[0] = puVar19;
                                    std::stringbuf::~stringbuf(asStack_404);
                                    std::istream::~istream((istream *)local_40c);
                                    std::ios::~ios((ios *)local_3cc);
                                    ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
                                    ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
                                    std::string::~string(asStack_6ac);
                                    std::string::~string(asStack_6b8);
                                    std::string::~string(asStack_6c4);
                                    return 2;
                                  }
                                }
                                iVar8 = (**(code **)(*(int *)lVar23 + 0x14))(lVar23);
                                if ((iVar8 == 2) && (iVar14 != 0)) {
                                  std::string::assign(param_2,"Property is only readable!");
                                  std::string::~string(asStack_64c);
                                  local_40c[0] = puVar24;
                                  local_3cc[0] = puVar19;
                                  std::stringbuf::~stringbuf(asStack_404);
                                  std::istream::~istream((istream *)local_40c);
                                  std::ios::~ios((ios *)local_3cc);
                                  ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
                                  ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
                                  std::string::~string(asStack_6ac);
                                  std::string::~string(asStack_6b8);
                                  std::string::~string(asStack_6c4);
                                  return 2;
                                }
                                iVar8 = (**(code **)(*(int *)lVar23 + 0x14))(lVar23);
                                if ((iVar8 == 3) && (iVar14 == 0)) {
                                  std::string::assign(param_2,"Property is only setable!");
                                  std::string::~string(asStack_64c);
                                  local_40c[0] = puVar24;
                                  local_3cc[0] = puVar19;
                                  std::stringbuf::~stringbuf(asStack_404);
                                  std::istream::~istream((istream *)local_40c);
                                  std::ios::~ios((ios *)local_3cc);
                                  ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
                                  ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
                                  std::string::~string(asStack_6ac);
                                  std::string::~string(asStack_6b8);
                                  std::string::~string(asStack_6c4);
                                  return 2;
                                }
                                iVar8 = (**(code **)(*(int *)lVar23 + 0x14))(lVar23);
                                if (((iVar8 == 1) ||
                                    (iVar8 = (**(code **)(*(int *)lVar23 + 0x14))(lVar23),
                                    iVar8 == 3)) && (1 < iVar14)) {
                                  std::string::assign(param_2,"Properties only takes one argument!")
                                  ;
                                  std::string::~string(asStack_64c);
                                  local_40c[0] = puVar24;
                                  local_3cc[0] = puVar19;
                                  std::stringbuf::~stringbuf(asStack_404);
                                  std::istream::~istream((istream *)local_40c);
                                  std::ios::~ios((ios *)local_3cc);
                                  ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
                                  ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
                                  std::string::~string(asStack_6ac);
                                  std::string::~string(asStack_6b8);
                                  std::string::~string(asStack_6c4);
                                  return 2;
                                }
                                iVar8 = (**(code **)(*(int *)lVar23 + 0x24))(lVar23);
                                if (iVar14 < iVar8) {
                                  std::ios::ios((ios *)local_24c);
                                  std::iostream::iostream
                                            ((iostream *)local_290,(streambuf *)&PTR_PTR_0096832c);
                                  local_290[0] = &PTR__stringstream_00968290;
                                  local_24c[0] = &PTR__stringstream_009682b8;
                                  local_288 = &PTR__stringstream_009682a4;
                                  std::stringbuf::stringbuf(asStack_284,0x18);
                                  iVar8 = (**(code **)(*(int *)lVar23 + 0x24))(lVar23);
                                  poVar11 = std::operator<<((ostream *)&local_288,
                                                                                                                        
                                                  "Too few arguments, the min no of arguments is ");
                                  poVar11 = (ostream *)std::ostream::operator<<(poVar11,iVar8);
                                  std::operator<<(poVar11,"!");
                                  std::stringstream::str();
                                  std::string::assign(param_2,asStack_58c);
                                  std::string::~string(asStack_58c);
                                  local_290[0] = &PTR__stringstream_00968290;
                                  local_24c[0] = &PTR__stringstream_009682b8;
                                  local_288 = &PTR__stringstream_009682a4;
                                  std::stringbuf::~stringbuf(asStack_284);
                                  std::iostream::~iostream((iostream *)local_290);
                                  std::ios::~ios((ios *)local_24c);
                                  std::string::~string(asStack_64c);
                                  local_40c[0] = puVar24;
                                  local_3cc[0] = puVar19;
                                  std::stringbuf::~stringbuf(asStack_404);
                                  std::istream::~istream((istream *)local_40c);
                                  std::ios::~ios((ios *)local_3cc);
                                  ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
                                  ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
                                  std::string::~string(asStack_6ac);
                                  std::string::~string(asStack_6b8);
                                  std::string::~string(asStack_6c4);
                                  return 2;
                                }
                                iVar8 = (**(code **)(*(int *)lVar23 + 0x28))(lVar23);
                                if (iVar8 < iVar14) {
                                  std::ios::ios((ios *)local_1cc);
                                  std::iostream::iostream
                                            ((iostream *)local_210,(streambuf *)&PTR_PTR_0096832c);
                                  local_210[0] = &PTR__stringstream_00968290;
                                  local_1cc[0] = &PTR__stringstream_009682b8;
                                  local_208 = &PTR__stringstream_009682a4;
                                  std::stringbuf::stringbuf(asStack_204,0x18);
                                  iVar8 = (**(code **)(*(int *)lVar23 + 0x28))(lVar23);
                                  poVar11 = std::operator<<((ostream *)&local_208,
                                                                                                                        
                                                  "Too many arguments, the max no of arguments is ")
                                  ;
                                  poVar11 = (ostream *)std::ostream::operator<<(poVar11,iVar8);
                                  std::operator<<(poVar11,"!");
                                  std::stringstream::str();
                                  std::string::assign(param_2,asStack_580);
                                  std::string::~string(asStack_580);
                                  local_210[0] = &PTR__stringstream_00968290;
                                  local_1cc[0] = &PTR__stringstream_009682b8;
                                  local_208 = &PTR__stringstream_009682a4;
                                  std::stringbuf::~stringbuf(asStack_204);
                                  std::iostream::~iostream((iostream *)local_210);
                                  std::ios::~ios((ios *)local_1cc);
                                  std::string::~string(asStack_64c);
                                  local_40c[0] = puVar24;
                                  local_3cc[0] = puVar19;
                                  std::stringbuf::~stringbuf(asStack_404);
                                  std::istream::~istream((istream *)local_40c);
                                  std::ios::~ios((ios *)local_3cc);
                                  ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
                                  ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
                                  std::string::~string(asStack_6ac);
                                  std::string::~string(asStack_6b8);
                                  std::string::~string(asStack_6c4);
                                  return 2;
                                }
                                if (0 < *(int *)(*(int *)(this + 0x61c) + 0x54)) {
                                  std::string::~string(asStack_64c);
                                  local_40c[0] = puVar24;
                                  local_3cc[0] = puVar19;
                                  std::stringbuf::~stringbuf(asStack_404);
                                  std::istream::~istream((istream *)local_40c);
                                  std::ios::~ios((ios *)local_3cc);
                                  ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
                                  ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
                                  std::string::~string(asStack_6ac);
                                  std::string::~string(asStack_6b8);
                                  std::string::~string(asStack_6c4);
                                  return 1;
                                }
                                piVar15 = (int *)(**(code **)(*(int *)lVar23 + 8))(lVar23);
                                if (piVar15 == (int *)0x0) {
                                  activeMethodConsole = this;
                                  (**(code **)(*(int *)lVar23 + 0x44))
                                            (asStack_550,lVar23,asStack_190,lVar18);
                                  std::string::assign(param_2,asStack_550);
                                  std::string::~string(asStack_550);
                                }
                                else {
                                  uVar22 = (**(code **)(*piVar15 + 0x1c))();
                                  if ((uVar22 & 1) == 0) {
                                    (**(code **)(*piVar15 + 0x10))
                                              (asStack_55c,piVar15,asStack_190,lVar18,0);
                                    std::string::assign(param_2,asStack_55c);
                                    std::string::~string(asStack_55c);
                                  }
                                  else {
                                    lVar23 = console::Manager::getObjectProperty
                                                       (console::manager,(char *)piVar15[2]);
                                    if (lVar23 == 0) {
                                      std::string::assign(param_2,"Method is not active (2)!");
                                      std::string::~string(asStack_64c);
                                      local_40c[0] = puVar24;
                                      local_3cc[0] = puVar19;
                                      std::stringbuf::~stringbuf(asStack_404);
                                      std::istream::~istream((istream *)local_40c);
                                      std::ios::~ios((ios *)local_3cc);
                                      ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
                                      ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
                                      std::string::~string(asStack_6ac);
                                      std::string::~string(asStack_6b8);
                                      std::string::~string(asStack_6c4);
                                      return 2;
                                    }
                                    uVar22 = (**(code **)(*(int *)lVar23 + 0x1c))();
                                    if ((uVar22 & 1) != 0) {
                                      std::string::assign(param_2,
                                                  "Do not support MethodObjectProperty yet!");
                                      std::string::~string(asStack_64c);
                                      local_40c[0] = puVar24;
                                      local_3cc[0] = puVar19;
                                      std::stringbuf::~stringbuf(asStack_404);
                                      std::istream::~istream((istream *)local_40c);
                                      std::ios::~ios((ios *)local_3cc);
                                      ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
                                      ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
                                      std::string::~string(asStack_6ac);
                                      std::string::~string(asStack_6b8);
                                      std::string::~string(asStack_6c4);
                                      return 2;
                                    }
                                    uVar22 = (**(code **)(*(int *)lVar23 + 0x28))(lVar23,0);
                                    iVar8 = (**(code **)(*piVar15 + 0x24))(piVar15,uVar22);
                                    if (iVar8 == 0) {
                                      if ((uVar22 & 0xffffffff) == 0) {
                                        std::string::assign(param_2,"Method is not active (3)!");
                                        std::string::~string(asStack_64c);
                                        local_40c[0] = puVar24;
                                        local_3cc[0] = puVar19;
                                        std::stringbuf::~stringbuf(asStack_404);
                                        std::istream::~istream((istream *)local_40c);
                                        std::ios::~ios((ios *)local_3cc);
                                        ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
                                        ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string)
                                        ;
                                        std::string::~string(asStack_6ac);
                                        std::string::~string(asStack_6b8);
                                        std::string::~string(asStack_6c4);
                                        return 2;
                                      }
                                      (**(code **)(*piVar15 + 0x10))
                                                (asStack_568,piVar15,asStack_190,lVar18,uVar22);
                                      std::string::assign(param_2,asStack_568);
                                      std::string::~string(asStack_568);
                                    }
                                    else {
                                      (**(code **)(*piVar15 + 0x10))
                                                (asStack_574,piVar15,asStack_190,lVar18,uVar22);
                                      std::string::assign(param_2,asStack_574);
                                      std::string::~string(asStack_574);
                                    }
                                  }
                                }
                              }
                              if (0 < *(int *)(*(int *)(this + 0x61c) + 0x54)) {
                                std::string::~string(asStack_64c);
                                local_40c[0] = puVar24;
                                local_3cc[0] = puVar19;
                                std::stringbuf::~stringbuf(asStack_404);
                                std::istream::~istream((istream *)local_40c);
                                std::ios::~ios((ios *)local_3cc);
                                ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
                                ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
                                std::string::~string(asStack_6ac);
                                std::string::~string(asStack_6b8);
                                std::string::~string(asStack_6c4);
                                return 1;
                              }
                              if (bVar3) {
                                if (iVar14 < 1) {
                                  std::string::assign(param_2,
                                                  "\"run/include\" requires atleast 1 argument (filename [arg1 arg2 arg3 arg4])!"
                                                  );
                                  std::string::~string(asStack_64c);
                                  local_40c[0] = puVar24;
                                  local_3cc[0] = puVar19;
                                  std::stringbuf::~stringbuf(asStack_404);
                                  std::istream::~istream((istream *)local_40c);
                                  std::ios::~ios((ios *)local_3cc);
                                  ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
                                  ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
                                  std::string::~string(asStack_6ac);
                                  std::string::~string(asStack_6b8);
                                  std::string::~string(asStack_6c4);
                                  return 2;
                                }
                                uVar22 = 0;
                                switch(iVar14) {
                                case 1:
                                  if (bVar2) {
                                    std::string::string(asStack_544,"");
                                    std::string::string(asStack_538,"");
                                    std::string::string(asStack_52c,"");
                                    std::string::string(asStack_520,"");
                                    std::string::string(asStack_514,"");
                                    std::string::string(asStack_508,"");
                                    std::string::string(asStack_4fc,"");
                                    uVar22 = (**(code **)(*(int *)this + 0x24))
                                                       (this,asStack_190,asStack_544,asStack_538,
                                                        asStack_52c,asStack_520,param_2,asStack_514)
                                    ;
                                    std::string::~string(asStack_4fc);
                                    std::string::~string(asStack_508);
                                    std::string::~string(asStack_514);
                                    std::string::~string(asStack_520);
                                    std::string::~string(asStack_52c);
                                    std::string::~string(asStack_538);
                                    std::string::~string(asStack_544);
                                  }
                                  else {
                                    std::string::string(asStack_4f0,"");
                                    std::string::string(asStack_4e4,"");
                                    std::string::string(asStack_4d8,"");
                                    std::string::string(asStack_4cc,"");
                                    std::string::string(asStack_4c0,"");
                                    std::string::string(asStack_4b4,"");
                                    std::string::string(asStack_4a8,"");
                                    uVar22 = (**(code **)(*(int *)this + 0x28))
                                                       (this,asStack_190,asStack_4f0,asStack_4e4,
                                                        asStack_4d8,asStack_4cc,param_2,asStack_4c0)
                                    ;
                                    std::string::~string(asStack_4a8);
                                    std::string::~string(asStack_4b4);
                                    std::string::~string(asStack_4c0);
                                    std::string::~string(asStack_4cc);
                                    std::string::~string(asStack_4d8);
                                    std::string::~string(asStack_4e4);
                                    std::string::~string(asStack_4f0);
                                  }
                                  break;
                                case 2:
                                  if (bVar2) {
                                    std::string::string(asStack_49c,"");
                                    std::string::string(asStack_490,"");
                                    std::string::string(asStack_484,"");
                                    std::string::string(asStack_514,"");
                                    std::string::string(asStack_508,"");
                                    std::string::string(asStack_4fc,"");
                                    uVar22 = (**(code **)(*(int *)this + 0x24))
                                                       (this,asStack_190,auStack_184,asStack_49c,
                                                        asStack_490,asStack_484,param_2,asStack_514)
                                    ;
                                    std::string::~string(asStack_4fc);
                                    std::string::~string(asStack_508);
                                    std::string::~string(asStack_514);
                                    std::string::~string(asStack_484);
                                    std::string::~string(asStack_490);
                                    std::string::~string(asStack_49c);
                                  }
                                  else {
                                    std::string::string(asStack_478,"");
                                    std::string::string(asStack_46c,"");
                                    std::string::string(asStack_460,"");
                                    std::string::string(asStack_4c0,"");
                                    std::string::string(asStack_4b4,"");
                                    std::string::string(asStack_4a8,"");
                                    uVar22 = (**(code **)(*(int *)this + 0x28))
                                                       (this,asStack_190,auStack_184,asStack_478,
                                                        asStack_46c,asStack_460,param_2,asStack_4c0)
                                    ;
                                    std::string::~string(asStack_4a8);
                                    std::string::~string(asStack_4b4);
                                    std::string::~string(asStack_4c0);
                                    std::string::~string(asStack_460);
                                    std::string::~string(asStack_46c);
                                    std::string::~string(asStack_478);
                                  }
                                  break;
                                case 3:
                                  if (bVar2) {
                                    std::string::string(asStack_454,"");
                                    std::string::string(asStack_448,"");
                                    std::string::string(asStack_514,"");
                                    std::string::string(asStack_508,"");
                                    std::string::string(asStack_4fc,"");
                                    uVar22 = (**(code **)(*(int *)this + 0x24))
                                                       (this,asStack_190,auStack_184,auStack_178,
                                                        asStack_454,asStack_448,param_2,asStack_514)
                                    ;
                                    std::string::~string(asStack_4fc);
                                    std::string::~string(asStack_508);
                                    std::string::~string(asStack_514);
                                    std::string::~string(asStack_448);
                                    std::string::~string(asStack_454);
                                  }
                                  else {
                                    std::string::string(asStack_43c,"");
                                    std::string::string(asStack_430,"");
                                    std::string::string(asStack_4c0,"");
                                    std::string::string(asStack_4b4,"");
                                    std::string::string(asStack_4a8,"");
                                    uVar22 = (**(code **)(*(int *)this + 0x28))
                                                       (this,asStack_190,auStack_184,auStack_178,
                                                        asStack_43c,asStack_430,param_2,asStack_4c0)
                                    ;
                                    std::string::~string(asStack_4a8);
                                    std::string::~string(asStack_4b4);
                                    std::string::~string(asStack_4c0);
                                    std::string::~string(asStack_430);
                                    std::string::~string(asStack_43c);
                                  }
                                  break;
                                case 4:
                                  if (bVar2) {
                                    std::string::string(asStack_424,"");
                                    std::string::string(asStack_514,"");
                                    std::string::string(asStack_508,"");
                                    std::string::string(asStack_4fc,"");
                                    uVar22 = (**(code **)(*(int *)this + 0x24))
                                                       (this,asStack_190,auStack_184,auStack_178,
                                                        auStack_16c,asStack_424,param_2,asStack_514)
                                    ;
                                    std::string::~string(asStack_4fc);
                                    std::string::~string(asStack_508);
                                    std::string::~string(asStack_514);
                                    std::string::~string(asStack_424);
                                  }
                                  else {
                                    std::string::string(asStack_418,"");
                                    std::string::string(asStack_4c0,"");
                                    std::string::string(asStack_4b4,"");
                                    std::string::string(asStack_4a8,"");
                                    uVar22 = (**(code **)(*(int *)this + 0x28))
                                                       (this,asStack_190,auStack_184,auStack_178,
                                                        auStack_16c,asStack_418,param_2,asStack_4c0)
                                    ;
                                    std::string::~string(asStack_4a8);
                                    std::string::~string(asStack_4b4);
                                    std::string::~string(asStack_4c0);
                                    std::string::~string(asStack_418);
                                  }
                                  break;
                                case 5:
                                  if (bVar2) {
                                    std::string::string(asStack_514,"");
                                    std::string::string(asStack_508,"");
                                    std::string::string(asStack_4fc,"");
                                    uVar22 = (**(code **)(*(int *)this + 0x24))
                                                       (this,asStack_190,auStack_184,auStack_178,
                                                        auStack_16c,auStack_160,param_2,asStack_514)
                                    ;
                                    std::string::~string(asStack_4fc);
                                    std::string::~string(asStack_508);
                                    std::string::~string(asStack_514);
                                  }
                                  else {
                                    std::string::string(asStack_4c0,"");
                                    std::string::string(asStack_4b4,"");
                                    std::string::string(asStack_4a8,"");
                                    uVar22 = (**(code **)(*(int *)this + 0x28))
                                                       (this,asStack_190,auStack_184,auStack_178,
                                                        auStack_16c,auStack_160,param_2,asStack_4c0)
                                    ;
                                    std::string::~string(asStack_4a8);
                                    std::string::~string(asStack_4b4);
                                    std::string::~string(asStack_4c0);
                                  }
                                  break;
                                case 6:
                                  if (bVar2) {
                                    std::string::string(asStack_508,"");
                                    std::string::string(asStack_4fc,"");
                                    uVar22 = (**(code **)(*(int *)this + 0x24))
                                                       (this,asStack_190,auStack_184,auStack_178,
                                                        auStack_16c,auStack_160,auStack_154,param_2)
                                    ;
                                    std::string::~string(asStack_4fc);
                                    std::string::~string(asStack_508);
                                  }
                                  else {
                                    std::string::string(asStack_4b4,"");
                                    std::string::string(asStack_4a8,"");
                                    uVar22 = (**(code **)(*(int *)this + 0x28))
                                                       (this,asStack_190,auStack_184,auStack_178,
                                                        auStack_16c,auStack_160,auStack_154,param_2)
                                    ;
                                    std::string::~string(asStack_4a8);
                                    std::string::~string(asStack_4b4);
                                  }
                                  break;
                                case 7:
                                  if (bVar2) {
                                    std::string::string(asStack_4fc,"");
                                    uVar22 = (**(code **)(*(int *)this + 0x24))
                                                       (this,asStack_190,auStack_184,auStack_178,
                                                        auStack_16c,auStack_160,auStack_154,
                                                        auStack_148);
                                    std::string::~string(asStack_4fc);
                                  }
                                  else {
                                    std::string::string(asStack_4a8,"");
                                    uVar22 = (**(code **)(*(int *)this + 0x28))
                                                       (this,asStack_190,auStack_184,auStack_178,
                                                        auStack_16c,auStack_160,auStack_154,
                                                        auStack_148);
                                    std::string::~string(asStack_4a8);
                                  }
                                  break;
                                case 8:
                                  if (bVar2) {
                                    uVar22 = (**(code **)(*(int *)this + 0x24))
                                                       (this,asStack_190,auStack_184,auStack_178,
                                                        auStack_16c,auStack_160,auStack_154,
                                                        auStack_148);
                                  }
                                  else {
                                    uVar22 = (**(code **)(*(int *)this + 0x28))
                                                       (this,asStack_190,auStack_184,auStack_178,
                                                        auStack_16c,auStack_160,auStack_154,
                                                        auStack_148);
                                  }
                                  break;
                                case 9:
                                  if (bVar2) {
                                    uVar22 = (**(code **)(*(int *)this + 0x24))
                                                       (this,asStack_190,auStack_184,auStack_178,
                                                        auStack_16c,auStack_160,auStack_154,
                                                        auStack_148);
                                  }
                                  else {
                                    uVar22 = (**(code **)(*(int *)this + 0x28))
                                                       (this,asStack_190,auStack_184,auStack_178,
                                                        auStack_16c,auStack_160,auStack_154,
                                                        auStack_148);
                                  }
                                }
                                if ((uVar22 & 0xff) == 0) {
                                  std::string::~string(asStack_64c);
                                  local_40c[0] = puVar24;
                                  local_3cc[0] = puVar19;
                                  std::stringbuf::~stringbuf(asStack_404);
                                  std::istream::~istream((istream *)local_40c);
                                  std::ios::~ios((ios *)local_3cc);
                                  ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
                                  ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
                                  std::string::~string(asStack_6ac);
                                  std::string::~string(asStack_6b8);
                                  std::string::~string(asStack_6c4);
                                  return 2;
                                }
                              }
                              if (bVar1) {
                                std::string::assign(param_2,"");
                                for (iVar8 = 0; iVar8 < iVar14; iVar8 = iVar8 + 1) {
                                  std::string::append(param_2);
                                }
                                if ((local_58 & 0xff) == 0) {
                                  std::string::~string(asStack_64c);
                                  local_40c[0] = puVar24;
                                  local_3cc[0] = puVar19;
                                  std::stringbuf::~stringbuf(asStack_404);
                                  std::istream::~istream((istream *)local_40c);
                                  std::ios::~ios((ios *)local_3cc);
                                  ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
                                  ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
                                  std::string::~string(asStack_6ac);
                                  std::string::~string(asStack_6b8);
                                  std::string::~string(asStack_6c4);
                                  return 3;
                                }
                              }
                              if (((local_58 & 0xff) != 0) &&
                                 (cVar16 = __ZN4dice4ref22io10OldConsole11setVariableERKSsS5_
                                                     (this,asStack_64c,param_2), cVar16 == '\0')) {
                                (**(code **)(*(int *)this + 0x38))(this,asStack_64c,param_2);
                              }
                              std::string::~string(asStack_64c);
                              local_40c[0] = puVar24;
                              local_3cc[0] = puVar19;
                              std::stringbuf::~stringbuf(asStack_404);
                              std::istream::~istream((istream *)local_40c);
                              std::ios::~ios((ios *)local_3cc);
                              ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
                              ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
                              std::string::~string(asStack_6ac);
                              std::string::~string(asStack_6b8);
                              std::string::~string(asStack_6c4);
                              return 0;
                            }
                            uVar4 = std::string::data();
                            iVar13 = _stricmp(uVar4,uVar22 - 0x15a8);
                            if (iVar13 == 0) {
                              if (iVar14 < iVar12 + 2) {
                                std::string::assign(param_2,"A variable is required after \"->\"!");
                                std::string::~string(asStack_64c);
                                local_40c[0] = puVar24;
                                local_3cc[0] = puVar19;
                                std::stringbuf::~stringbuf(asStack_404);
                                std::istream::~istream((istream *)local_40c);
                                std::ios::~ios((ios *)local_3cc);
                                ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
                                ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
                                std::string::~string(asStack_6ac);
                                std::string::~string(asStack_6b8);
                                std::string::~string(asStack_6c4);
                                return 2;
                              }
                              if (iVar12 + 3 < iVar14) {
                                std::string::assign(param_2,
                                                  "There can only be one variable after \"->\"!");
                                std::string::~string(asStack_64c);
                                local_40c[0] = puVar24;
                                local_3cc[0] = puVar19;
                                std::stringbuf::~stringbuf(asStack_404);
                                std::istream::~istream((istream *)local_40c);
                                std::ios::~ios((ios *)local_3cc);
                                ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
                                ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
                                std::string::~string(asStack_6ac);
                                std::string::~string(asStack_6b8);
                                std::string::~string(asStack_6c4);
                                return 2;
                              }
                              psVar21 = asStack_f4 + (iVar12 + 1) * 0xc;
                              uVar4 = std::string::data();
                              iVar14 = _strnicmp(uVar4,"v_",2);
                              if (iVar14 != 0) {
                                std::string::assign(param_2,
                                                  "The variable after \"->\" must have a name that begins with \"v_\"!"
                                                  );
                                std::string::~string(asStack_64c);
                                local_40c[0] = puVar24;
                                local_3cc[0] = puVar19;
                                std::stringbuf::~stringbuf(asStack_404);
                                std::istream::~istream((istream *)local_40c);
                                std::ios::~ios((ios *)local_3cc);
                                ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
                                ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
                                std::string::~string(asStack_6ac);
                                std::string::~string(asStack_6b8);
                                std::string::~string(asStack_6c4);
                                return 2;
                              }
                              local_58 = 1;
                              std::string::assign(asStack_64c,psVar21);
                              lVar18 = lVar23;
                              goto LAB_002966e0;
                            }
                            lVar23 = lVar23 + 1;
                          } while( true );
                        }
                        if (0 < iVar14) {
                          std::string::assign(param_2,"\"endWhile\" takes no arguments!");
                          local_40c[0] = puVar24;
                          local_3cc[0] = puVar19;
                          std::stringbuf::~stringbuf(asStack_404);
                          std::istream::~istream((istream *)local_40c);
                          std::ios::~ios((ios *)local_3cc);
                          ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
                          ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
                          std::string::~string(asStack_6ac);
                          std::string::~string(asStack_6b8);
                          std::string::~string(asStack_6c4);
                          return 2;
                        }
                        uVar6 = *(uint *)(this + 0x61c);
                        uVar22 = (ulonglong)uVar6;
                        if (*(char *)(uVar6 + 0x18) == '\0') {
                          std::string::assign(param_2,
                                              "Can not have a \"endWhile\" without a \"while\"!");
                          local_40c[0] = puVar24;
                          local_3cc[0] = puVar19;
                          std::stringbuf::~stringbuf(asStack_404);
                          std::istream::~istream((istream *)local_40c);
                          std::ios::~ios((ios *)local_3cc);
                          ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
                          ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
                          std::string::~string(asStack_6ac);
                          std::string::~string(asStack_6b8);
                          std::string::~string(asStack_6c4);
                          return 2;
                        }
                        *(undefined1 *)(uVar6 + 0x18) = 0;
                        puVar10 = (undefined4 *)
                                  std::__list_deleter<std::string,std::allocator<std::string>>::tail
                                            ();
                        __ZNSt14__list_deleterISsSaISsEE18__pointer2iteratorEPNS2_4nodeE
                                  (auStack_6cc,*puVar10);
                        __ZNSt14__list_deleterISsSaISsEE5eraseENS2_16generic_iteratorILu7__bool80EEE
                                  (auStack_6d0,uVar22 + 0x1c,auStack_6cc);
                        uVar5 = uVar22 + 0x20;
                        iVar8 = 1000;
                        while( true ) {
                          Metrowerks::compressed_pair<std::string,rep_s,std::allocator<char>>::
                          compressed_pair();
                          std::string::zero();
                          Metrowerks::compressed_pair<std::string,rep_s,std::allocator<char>>::
                          compressed_pair();
                          std::string::zero();
                          Metrowerks::compressed_pair<std::string,rep_s,std::allocator<char>>::
                          compressed_pair();
                          std::string::zero();
                          cVar16 = __ZN4dice4ref22io10OldConsole21exchangeVarsAndConstsERKSsRSsS6_
                                             (this,uVar22 + 0x2c,asStack_694,param_2);
                          if (cVar16 == '\0') {
                            std::string::~string(asStack_67c);
                            std::string::~string(asStack_688);
                            std::string::~string(asStack_694);
                            local_40c[0] = puVar24;
                            local_3cc[0] = puVar19;
                            std::stringbuf::~stringbuf(asStack_404);
                            std::istream::~istream((istream *)local_40c);
                            std::ios::~ios((ios *)local_3cc);
                            ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
                            ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
                            std::string::~string(asStack_6ac);
                            std::string::~string(asStack_6b8);
                            std::string::~string(asStack_6c4);
                            return 2;
                          }
                          cVar16 = __ZN4dice4ref22io10OldConsole21exchangeVarsAndConstsERKSsRSsS6_
                                             (this,uVar22 + 0x38,asStack_688,param_2);
                          if (cVar16 == '\0') {
                            std::string::~string(asStack_67c);
                            std::string::~string(asStack_688);
                            std::string::~string(asStack_694);
                            local_40c[0] = puVar24;
                            local_3cc[0] = puVar19;
                            std::stringbuf::~stringbuf(asStack_404);
                            std::istream::~istream((istream *)local_40c);
                            std::ios::~ios((ios *)local_3cc);
                            ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
                            ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
                            std::string::~string(asStack_6ac);
                            std::string::~string(asStack_6b8);
                            std::string::~string(asStack_6c4);
                            return 2;
                          }
                          cVar16 = __ZN4dice4ref22io10OldConsole21exchangeVarsAndConstsERKSsRSsS6_
                                             (this,uVar22 + 0x44,asStack_67c,param_2);
                          if (cVar16 == '\0') {
                            std::string::~string(asStack_67c);
                            std::string::~string(asStack_688);
                            std::string::~string(asStack_694);
                            local_40c[0] = puVar24;
                            local_3cc[0] = puVar19;
                            std::stringbuf::~stringbuf(asStack_404);
                            std::istream::~istream((istream *)local_40c);
                            std::ios::~ios((ios *)local_3cc);
                            ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
                            ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
                            std::string::~string(asStack_6ac);
                            std::string::~string(asStack_6b8);
                            std::string::~string(asStack_6c4);
                            return 2;
                          }
                          cVar16 = __ZN4dice4ref22io10OldConsole15calcBooleanExprERKSsS5_S5_Ru7__bool8RSs
                                             (this,asStack_694,asStack_688,asStack_67c,&local_70f,
                                              param_2);
                          if (cVar16 == '\0') {
                            std::string::~string(asStack_67c);
                            std::string::~string(asStack_688);
                            std::string::~string(asStack_694);
                            local_40c[0] = puVar24;
                            local_3cc[0] = puVar19;
                            std::stringbuf::~stringbuf(asStack_404);
                            std::istream::~istream((istream *)local_40c);
                            std::ios::~ios((ios *)local_3cc);
                            ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
                            ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
                            std::string::~string(asStack_6ac);
                            std::string::~string(asStack_6b8);
                            std::string::~string(asStack_6c4);
                            return 2;
                          }
                          if (local_70f == '\0') break;
                          incDepth(this);
                          for (uVar6 = *(uint *)((int)uVar22 + 0x24);
                              (ulonglong)uVar6 != (uVar5 & 0xffffffff); uVar6 = *(uint *)(uVar6 + 4)
                              ) {
                            std::operator+(asStack_670,(char)uVar6 + '\b');
                            (**(code **)(*(int *)this + 8))
                                      (this,asStack_670,&Console::ignoredString_,0,0,0,0,0);
                            std::string::~string(asStack_670);
                          }
                          decDepth(this);
                          iVar8 = iVar8 + -1;
                          std::string::~string(asStack_67c);
                          std::string::~string(asStack_688);
                          std::string::~string(asStack_694);
                          if (iVar8 == 0) {
LAB_002947ac:
                            if (iVar8 != 0) {
                              local_40c[0] = puVar24;
                              local_3cc[0] = puVar19;
                              std::stringbuf::~stringbuf(asStack_404);
                              std::istream::~istream((istream *)local_40c);
                              std::ios::~ios((ios *)local_3cc);
                              ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
                              ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
                              std::string::~string(asStack_6ac);
                              std::string::~string(asStack_6b8);
                              std::string::~string(asStack_6c4);
                              return 1;
                            }
                            std::string::assign(param_2,
                                                "Number of loops in while loop exceeded 1000, breaking!!"
                                               );
                            local_40c[0] = puVar24;
                            local_3cc[0] = puVar19;
                            std::stringbuf::~stringbuf(asStack_404);
                            std::istream::~istream((istream *)local_40c);
                            std::ios::~ios((ios *)local_3cc);
                            ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
                            ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
                            std::string::~string(asStack_6ac);
                            std::string::~string(asStack_6b8);
                            std::string::~string(asStack_6c4);
                            return 2;
                          }
                        }
                        std::string::~string(asStack_67c);
                        std::string::~string(asStack_688);
                        std::string::~string(asStack_694);
                        goto LAB_002947ac;
                      }
                    }
                    if (*(code **)(this + 0x210) != (code *)0x0) {
                      (**(code **)(this + 0x210))();
                    }
                    std::string::assign(param_2,"*** Game will exit! ***");
                    local_40c[0] = puVar24;
                    local_3cc[0] = puVar19;
                    std::stringbuf::~stringbuf(asStack_404);
                    std::istream::~istream((istream *)local_40c);
                    std::ios::~ios((ios *)local_3cc);
                    ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
                    ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
                    std::string::~string(asStack_6ac);
                    std::string::~string(asStack_6b8);
                    std::string::~string(asStack_6c4);
                    uVar4 = 0;
                  }
                }
              }
            }
            else {
              local_40c[0] = puVar24;
              local_3cc[0] = puVar19;
              std::stringbuf::~stringbuf(asStack_404);
              std::istream::~istream((istream *)local_40c);
              std::ios::~ios((ios *)local_3cc);
              ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
              ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
              std::string::~string(asStack_6ac);
              std::string::~string(asStack_6b8);
              std::string::~string(asStack_6c4);
              uVar4 = 1;
            }
          }
        }
      }
      else {
        local_40c[0] = puVar24;
        local_3cc[0] = puVar19;
        std::stringbuf::~stringbuf(asStack_404);
        std::istream::~istream((istream *)local_40c);
        std::ios::~ios((ios *)local_3cc);
        ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
        ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
        std::string::~string(asStack_6ac);
        std::string::~string(asStack_6b8);
        std::string::~string(asStack_6c4);
        uVar4 = 1;
      }
    }
    else {
      if (*(int *)(this + 0x634) == 0) {
        Metrowerks::compressed_pair<std::string,rep_s,std::allocator<char>>::compressed_pair();
        std::string::zero();
        cVar16 = std::string::is_long();
        if (cVar16 == '\0') {
          uVar22 = std::string::short_size();
          uVar22 = uVar22 & 0xff;
        }
        else {
          puVar9 = (uint *)std::string::long_size();
          uVar22 = (ulonglong)*puVar9;
        }
        cVar16 = std::string::is_long();
        if (cVar16 == '\0') {
          uVar5 = std::string::short_size();
          uVar5 = uVar5 & 0xff;
        }
        else {
          puVar9 = (uint *)std::string::long_size();
          uVar5 = (ulonglong)*puVar9;
        }
        if ((uVar22 & 0xffffffff) < uVar5) {
          std::operator+(asStack_640,(char *)(local_70c + 0x18));
          cVar16 = std::string::is_long();
          if (cVar16 == '\0') {
            std::string::short_size();
          }
          else {
            std::string::long_size();
          }
          std::string::substr((ulong)asStack_634,(ulong)param_2_00);
          std::operator+(asStack_628,asStack_640,asStack_634);
          std::string::assign(asStack_6a0,asStack_628);
          std::string::~string(asStack_628);
          std::string::~string(asStack_634);
          std::string::~string(asStack_640);
        }
        else {
          std::string::assign(asStack_6a0,(string *)(local_70c + 0x18));
        }
        *(int *)(this + 0x634) = *(int *)(this + 0x634) + 1;
        (**(code **)(*(int *)this + 0x10))(this,asStack_6a0);
        uVar4 = handleCommand(this,asStack_6a0,param_2,param_4);
        std::string::~string(asStack_6a0);
      }
      else {
        std::string::assign(param_2,"Alias Error: Max alias depth has been reached!");
        uVar4 = 2;
      }
      *(undefined4 *)(this + 0x634) = 0;
      local_40c[0] = puVar24;
      local_3cc[0] = puVar19;
      std::stringbuf::~stringbuf(asStack_404);
      std::istream::~istream((istream *)local_40c);
      std::ios::~ios((ios *)local_3cc);
      ___cxa_vec_cleanup(asStack_f4,0xd,0xc,std::string::~string);
      ___cxa_vec_cleanup(asStack_190,0xd,0xc,std::string::~string);
      std::string::~string(asStack_6ac);
      std::string::~string(asStack_6b8);
      std::string::~string(asStack_6c4);
    }
  }
  return uVar4;
}


