/*
 * Program: BF1942_r.exe
 * Function: FUN_00884c61
 * Entry: 00884c61
 * Naming: address-based
 */


undefined4 FUN_00884c61(int *param_1,int *param_2,int *param_3,int *param_4)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  undefined1 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int *piVar8;
  int *piVar9;
  float *pfVar10;
  undefined4 uVar11;
  float10 fVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  float fVar16;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  piVar2 = param_2;
  piVar1 = param_1;
  local_20 = 0.0;
  DAT_00d238e8 = DAT_00d238e8 + 1 & DAT_00bfed28;
  local_1c = 0.0;
  local_14 = 0.0;
  iVar5 = DAT_00d238e8 * 4;
  local_10 = 0.0;
  *(char **)(&DAT_00d238c8 + iVar5) = "AIPlanInterpreter\\EntryInfanteryMoveTo.cpp";
  *(undefined4 *)(&DAT_00d238a8 + iVar5) = 0x4f;
  iVar5 = (**(code **)(*param_2 + 0xd8))();
  if (iVar5 != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"pRawBot->getBotType() == Bot::BotMain");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_58,"AIPlanInterpreter\\EntryInfanteryMoveTo.cpp");
    iVar5 = FUN_006018db(3,local_58,0x5b,local_3c);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                    "Bot has not BotMain.h implementation");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  }
  puVar6 = (undefined4 *)FUN_008c2dc2();
  cVar3 = (**(code **)*puVar6)(piVar2);
  if (cVar3 == '\0') {
    *(undefined1 *)param_4 = 0;
    uVar7 = (**(code **)(*piVar2 + 0xcc))();
    piVar8 = (int *)FUN_007f13a4(uVar7);
    if (piVar8 != (int *)0x0) {
      if (piVar8 == (int *)0xffffffdc) {
        param_1 = (int *)0x0;
      }
      else {
        param_1 = (int *)piVar8[0xb];
      }
      if (param_1 != (int *)0x0) {
        cVar3 = FUN_007f50eb();
        if (cVar3 == '\0') {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_58,"pInfo->getObject()->isPhysical()");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_3c,"AIPlanInterpreter\\EntryInfanteryMoveTo.cpp");
          iVar5 = FUN_006018db(3,local_3c,0x76,local_58);
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                          "Object is not physical.");
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
        }
        local_8 = (float)(**(code **)(*(int *)piVar8[8] + 0x94))(1);
        cVar3 = FUN_00832bb8();
        if (cVar3 == '\0') {
          uVar7 = (**(code **)(*piVar8 + 0x2c))();
          FUN_00832b86(uVar7);
        }
        (**(code **)(*piVar8 + 0x18))();
        FUN_00847022();
        piVar9 = (int *)(**(code **)(*(int *)piVar8[8] + 0x10))();
        (**(code **)(*piVar9 + 0x3c))();
        (**(code **)(*piVar1 + 0x30))(piVar2,0);
        pfVar10 = (float *)(**(code **)(*piVar1 + 0x20))(param_3);
        local_c = *pfVar10;
        local_8 = pfVar10[1];
        if (*(char *)param_3 == '\0') {
          *(undefined1 *)param_4 = 1;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_3c,"AIPlanInterpreter\\EntryInfanteryMoveTo.cpp");
          iVar5 = FUN_006018db(0,local_3c,0x8a,local_58);
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                          "Step out!");
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
          return 1;
        }
        fVar16 = local_c - local_20;
        local_10 = local_8 - local_1c;
        local_14 = fVar16;
        fVar12 = (float10)FUN_005ae6e8();
        local_8 = (float)fVar12;
        fVar12 = (float10)(**(code **)(*piVar1 + 0x24))();
        if ((float10)local_8 < fVar12) {
          cVar3 = FUN_008c1d61(0,0);
          *(char *)param_3 = cVar3;
          uVar4 = (**(code **)(*piVar2 + 0x114))();
          *(undefined1 *)param_4 = uVar4;
          return 1;
        }
        local_18 = (1.0 / local_8) * fVar16;
        local_10 = local_10 * (1.0 / local_8);
        if (piVar8 == (int *)0xffffffdc) {
          param_4 = (int *)0x0;
        }
        else {
          param_4 = (int *)piVar8[0xe];
        }
        local_8 = (float)piVar2[1];
        local_14 = 0.0;
        fVar12 = (float10)FUN_00833d09();
        fVar16 = (float)fVar12;
        uVar15 = 0;
        uVar14 = 0;
        iVar5 = (int)&param_2 + 3;
        iVar13 = (int)param_4;
        (**(code **)(*piVar2 + 0xb0))(param_4,iVar5,0,0,fVar16);
        uVar7 = FUN_0083356b();
        uVar11 = (**(code **)(*piVar8 + 0x24))(uVar7);
        cVar3 = FUN_008c20ff(uVar11,uVar7,iVar13,iVar5,uVar14,uVar15,fVar16);
        *(char *)param_3 = cVar3;
        if (cVar3 == '\0') {
          return 1;
        }
        param_3 = DAT_00d35240;
        param_4 = DAT_00d35248;
        iVar5 = piVar1[6];
        uVar7 = (**(code **)(*piVar8 + 0x18))();
        fVar12 = (float10)(**(code **)(*param_3 + 4))(uVar7);
        fVar12 = (float10)(**(code **)(*param_4 + 0x78))(piVar2,(float)fVar12);
        fVar12 = (float10)(**(code **)(*piVar2 + 0x9c))((float)fVar12);
        uVar7 = (**(code **)(iVar5 + 0x38))((float)fVar12);
        (**(code **)(*piVar2 + 0x174))(uVar7);
        piVar1[0x19] = (uint)(param_2._3_1_ != '\0');
        return 1;
      }
    }
    *(undefined1 *)param_4 = 1;
    *(char *)param_3 = '\0';
  }
  else {
    *(undefined1 *)param_4 = 1;
    *(char *)param_3 = '\x01';
  }
  return 1;
}


