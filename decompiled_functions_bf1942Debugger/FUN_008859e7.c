/*
 * Program: BF1942_r.exe
 * Function: FUN_008859e7
 * Entry: 008859e7
 * Naming: address-based
 */


undefined4 FUN_008859e7(int *param_1,int *param_2,char *param_3,char *param_4)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int *piVar7;
  float *pfVar8;
  float10 fVar9;
  float10 fVar10;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_14 = 0.0;
  DAT_00d238e8 = DAT_00d238e8 + 1 & DAT_00bfed28;
  local_10 = 0.0;
  local_c = 0.0;
  iVar4 = DAT_00d238e8 * 4;
  local_8 = 0.0;
  *(char **)(&DAT_00d238c8 + iVar4) = "AIPlanInterpreter\\EntryBoatMoveTo.cpp";
  *(undefined4 *)(&DAT_00d238a8 + iVar4) = 0x49;
  puVar5 = (undefined4 *)FUN_008c2dc2();
  cVar3 = (**(code **)*puVar5)(param_2);
  if (cVar3 == '\0') {
    *param_4 = '\0';
    uVar6 = (**(code **)(*param_2 + 0xcc))();
    piVar7 = (int *)FUN_007f13a4(uVar6);
    if (((piVar7 != (int *)0x0) && (((uint)piVar7[4] >> 2 & 1) != 0)) &&
       ((*(byte *)(piVar7 + 4) & 1) != 0)) {
      cVar3 = FUN_007f50eb();
      if (cVar3 == '\0') {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_38,"pInfo->getObject()->isPhysical()");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_54,"AIPlanInterpreter\\EntryBoatMoveTo.cpp");
        iVar4 = FUN_006018db(3,local_54,0x69,local_38);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                        "Object is not physical.");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
      }
      (**(code **)(*(int *)piVar7[8] + 0x94))(1);
      cVar3 = FUN_00832bb8();
      if (cVar3 == '\0') {
        uVar6 = (**(code **)(*piVar7 + 0x2c))();
        FUN_00832b86(uVar6);
      }
      if ((((uint)piVar7[4] >> 2 & 1) != 0) && (((uint)piVar7[4] >> 5 & 1) != 0)) {
        (**(code **)(*param_1 + 0x30))(param_2,0);
        pfVar8 = (float *)(**(code **)(*param_1 + 0x20))(param_3);
        local_1c = *pfVar8;
        local_18 = pfVar8[1];
        if (*param_3 == '\0') {
          *param_4 = '\x01';
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_38,"AIPlanInterpreter\\EntryBoatMoveTo.cpp");
          iVar4 = FUN_006018db(0,local_38,0x80,local_54);
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                          "Step out!");
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
          return 1;
        }
        (**(code **)(*piVar7 + 0x18))();
        FUN_00847022();
        fVar1 = local_1c - local_14;
        local_8 = local_18 - local_10;
        local_c = fVar1;
        fVar9 = (float10)FUN_005ae6e8();
        fVar10 = (float10)(**(code **)(*param_1 + 0x24))();
        if ((float10)(float)fVar9 < fVar10) {
          cVar3 = FUN_008c2efb(0,0,param_4);
          *param_3 = cVar3;
          if (*param_4 == '\0') {
            return 1;
          }
          cVar3 = (**(code **)(*param_2 + 0x114))();
          *param_4 = cVar3;
          return 1;
        }
        fVar2 = 1.0 / (float)fVar9;
        local_c = fVar1 * fVar2;
        local_8 = local_8 * fVar2;
        cVar3 = FUN_008c37cf(local_c,local_8,param_1,param_2[1],0x4e6e6b28);
        *param_3 = cVar3;
        return 1;
      }
    }
    *param_4 = '\x01';
    *param_3 = '\0';
  }
  else {
    *param_4 = '\x01';
    *param_3 = '\x01';
  }
  return 1;
}


