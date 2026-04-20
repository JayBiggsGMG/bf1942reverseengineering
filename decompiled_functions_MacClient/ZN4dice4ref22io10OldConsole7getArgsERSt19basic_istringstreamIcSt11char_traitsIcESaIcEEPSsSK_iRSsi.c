/*
 * Program: Battlefield 1942
 * Function: __ZN4dice4ref22io10OldConsole7getArgsERSt19basic_istringstreamIcSt11char_traitsIcESaIcEEPSsSK_iRSsi
 * Entry: 0029282c
 * Naming: semantic
 */


longlong __ZN4dice4ref22io10OldConsole7getArgsERSt19basic_istringstreamIcSt11char_traitsIcESaIcEEPSsSK_iRSsi
                   (undefined8 param_1,istream *param_2,longlong param_3,string *param_4,int param_5
                   ,undefined8 param_6,int param_7)

{
  bool bVar1;
  ulonglong uVar2;
  undefined1 *puVar3;
  int iVar4;
  ostream *poVar5;
  char cVar6;
  longlong lVar7;
  int iVar8;
  string local_e0;
  undefined1 local_df [7];
  undefined1 *local_d8;
  string asStack_d4 [12];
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
  
  lVar7 = 0;
  do {
    if (((byte)param_2[*(int *)(*(int *)param_2 + -0xc) + 0x32] & 2) != 0) {
      return lVar7;
    }
    iVar8 = (int)lVar7;
    if (param_5 <= iVar8) {
      return lVar7;
    }
    bVar1 = false;
    std::string::string(&local_e0,"_");
    std::ws<char,std::char_traits<char>>(param_2);
    while (((((byte)param_2[*(int *)(*(int *)param_2 + -0xc) + 0x32] & 2) == 0 &&
            (iVar4 = std::istream::get(param_2), iVar4 != -1)) &&
           ((bVar1 || ((iVar4 != 0x20 && (iVar4 != 9))))))) {
      if (iVar4 == 0x22) {
        if (bVar1) break;
        bVar1 = true;
      }
      else {
        if ((!bVar1) && ((iVar4 == 0x20 || (iVar4 == 9)))) break;
        puVar3 = local_d8;
        if (((ulonglong)(byte)local_e0 << 0x20) >> 0x27 == 0) {
          puVar3 = local_df;
        }
        *puVar3 = (char)iVar4;
        std::string::append(param_4);
      }
    }
    if (!bVar1) {
      if (((ulonglong)(byte)*param_4 << 0x20) >> 0x27 == 0) {
        uVar2 = (ulonglong)(byte)*param_4 & 0x7f;
      }
      else {
        uVar2 = (ulonglong)*(uint *)(param_4 + 4);
      }
      if (uVar2 == 0) {
        std::string::~string(&local_e0);
        return lVar7;
      }
    }
    if ((((byte)param_2[*(int *)(*(int *)param_2 + -0xc) + 0x32] & 2) != 0) && (bVar1)) {
      std::string::assign((string *)param_6,"no closing \'\"\'!");
      std::string::~string(&local_e0);
      return -1;
    }
    std::string::assign((string *)param_3,param_4);
    if ((iVar8 < param_7) && (bVar1)) {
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
      poVar5 = std::operator<<((ostream *)&local_c0,"\'\"\' not allowed in arg ");
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,iVar8);
      std::operator<<(poVar5,"!");
      std::stringstream::str();
      std::string::assign((string *)param_6,asStack_d4);
      std::string::~string(asStack_d4);
      local_c8[0] = &PTR__stringstream_00968290;
      local_84[0] = &PTR__stringstream_009682b8;
      local_c0 = &PTR__stringstream_009682a4;
      local_bc = &PTR__stringbuf_00966ac8;
      std::string::~string((string *)&local_90);
      local_bc = &PTR__streambuf_00966b08;
      std::locale::~locale(alStack_a0);
      *(undefined **)((int)local_c8 + *(int *)(PTR_PTR_0096832c + -0xc)) = PTR_PTR_00968340;
      local_c0 = (undefined **)PTR_PTR_00968338;
      *(undefined **)((ostream *)&local_c0 + *(int *)(PTR_PTR_00968338 + -0xc)) = PTR_PTR_0096833c;
      local_c8[0] = (undefined **)PTR_PTR_00968330;
      *(undefined **)((int)local_c8 + *(int *)(PTR_PTR_00968330 + -0xc)) = PTR_PTR_00968334;
      local_84[0] = &PTR__ios_00966b48;
      std::ios_base::~ios_base((ios_base *)local_84);
      std::string::~string(&local_e0);
      return -1;
    }
    if ((param_7 <= iVar8) &&
       (cVar6 = __ZN4dice4ref22io10OldConsole21exchangeVarsAndConstsERKSsRSsS6_
                          (param_1,param_4,param_3,param_6), cVar6 == '\0')) {
      std::string::~string(&local_e0);
      return -1;
    }
    param_4 = param_4 + 0xc;
    param_3 = param_3 + 0xc;
    lVar7 = lVar7 + 1;
    std::string::~string(&local_e0);
  } while( true );
}


