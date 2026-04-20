/*
 * Program: BF1942_r.exe
 * Function: FUN_00887b6b
 * Entry: 00887b6b
 * Naming: address-based
 */


undefined4 FUN_00887b6b(int *param_1,int *param_2,char *param_3,undefined1 *param_4)

{
  float fVar1;
  int *piVar2;
  char cVar3;
  undefined1 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  float *pfVar9;
  float10 fVar10;
  float10 fVar11;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_68 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [32];
  float local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  float local_18;
  float local_14;
  int local_10;
  float local_c;
  float local_8;
  
  piVar2 = param_2;
  puVar5 = (undefined4 *)FUN_008c2dc2();
  cVar3 = (**(code **)*puVar5)(param_2);
  if (cVar3 == '\0') {
    *param_4 = 0;
    uVar6 = (**(code **)(*param_2 + 0xcc))();
    piVar7 = (int *)FUN_007f13a4(uVar6);
    if (piVar7 == (int *)0x0) {
      *param_4 = 1;
    }
    else {
      iVar8 = (**(code **)(*(int *)piVar7[8] + 0x94))(1);
      if (iVar8 == 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_4c,"botObjPhysical");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_68,"AIPlanInterpreter\\EntryCarMoveTo.cpp");
        iVar8 = FUN_006018db(3,local_68,0x60,local_4c);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar8 + 0x40),
                        "Object is not physical");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
      }
      cVar3 = FUN_00832bb8();
      if (cVar3 == '\0') {
        uVar6 = (**(code **)(*piVar7 + 0x2c))();
        FUN_00832b86(uVar6);
      }
      if (piVar7 + 9 == (int *)0x0) {
        param_2 = (int *)0x0;
        local_1c = 0;
        local_10 = 0;
      }
      else {
        param_2 = (int *)piVar7[0xb];
        local_1c = piVar7[0xe];
        local_10 = piVar7[9];
      }
      if (((param_2 != (int *)0x0) && (local_1c != 0)) && (local_10 != 0)) {
        (**(code **)(*param_1 + 0x30))(piVar2,0);
        pfVar9 = (float *)(**(code **)(*param_1 + 0x20))(param_3);
        local_18 = *pfVar9;
        local_14 = pfVar9[1];
        if (*param_3 == '\0') {
          *param_4 = 1;
          return 1;
        }
        iVar8 = (**(code **)(*piVar7 + 0x18))();
        pfVar9 = (float *)(**(code **)(*piVar7 + 0x18))();
        local_2c = *(float *)(iVar8 + 8);
        local_18 = local_18 - *pfVar9;
        local_14 = local_14 - local_2c;
        local_c = local_18;
        local_8 = local_14;
        fVar10 = (float10)FUN_005ae6e8();
        fVar11 = (float10)(**(code **)(*param_1 + 0x24))();
        if ((float10)(float)fVar10 < fVar11) {
          cVar3 = FUN_008c56e4(0,0);
          *param_3 = cVar3;
          uVar4 = (**(code **)(*piVar2 + 0x114))();
          *param_4 = uVar4;
          return 1;
        }
        fVar1 = 1.0 / (float)fVar10;
        local_c = local_c * fVar1;
        local_8 = local_8 * fVar1;
        cVar3 = FUN_008c62a5(&local_c,param_1,&local_24,&local_28,&local_20);
        *param_3 = cVar3;
        if (cVar3 == '\0') {
          return 1;
        }
        iVar8 = piVar2[1];
        fVar10 = (float10)FUN_00833d09(local_24,local_28,local_20);
        cVar3 = FUN_008c57e2(param_2,local_10,iVar8,&local_c,(float)fVar10,local_24,local_28,
                             local_20);
        *param_3 = cVar3;
        return 1;
      }
      *param_4 = 1;
    }
    *param_3 = '\0';
  }
  else {
    *param_4 = 1;
    *param_3 = '\x01';
  }
  return 1;
}


