/*
 * Program: BF1942_r.exe
 * Function: FUN_008876aa
 * Entry: 008876aa
 * Naming: address-based
 */


undefined4 FUN_008876aa(int *param_1,int *param_2,char *param_3,char *param_4)

{
  float fVar1;
  int *piVar2;
  char cVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  float *pfVar7;
  float10 fVar8;
  float10 fVar9;
  undefined1 *puVar10;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_6c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_50 [28];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 local_28 [8];
  int *local_20;
  int local_1c;
  float local_18;
  float local_14;
  int local_10;
  float local_c;
  float local_8;
  
  piVar2 = param_1;
  cVar3 = (*(code *)**(undefined4 **)param_1[0x14])(param_2);
  if (cVar3 != '\0') {
    *param_4 = '\x01';
    *param_3 = '\x01';
    return 1;
  }
  *param_4 = '\0';
  uVar4 = (**(code **)(*param_2 + 0xcc))();
  piVar5 = (int *)FUN_007f13a4(uVar4);
  iVar6 = FUN_007f13a4(param_1[0x1a]);
  if ((((iVar6 != 0) && (piVar5 != (int *)0x0)) && (((uint)piVar5[4] >> 2 & 1) != 0)) &&
     ((*(byte *)(piVar5 + 4) & 1) != 0)) {
    if (piVar5 == (int *)0xffffffdc) {
      local_10 = 0;
    }
    else {
      local_10 = piVar5[0xe];
    }
    if (local_10 == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_6c,"botControlInfo");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_50,"AIPlanInterpreter\\EntryCarMoveToObject.cpp");
      iVar6 = FUN_006018db(3,local_50,0x44,local_6c);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),
                      "Has no control information plugin");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c);
    }
    if (piVar5 == (int *)0xffffffdc) {
      param_1 = (int *)0x0;
    }
    else {
      param_1 = (int *)piVar5[0xb];
    }
    if (param_1 == (int *)0x0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_50,"botMobile");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_6c,"AIPlanInterpreter\\EntryCarMoveToObject.cpp");
      iVar6 = FUN_006018db(3,local_6c,0x47,local_50);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),
                      "Has no mobile information");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
    }
    if (piVar5 + 9 == (int *)0x0) {
      local_1c = 0;
    }
    else {
      local_1c = piVar5[9];
    }
    if (local_1c == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_50,"botPhysical");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_6c,"AIPlanInterpreter\\EntryCarMoveToObject.cpp");
      iVar6 = FUN_006018db(3,local_6c,0x4a,local_50);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),
                      "Has no physical information");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
    }
    local_20 = (int *)(**(code **)(*(int *)piVar5[8] + 0x94))(1);
    if (local_20 == (int *)0x0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_50,"objectPhysical");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_6c,"AIPlanInterpreter\\EntryCarMoveToObject.cpp");
      iVar6 = FUN_006018db(3,local_6c,0x4e,local_50);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),
                      "Object has no physical");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
    }
    cVar3 = FUN_00832bb8();
    if (cVar3 == '\0') {
      uVar4 = (**(code **)(*piVar5 + 0x2c))();
      FUN_00832b86(uVar4);
    }
    local_20 = (int *)FUN_007f13a4(piVar2[0x1a]);
    if (local_20 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x30))(param_2,0);
      pfVar7 = (float *)(**(code **)(*piVar2 + 0x20))(param_3);
      local_18 = *pfVar7;
      local_14 = pfVar7[1];
      if (*param_3 == '\0') {
        *param_4 = '\x01';
        return 1;
      }
      uVar4 = (**(code **)(*local_20 + 0x18))();
      puVar10 = local_28;
      (**(code **)(*piVar5 + 0x18))(puVar10,uVar4);
      thunk_FUN_0046e4f4(puVar10,uVar4);
      fVar8 = (float10)thunk_FUN_00428c37();
      thunk_FUN_004273e3((float)fVar8);
      iVar6 = (**(code **)(*piVar5 + 0x18))();
      pfVar7 = (float *)(**(code **)(*piVar5 + 0x18))();
      local_20 = *(int **)(iVar6 + 8);
      local_18 = local_18 - *pfVar7;
      local_14 = local_14 - (float)local_20;
      local_c = local_18;
      local_8 = local_14;
      fVar8 = (float10)FUN_005ae6e8();
      fVar9 = (float10)(**(code **)(*piVar2 + 0x24))();
      if (fVar9 <= (float10)(float)fVar8) {
        fVar1 = 1.0 / (float)fVar8;
        local_c = local_c * fVar1;
        local_8 = local_8 * fVar1;
        cVar3 = FUN_008c62a5(&local_c,piVar2,&local_2c,&local_30,&local_34);
        *param_3 = cVar3;
        if (cVar3 == '\0') {
          return 1;
        }
        iVar6 = param_2[1];
        fVar8 = (float10)FUN_00833d09(local_2c,local_30,local_34);
        cVar3 = FUN_008c57e2(param_1,local_1c,iVar6,&local_c,(float)fVar8,local_2c,local_30,local_34
                            );
        *param_3 = cVar3;
        return 1;
      }
      cVar3 = FUN_008c56e4(0,0);
      *param_3 = cVar3;
      goto LAB_00887a8d;
    }
  }
  *param_4 = '\x01';
  param_4 = param_3;
LAB_00887a8d:
  *param_4 = '\0';
  return 1;
}


