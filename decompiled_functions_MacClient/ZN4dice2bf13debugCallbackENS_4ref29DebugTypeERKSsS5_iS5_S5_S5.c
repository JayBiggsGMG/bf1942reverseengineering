/*
 * Program: Battlefield 1942
 * Function: __ZN4dice2bf13debugCallbackENS_4ref29DebugTypeERKSsS5_iS5_S5_S5_
 * Entry: 005dea90
 * Naming: semantic
 */


void __ZN4dice2bf13debugCallbackENS_4ref29DebugTypeERKSsS5_iS5_S5_S5_
               (int param_1,byte *param_2,undefined8 param_3,int param_4,byte *param_5,byte *param_6
               ,undefined8 param_7)

{
  ulonglong uVar1;
  ostream *poVar3;
  ctype *pcVar4;
  char cVar6;
  byte *pbVar5;
  undefined8 uVar2;
  uint local_360;
  uint local_35c;
  uint local_358;
  uint local_354;
  uint local_350;
  uint local_34c;
  uint local_348;
  uint local_344;
  uint local_340;
  uint local_33c;
  uint local_338;
  uint local_334;
  uint local_330;
  uint local_32c;
  uint local_328;
  locale alStack_320 [8];
  locale alStack_318 [8];
  locale alStack_310 [8];
  locale alStack_308 [8];
  locale alStack_300 [8];
  locale alStack_2f8 [8];
  locale alStack_2f0 [8];
  locale alStack_2e8 [8];
  locale alStack_2e0 [8];
  locale alStack_2d8 [8];
  locale alStack_2d0 [8];
  locale alStack_2c8 [8];
  locale alStack_2c0 [8];
  locale alStack_2b8 [8];
  locale alStack_2b0 [8];
  undefined4 local_2a8;
  undefined4 local_2a4;
  undefined4 local_2a0;
  string asStack_29c [12];
  string asStack_290 [12];
  string asStack_284 [12];
  string asStack_278 [12];
  string asStack_26c [12];
  string asStack_260 [12];
  string local_254;
  undefined1 auStack_253 [7];
  undefined1 *local_24c;
  string asStack_248 [16];
  undefined **local_238 [8];
  locale alStack_218 [8];
  undefined1 local_210;
  undefined4 local_20c;
  undefined4 local_208;
  undefined4 local_204;
  undefined4 local_200;
  undefined **local_1fc [15];
  undefined **local_1c0 [8];
  locale alStack_1a0 [8];
  undefined1 local_198;
  undefined4 local_194;
  undefined4 local_190;
  undefined4 local_18c;
  undefined4 local_188;
  undefined **local_184 [15];
  undefined **local_148 [8];
  locale alStack_128 [8];
  undefined1 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined **local_10c [15];
  undefined **local_d0 [8];
  locale alStack_b0 [8];
  undefined1 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined **local_94 [37];
  
  if ((dice::bf::setup != (Setup *)0x0) && (dice::bf::setup[0x578] != (Setup)0x0)) {
    if (param_1 == 0) {
      return;
    }
    if (param_1 == 1) {
      return;
    }
    if (param_1 == 2) {
      return;
    }
    if (param_1 == 5) {
      return;
    }
  }
  local_2a8 = 0;
  local_2a4 = 0;
  local_2a0 = 0;
  if (param_1 == 3) {
    std::string::assign((string *)&local_2a8,"Assert");
  }
  else if (param_1 < 3) {
    if (param_1 == 1) {
      std::string::assign((string *)&local_2a8,"Info");
    }
    else if (param_1 < 1) {
      if (param_1 < 0) goto LAB_005debc0;
      std::string::assign((string *)&local_2a8,"Debug");
    }
    else {
      std::string::assign((string *)&local_2a8,"Warning");
    }
  }
  else if (param_1 == 5) {
    std::string::assign((string *)&local_2a8,"Log");
  }
  else if (param_1 < 5) {
    std::string::assign((string *)&local_2a8,"Error");
  }
  else {
LAB_005debc0:
    std::string::assign((string *)&local_2a8,"(unknown)");
  }
  local_1fc[0] = &PTR__ios_00966b48;
  std::ostream::ostream((ostream *)local_238,(streambuf *)&PTR_PTR_00966ab4);
  local_238[2] = (undefined **)0x0;
  local_238[0] = &PTR__ostringstream_00966a6c;
  local_1fc[0] = &PTR__ostringstream_00966a80;
  local_238[1] = &PTR__streambuf_00966b08;
  local_238[3] = (undefined **)0x0;
  local_238[4] = (undefined **)0x0;
  local_238[5] = (undefined **)0x0;
  local_238[6] = (undefined **)0x0;
  local_238[7] = (undefined **)0x0;
  std::locale::locale(alStack_218);
  local_20c = 0;
  local_238[1] = &PTR__stringbuf_00966ac8;
  local_210 = 0x10;
  local_208 = 0;
  local_204 = 0;
  local_200 = 0;
  poVar3 = std::operator<<((ostream *)local_238,param_7);
  poVar3 = std::operator<<(poVar3,'(');
  poVar3 = (ostream *)std::ostream::operator<<(poVar3,param_4);
  poVar3 = std::operator<<(poVar3,"): ");
  poVar3 = std::operator<<(poVar3,&local_2a8);
  poVar3 = std::operator<<(poVar3,": ");
  poVar3 = std::operator<<(poVar3,param_2);
  std::operator<<(poVar3,": ");
  if (param_1 == 3) {
    poVar3 = std::operator<<((ostream *)local_238,"(");
    poVar3 = std::operator<<(poVar3,param_5);
    std::operator<<(poVar3,") ");
  }
  poVar3 = std::operator<<(local_238,param_6);
  std::ios_base::getloc();
  local_360 = (uint)local_360._1_3_;
  pcVar4 = std::__use_facet<std::ctype<char>>(alStack_320,local_360);
  cVar6 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
  std::locale::~locale(alStack_320);
  poVar3 = (ostream *)std::ostream::put(poVar3,cVar6);
  std::ostream::flush(poVar3);
  if (param_1 == 5) {
    std::operator+(asStack_29c,(char)param_6);
    dice::bf::Setup::addPureLogEntry(dice::bf::setup,asStack_29c);
    std::string::~string(asStack_29c);
  }
  else {
    std::ostringstream::str();
    dice::bf::Setup::addLogEntry(dice::bf::setup,asStack_290);
    std::string::~string(asStack_290);
  }
  if (param_1 == 3) {
    local_94[0] = &PTR__ios_00966b48;
    std::ostream::ostream((ostream *)local_d0,(streambuf *)&PTR_PTR_00966ab4);
    local_d0[0] = &PTR__ostringstream_00966a6c;
    local_94[0] = &PTR__ostringstream_00966a80;
    local_d0[1] = &PTR__streambuf_00966b08;
    local_d0[2] = (undefined **)0x0;
    local_d0[3] = (undefined **)0x0;
    local_d0[4] = (undefined **)0x0;
    local_d0[5] = (undefined **)0x0;
    local_d0[6] = (undefined **)0x0;
    local_d0[7] = (undefined **)0x0;
    std::locale::locale(alStack_b0);
    local_d0[1] = &PTR__stringbuf_00966ac8;
    local_a8 = 0x10;
    local_a4 = 0;
    local_a0 = 0;
    local_9c = 0;
    local_98 = 0;
    poVar3 = std::operator<<((ostream *)local_d0,"Debug assertion failed!");
    std::ios_base::getloc();
    local_328 = local_328 & 0xffffff;
    pcVar4 = std::__use_facet<std::ctype<char>>(alStack_2b0,local_328);
    cVar6 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
    std::locale::~locale(alStack_2b0);
    poVar3 = (ostream *)std::ostream::put(poVar3,cVar6);
    poVar3 = (ostream *)std::ostream::flush(poVar3);
    std::ios_base::getloc();
    local_33c = local_33c & 0xffffff;
    pcVar4 = std::__use_facet<std::ctype<char>>(alStack_2d8,local_33c);
    cVar6 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
    std::locale::~locale(alStack_2d8);
    poVar3 = (ostream *)std::ostream::put(poVar3,cVar6);
    std::ostream::flush(poVar3);
    if (((ulonglong)*param_5 << 0x20) >> 0x27 == 0) {
      uVar1 = (ulonglong)*param_5 & 0x7f;
    }
    else {
      uVar1 = (ulonglong)*(uint *)(param_5 + 4);
    }
    if (uVar1 != 0) {
      poVar3 = std::operator<<((ostream *)local_d0,"Expression: ");
      poVar3 = std::operator<<(poVar3,param_5);
      std::ios_base::getloc();
      local_338 = local_338 & 0xffffff;
      pcVar4 = std::__use_facet<std::ctype<char>>(alStack_2d0,local_338);
      cVar6 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
      std::locale::~locale(alStack_2d0);
      poVar3 = (ostream *)std::ostream::put(poVar3,cVar6);
      std::ostream::flush(poVar3);
    }
    if (((ulonglong)*param_6 << 0x20) >> 0x27 == 0) {
      uVar1 = (ulonglong)*param_6 & 0x7f;
    }
    else {
      uVar1 = (ulonglong)*(uint *)(param_6 + 4);
    }
    if (uVar1 != 0) {
      poVar3 = std::operator<<((ostream *)local_d0,"Text: ");
      poVar3 = std::operator<<(poVar3,param_6);
      std::ios_base::getloc();
      local_334 = local_334 & 0xffffff;
      pcVar4 = std::__use_facet<std::ctype<char>>(alStack_2c8,local_334);
      cVar6 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
      std::locale::~locale(alStack_2c8);
      poVar3 = (ostream *)std::ostream::put(poVar3,cVar6);
      std::ostream::flush(poVar3);
    }
    std::ios_base::getloc();
    local_330 = local_330 & 0xffffff;
    pcVar4 = std::__use_facet<std::ctype<char>>(alStack_2c0,local_330);
    cVar6 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
    std::locale::~locale(alStack_2c0);
    poVar3 = (ostream *)std::ostream::put((ostream *)local_d0,cVar6);
    std::ostream::flush(poVar3);
    uVar2 = (**(code **)(*dice::ref2::io::mainConsole + 0x80))();
    poVar3 = std::operator<<((ostream *)local_d0,"Current confile:");
    std::operator<<(poVar3,uVar2);
    std::ios_base::getloc();
    local_32c = local_32c & 0xffffff;
    pcVar4 = std::__use_facet<std::ctype<char>>(alStack_2b8,local_32c);
    cVar6 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
    std::locale::~locale(alStack_2b8);
    poVar3 = (ostream *)std::ostream::put((ostream *)local_d0,cVar6);
    std::ostream::flush(poVar3);
    std::ostringstream::str();
    dice::bf::Setup::addPureLogEntry(dice::bf::setup,asStack_260);
    std::string::~string(asStack_260);
    if (dice::bf::setup[0x579] != (Setup)0x0) {
                    /* WARNING: Subroutine does not return */
      _exit(0);
    }
    std::ostringstream::str();
    if (((ulonglong)(byte)local_254 << 0x20) >> 0x27 == 0) {
      local_24c = auStack_253;
    }
    _MessageBoxA(0,local_24c,"",0);
    std::string::~string(&local_254);
    local_d0[0] = &PTR__ostringstream_00966a6c;
    local_94[0] = &PTR__ostringstream_00966a80;
    local_d0[1] = &PTR__stringbuf_00966ac8;
    std::string::~string((string *)&local_a0);
    local_d0[1] = &PTR__streambuf_00966b08;
    std::locale::~locale(alStack_b0);
    local_d0[0] = (undefined **)PTR_PTR_00966ab4;
    *(undefined **)((int)local_d0 + *(int *)(PTR_PTR_00966ab4 + -0xc)) = PTR_PTR_00966ab8;
    local_94[0] = &PTR__ios_00966b48;
    std::ios_base::~ios_base((ios_base *)local_94);
  }
  else {
    if (param_1 < 3) {
      if (1 < param_1) {
        local_184[0] = &PTR__ios_00966b48;
        std::ostream::ostream((ostream *)local_1c0,(streambuf *)&PTR_PTR_00966ab4);
        local_1c0[0] = &PTR__ostringstream_00966a6c;
        local_184[0] = &PTR__ostringstream_00966a80;
        local_1c0[1] = &PTR__streambuf_00966b08;
        local_1c0[2] = (undefined **)0x0;
        local_1c0[3] = (undefined **)0x0;
        local_1c0[4] = (undefined **)0x0;
        local_1c0[5] = (undefined **)0x0;
        local_1c0[6] = (undefined **)0x0;
        local_1c0[7] = (undefined **)0x0;
        std::locale::locale(alStack_1a0);
        local_1c0[1] = &PTR__stringbuf_00966ac8;
        local_198 = 0x10;
        local_194 = 0;
        local_190 = 0;
        local_18c = 0;
        local_188 = 0;
        poVar3 = std::operator<<((ostream *)local_1c0,&local_2a8);
        poVar3 = std::operator<<(poVar3,'[');
        poVar3 = std::operator<<(poVar3,param_2);
        poVar3 = std::operator<<(poVar3,"] : ");
        poVar3 = std::operator<<(poVar3,param_6);
        std::ios_base::getloc();
        local_35c = local_35c & 0xffffff;
        pcVar4 = std::__use_facet<std::ctype<char>>(alStack_318,local_35c);
        cVar6 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
        std::locale::~locale(alStack_318);
        poVar3 = (ostream *)std::ostream::put(poVar3,cVar6);
        std::ostream::flush(poVar3);
        std::ostringstream::str();
        (**(code **)(*dice::ref2::io::mainConsole + 0x10))(dice::ref2::io::mainConsole,asStack_284);
        std::string::~string(asStack_284);
        local_1c0[0] = &PTR__ostringstream_00966a6c;
        local_184[0] = &PTR__ostringstream_00966a80;
        local_1c0[1] = &PTR__stringbuf_00966ac8;
        std::string::~string((string *)&local_190);
        local_1c0[1] = &PTR__streambuf_00966b08;
        std::locale::~locale(alStack_1a0);
        local_1c0[0] = (undefined **)PTR_PTR_00966ab4;
        *(undefined **)((int)local_1c0 + *(int *)(PTR_PTR_00966ab4 + -0xc)) = PTR_PTR_00966ab8;
        local_184[0] = &PTR__ios_00966b48;
        std::ios_base::~ios_base((ios_base *)local_184);
        goto LAB_005df82c;
      }
    }
    else if (param_1 < 5) {
      local_10c[0] = &PTR__ios_00966b48;
      std::ostream::ostream((ostream *)local_148,(streambuf *)&PTR_PTR_00966ab4);
      local_148[0] = &PTR__ostringstream_00966a6c;
      local_10c[0] = &PTR__ostringstream_00966a80;
      local_148[1] = &PTR__streambuf_00966b08;
      local_148[2] = (undefined **)0x0;
      local_148[3] = (undefined **)0x0;
      local_148[4] = (undefined **)0x0;
      local_148[5] = (undefined **)0x0;
      local_148[6] = (undefined **)0x0;
      local_148[7] = (undefined **)0x0;
      std::locale::locale(alStack_128);
      local_148[1] = &PTR__stringbuf_00966ac8;
      local_120 = 0x10;
      local_11c = 0;
      local_118 = 0;
      local_114 = 0;
      local_110 = 0;
      if (((ulonglong)*param_2 << 0x20) >> 0x27 == 0) {
        uVar1 = (ulonglong)*param_2 & 0x7f;
      }
      else {
        uVar1 = (ulonglong)*(uint *)(param_2 + 4);
      }
      if (uVar1 != 0) {
        poVar3 = std::operator<<((ostream *)local_148,"Module: ");
        poVar3 = std::operator<<(poVar3,param_2);
        std::ios_base::getloc();
        local_358 = local_358 & 0xffffff;
        pcVar4 = std::__use_facet<std::ctype<char>>(alStack_310,local_358);
        cVar6 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
        std::locale::~locale(alStack_310);
        poVar3 = (ostream *)std::ostream::put(poVar3,cVar6);
        std::ostream::flush(poVar3);
        poVar3 = std::operator<<((ostream *)local_148,"File: ");
        poVar3 = std::operator<<(poVar3,param_7);
        std::ios_base::getloc();
        local_354 = local_354 & 0xffffff;
        pcVar4 = std::__use_facet<std::ctype<char>>(alStack_308,local_354);
        cVar6 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
        std::locale::~locale(alStack_308);
        poVar3 = (ostream *)std::ostream::put(poVar3,cVar6);
        std::ostream::flush(poVar3);
        poVar3 = std::operator<<((ostream *)local_148,"Line: ");
        poVar3 = (ostream *)std::ostream::operator<<(poVar3,param_4);
        std::ios_base::getloc();
        local_350 = local_350 & 0xffffff;
        pcVar4 = std::__use_facet<std::ctype<char>>(alStack_300,local_350);
        cVar6 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
        std::locale::~locale(alStack_300);
        poVar3 = (ostream *)std::ostream::put(poVar3,cVar6);
        std::ostream::flush(poVar3);
        std::ios_base::getloc();
        local_34c = local_34c & 0xffffff;
        pcVar4 = std::__use_facet<std::ctype<char>>(alStack_2f8,local_34c);
        cVar6 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
        std::locale::~locale(alStack_2f8);
        poVar3 = (ostream *)std::ostream::put((ostream *)local_148,cVar6);
        std::ostream::flush(poVar3);
      }
      if (((ulonglong)*param_5 << 0x20) >> 0x27 == 0) {
        uVar1 = (ulonglong)*param_5 & 0x7f;
      }
      else {
        uVar1 = (ulonglong)*(uint *)(param_5 + 4);
      }
      if (uVar1 != 0) {
        poVar3 = std::operator<<((ostream *)local_148,"Expression: ");
        poVar3 = std::operator<<(poVar3,param_5);
        std::ios_base::getloc();
        local_348 = local_348 & 0xffffff;
        pcVar4 = std::__use_facet<std::ctype<char>>(alStack_2f0,local_348);
        cVar6 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
        std::locale::~locale(alStack_2f0);
        poVar3 = (ostream *)std::ostream::put(poVar3,cVar6);
        std::ostream::flush(poVar3);
      }
      if (((ulonglong)*param_6 << 0x20) >> 0x27 == 0) {
        uVar1 = (ulonglong)*param_6 & 0x7f;
      }
      else {
        uVar1 = (ulonglong)*(uint *)(param_6 + 4);
      }
      if (uVar1 != 0) {
        poVar3 = std::operator<<(local_148,param_6);
        std::ios_base::getloc();
        local_344 = local_344 & 0xffffff;
        pcVar4 = std::__use_facet<std::ctype<char>>(alStack_2e8,local_344);
        cVar6 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
        std::locale::~locale(alStack_2e8);
        poVar3 = (ostream *)std::ostream::put(poVar3,cVar6);
        std::ostream::flush(poVar3);
      }
      pbVar5 = (byte *)(**(code **)(*dice::ref2::io::mainConsole + 0x80))();
      if (((ulonglong)*pbVar5 << 0x20) >> 0x27 == 0) {
        uVar1 = (ulonglong)*pbVar5 & 0x7f;
      }
      else {
        uVar1 = (ulonglong)*(uint *)(pbVar5 + 4);
      }
      if (uVar1 != 0) {
        poVar3 = std::operator<<((ostream *)local_148,"Current confile:");
        std::operator<<(poVar3,pbVar5);
        std::ios_base::getloc();
        local_340 = local_340 & 0xffffff;
        pcVar4 = std::__use_facet<std::ctype<char>>(alStack_2e0,local_340);
        cVar6 = (**(code **)(*(int *)pcVar4 + 0x18))(pcVar4,10);
        std::locale::~locale(alStack_2e0);
        poVar3 = (ostream *)std::ostream::put((ostream *)local_148,cVar6);
        std::ostream::flush(poVar3);
      }
      std::ostringstream::str();
      dice::bf::Setup::addPureLogEntry(dice::bf::setup,asStack_278);
      std::string::~string(asStack_278);
      if (dice::bf::setup[0x579] != (Setup)0x0) {
                    /* WARNING: Subroutine does not return */
        _exit(0);
      }
      std::ostringstream::str();
      dice::bf::Setup::displayErrorWindow(dice::bf::setup,asStack_26c);
      std::string::~string(asStack_26c);
      local_148[0] = &PTR__ostringstream_00966a6c;
      local_10c[0] = &PTR__ostringstream_00966a80;
      local_148[1] = &PTR__stringbuf_00966ac8;
      std::string::~string((string *)&local_118);
      local_148[1] = &PTR__streambuf_00966b08;
      std::locale::~locale(alStack_128);
      local_148[0] = (undefined **)PTR_PTR_00966ab4;
      *(undefined **)((int)local_148 + *(int *)(PTR_PTR_00966ab4 + -0xc)) = PTR_PTR_00966ab8;
      local_10c[0] = &PTR__ios_00966b48;
      std::ios_base::~ios_base((ios_base *)local_10c);
      goto LAB_005df82c;
    }
    std::operator+(asStack_248,(char)param_6);
    (**(code **)(*dice::ref2::io::mainConsole + 0x10))(dice::ref2::io::mainConsole,asStack_248);
    std::string::~string(asStack_248);
  }
LAB_005df82c:
  local_238[0] = &PTR__ostringstream_00966a6c;
  local_1fc[0] = &PTR__ostringstream_00966a80;
  local_238[1] = &PTR__stringbuf_00966ac8;
  std::string::~string((string *)&local_208);
  local_238[1] = &PTR__streambuf_00966b08;
  std::locale::~locale(alStack_218);
  local_238[0] = (undefined **)PTR_PTR_00966ab4;
  *(undefined **)((int)local_238 + *(int *)(PTR_PTR_00966ab4 + -0xc)) = PTR_PTR_00966ab8;
  local_1fc[0] = &PTR__ios_00966b48;
  std::ios_base::~ios_base((ios_base *)local_1fc);
  std::string::~string((string *)&local_2a8);
  return;
}


