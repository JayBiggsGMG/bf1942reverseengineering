/*
 * Program: Battlefield 1942
 * Function: __ZN4dice4ref22io10OldConsole21exchangeVarsAndConstsERKSsRSsS6_
 * Entry: 00292214
 * Naming: semantic
 */


undefined8
__ZN4dice4ref22io10OldConsole21exchangeVarsAndConstsERKSsRSsS6_
          (OldConsole *param_1,string *param_2,string *param_3,string *param_4)

{
  string *psVar2;
  int iVar3;
  char cVar5;
  ostream *poVar4;
  undefined8 uVar1;
  string asStack_160 [12];
  string asStack_154 [12];
  undefined **local_148 [2];
  undefined **local_140;
  undefined **local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  locale alStack_120 [8];
  undefined1 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined **local_104 [15];
  undefined **local_c8 [2];
  undefined **local_c0;
  undefined **local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  locale alStack_a0 [8];
  undefined1 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined **local_84 [33];
  
  if (((ulonglong)(byte)*param_2 << 0x20) >> 0x27 == 0) {
    psVar2 = param_2 + 1;
  }
  else {
    psVar2 = *(string **)(param_2 + 8);
  }
  iVar3 = _strnicmp(psVar2,"v_",2);
  if (iVar3 == 0) {
    cVar5 = dice::ref2::io::OldConsole::exchangeVariable(param_1,param_2,param_3);
    if (cVar5 == '\0') {
      local_104[0] = &PTR__ios_00966b48;
      std::iostream::iostream((iostream *)local_148,(streambuf *)&PTR_PTR_0096832c);
      local_138 = 0;
      local_148[0] = &PTR__stringstream_00968290;
      local_104[0] = &PTR__stringstream_009682b8;
      local_140 = &PTR__stringstream_009682a4;
      local_13c = &PTR__streambuf_00966b08;
      local_134 = 0;
      local_130 = 0;
      local_12c = 0;
      local_128 = 0;
      local_124 = 0;
      std::locale::locale(alStack_120);
      local_114 = 0;
      local_13c = &PTR__stringbuf_00966ac8;
      local_118 = 0x18;
      local_110 = 0;
      local_10c = 0;
      local_108 = 0;
      poVar4 = std::operator<<((ostream *)&local_140,"Unknown variable ");
      poVar4 = std::operator<<(poVar4,param_2);
      std::operator<<(poVar4,"!");
      std::stringstream::str();
      std::string::assign(param_4,asStack_160);
      std::string::~string(asStack_160);
      local_148[0] = &PTR__stringstream_00968290;
      local_104[0] = &PTR__stringstream_009682b8;
      local_140 = &PTR__stringstream_009682a4;
      local_13c = &PTR__stringbuf_00966ac8;
      std::string::~string((string *)&local_110);
      local_13c = &PTR__streambuf_00966b08;
      std::locale::~locale(alStack_120);
      *(undefined **)((int)local_148 + *(int *)(PTR_PTR_0096832c + -0xc)) = PTR_PTR_00968340;
      local_140 = (undefined **)PTR_PTR_00968338;
      *(undefined **)((ostream *)&local_140 + *(int *)(PTR_PTR_00968338 + -0xc)) = PTR_PTR_0096833c;
      local_148[0] = (undefined **)PTR_PTR_00968330;
      *(undefined **)((int)local_148 + *(int *)(PTR_PTR_00968330 + -0xc)) = PTR_PTR_00968334;
      local_104[0] = &PTR__ios_00966b48;
      std::ios_base::~ios_base((ios_base *)local_104);
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  else {
    if (((ulonglong)(byte)*param_2 << 0x20) >> 0x27 == 0) {
      psVar2 = param_2 + 1;
    }
    else {
      psVar2 = *(string **)(param_2 + 8);
    }
    iVar3 = _strnicmp(psVar2,"c_",2);
    if (iVar3 == 0) {
      cVar5 = dice::ref2::io::OldConsole::exchangeConstant(param_1,param_2,param_3);
      if (cVar5 == '\0') {
        local_84[0] = &PTR__ios_00966b48;
        std::iostream::iostream((iostream *)local_c8,(streambuf *)&PTR_PTR_0096832c);
        local_b8 = 0;
        local_c8[0] = &PTR__stringstream_00968290;
        local_84[0] = &PTR__stringstream_009682b8;
        local_c0 = &PTR__stringstream_009682a4;
        local_bc = &PTR__streambuf_00966b08;
        local_b4 = 0;
        local_b0 = 0;
        local_ac = 0;
        local_a8 = 0;
        local_a4 = 0;
        std::locale::locale(alStack_a0);
        local_94 = 0;
        local_bc = &PTR__stringbuf_00966ac8;
        local_98 = 0x18;
        local_90 = 0;
        local_8c = 0;
        local_88 = 0;
        poVar4 = std::operator<<((ostream *)&local_c0,"Unknown constant ");
        poVar4 = std::operator<<(poVar4,param_2);
        std::operator<<(poVar4,"!");
        std::stringstream::str();
        std::string::assign(param_4,asStack_154);
        std::string::~string(asStack_154);
        local_c8[0] = &PTR__stringstream_00968290;
        local_84[0] = &PTR__stringstream_009682b8;
        local_c0 = &PTR__stringstream_009682a4;
        local_bc = &PTR__stringbuf_00966ac8;
        std::string::~string((string *)&local_90);
        local_bc = &PTR__streambuf_00966b08;
        std::locale::~locale(alStack_a0);
        *(undefined **)((int)local_c8 + *(int *)(PTR_PTR_0096832c + -0xc)) = PTR_PTR_00968340;
        local_c0 = (undefined **)PTR_PTR_00968338;
        *(undefined **)((ostream *)&local_c0 + *(int *)(PTR_PTR_00968338 + -0xc)) = PTR_PTR_0096833c
        ;
        local_c8[0] = (undefined **)PTR_PTR_00968330;
        *(undefined **)((int)local_c8 + *(int *)(PTR_PTR_00968330 + -0xc)) = PTR_PTR_00968334;
        local_84[0] = &PTR__ios_00966b48;
        std::ios_base::~ios_base((ios_base *)local_84);
        uVar1 = 0;
      }
      else {
        uVar1 = 1;
      }
    }
    else {
      std::string::assign(param_3,param_2);
      dice::ref2::io::OldConsole::exchangeConstant(param_1,param_3,param_3);
      uVar1 = 1;
    }
  }
  return uVar1;
}


