/*
 * Program: BF1942_r.exe
 * Function: FUN_00884913
 * Entry: 00884913
 * Naming: address-based
 */


undefined4 FUN_00884913(int *param_1,int *param_2,int *param_3,int *param_4)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  float *pfVar7;
  undefined4 uVar8;
  float10 fVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  float fVar13;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_68 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [28];
  float local_30 [3];
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  int *local_8;
  
  piVar2 = param_2;
  piVar1 = param_1;
  local_24 = 0.0;
  DAT_00d238e8 = DAT_00d238e8 + 1 & DAT_00bfed28;
  local_20 = 0.0;
  iVar4 = DAT_00d238e8 * 4;
  local_10 = 0.0;
  *(char **)(&DAT_00d238c8 + iVar4) = "AIPlanInterpreter\\EntryInfanteryMoveToObject.cpp";
  local_c = 0.0;
  *(undefined4 *)(&DAT_00d238a8 + iVar4) = 0x49;
  cVar3 = (*(code *)**(undefined4 **)param_1[0x14])(param_2);
  if (cVar3 != '\0') {
    *(char *)param_4 = '\x01';
    *(char *)param_3 = '\x01';
    return 1;
  }
  *(char *)param_4 = '\0';
  uVar5 = (**(code **)(*piVar2 + 0xcc))();
  piVar6 = (int *)FUN_007f13a4(uVar5);
  if (piVar6 != (int *)0x0) {
    if (piVar6 == (int *)0xffffffdc) {
      param_2 = (int *)0x0;
    }
    else {
      param_2 = (int *)piVar6[0xb];
    }
    if (param_2 != (int *)0x0) {
      cVar3 = FUN_007f50eb();
      if (cVar3 == '\0') {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_68,"pInfo->getObject()->isPhysical()");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_4c,"AIPlanInterpreter\\EntryInfanteryMoveToObject.cpp");
        iVar4 = FUN_006018db(3,local_4c,0x70,local_68);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                        "Object is not physical.");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
      }
      local_8 = (int *)(**(code **)(*(int *)piVar6[8] + 0x94))(1);
      cVar3 = FUN_00832bb8();
      if (cVar3 == '\0') {
        uVar5 = (**(code **)(*piVar6 + 0x2c))();
        FUN_00832b86(uVar5);
      }
      local_8 = (int *)FUN_007f13a4(piVar1[0x1a]);
      if (local_8 != (int *)0x0) {
        (**(code **)(*piVar6 + 0x18))();
        FUN_00847022();
        (**(code **)(*piVar1 + 0x30))(piVar2,0);
        pfVar7 = (float *)(**(code **)(*piVar1 + 0x20))(param_3);
        local_18 = *pfVar7;
        local_14 = pfVar7[1];
        if (*(char *)param_3 == '\0') {
          *(char *)param_4 = '\x01';
          return 1;
        }
        uVar5 = (**(code **)(*local_8 + 0x18))();
        pfVar7 = local_30;
        (**(code **)(*piVar6 + 0x18))(pfVar7,uVar5);
        thunk_FUN_0046e4f4(pfVar7,uVar5);
        fVar9 = (float10)thunk_FUN_00428c37();
        thunk_FUN_004273e3((float)fVar9);
        local_30[0] = local_18 - local_24;
        local_c = local_14 - local_20;
        local_10 = local_30[0];
        fVar9 = (float10)FUN_005ae6e8();
        local_8 = (int *)(float)fVar9;
        fVar9 = (float10)(**(code **)(*piVar1 + 0x24))();
        if (fVar9 <= (float10)(float)local_8) {
          local_1c = (1.0 / (float)local_8) * local_30[0];
          local_14 = local_c * (1.0 / (float)local_8);
          if (piVar6 == (int *)0xffffffdc) {
            param_4 = (int *)0x0;
          }
          else {
            param_4 = (int *)piVar6[0xe];
          }
          local_8 = (int *)piVar2[1];
          local_18 = 0.0;
          fVar9 = (float10)FUN_00833d09();
          fVar13 = (float)fVar9;
          uVar12 = 0;
          uVar11 = 0;
          iVar4 = (int)&param_1 + 3;
          iVar10 = (int)param_4;
          (**(code **)(*piVar2 + 0xb0))(param_4,iVar4,0,0,fVar13);
          uVar5 = FUN_0083356b();
          uVar8 = (**(code **)(*piVar6 + 0x24))(uVar5);
          cVar3 = FUN_008c20ff(uVar8,uVar5,iVar10,iVar4,uVar11,uVar12,fVar13);
          *(char *)param_3 = cVar3;
          if (cVar3 == '\0') {
            return 1;
          }
          param_3 = DAT_00d35240;
          param_4 = DAT_00d35248;
          param_2 = (int *)piVar1[6];
          uVar5 = (**(code **)(*piVar6 + 0x18))();
          fVar9 = (float10)(**(code **)(*param_3 + 4))(uVar5);
          fVar9 = (float10)(**(code **)(*param_4 + 0x78))(piVar2,(float)fVar9);
          fVar9 = (float10)(**(code **)(*piVar2 + 0x9c))((float)fVar9);
          uVar5 = (**(code **)((int)param_2 + 0x38))((float)fVar9);
          (**(code **)(*piVar2 + 0x174))(uVar5);
          piVar1[0x19] = (uint)(param_1._3_1_ != '\0');
          return 1;
        }
        cVar3 = FUN_008c1d61(0,0);
        *(char *)param_3 = cVar3;
        goto LAB_00884c24;
      }
    }
  }
  *(char *)param_4 = '\x01';
  param_4 = param_3;
LAB_00884c24:
  *(char *)param_4 = '\0';
  return 1;
}


