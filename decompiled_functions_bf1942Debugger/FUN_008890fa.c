/*
 * Program: BF1942_r.exe
 * Function: FUN_008890fa
 * Entry: 008890fa
 * Naming: address-based
 */


undefined4 FUN_008890fa(int *param_1,int *param_2,char *param_3,char *param_4)

{
  float fVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int *piVar7;
  float *pfVar8;
  float10 fVar9;
  float10 fVar10;
  undefined1 local_7c [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_70 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [28];
  undefined1 local_38 [4];
  float local_34;
  float local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  float local_20;
  float local_1c;
  int local_18;
  int local_14;
  int local_10;
  float local_c;
  float local_8;
  
  piVar2 = param_1;
  local_20 = 0.0;
  DAT_00d238e8 = DAT_00d238e8 + 1 & DAT_00bfed28;
  local_1c = 0.0;
  local_c = 0.0;
  iVar4 = DAT_00d238e8 * 4;
  local_8 = 0.0;
  *(char **)(&DAT_00d238c8 + iVar4) = "AIPlanInterpreter\\EntryTankMoveTo.cpp";
  *(undefined4 *)(&DAT_00d238a8 + iVar4) = 0x4a;
  puVar5 = (undefined4 *)FUN_008c2dc2();
  cVar3 = (**(code **)*puVar5)(param_2);
  if (cVar3 == '\0') {
    *param_4 = '\0';
    uVar6 = (**(code **)(*param_2 + 0xcc))();
    piVar7 = (int *)FUN_007f13a4(uVar6);
    if (piVar7 != (int *)0x0) {
      cVar3 = FUN_007f50eb();
      if (cVar3 == '\0') {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_70,"pInfo->getObject()->isPhysical()");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_54,"AIPlanInterpreter\\EntryTankMoveTo.cpp");
        iVar4 = FUN_006018db(3,local_54,0x6a,local_70);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                        "Object is not physical.");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70);
      }
      (**(code **)(*(int *)piVar7[8] + 0x94))(1);
      cVar3 = FUN_00832bb8();
      if (cVar3 == '\0') {
        uVar6 = (**(code **)(*piVar7 + 0x2c))();
        FUN_00832b86(uVar6);
      }
      if (piVar7 + 9 == (int *)0x0) {
        param_1 = (int *)0x0;
        local_10 = 0;
        local_18 = 0;
      }
      else {
        param_1 = (int *)piVar7[0xb];
        local_10 = piVar7[0xe];
        local_18 = piVar7[9];
      }
      if (((param_1 != (int *)0x0) && (local_10 != 0)) && (local_18 != 0)) {
        (**(code **)(*piVar7 + 0x18))();
        FUN_00847022();
        (**(code **)(*piVar2 + 0x30))(param_2,0);
        pfVar8 = (float *)(**(code **)(*piVar2 + 0x20))(param_3);
        local_34 = *pfVar8;
        local_30 = pfVar8[1];
        if (*param_3 != '\0') {
          local_c = local_34 - local_20;
          local_8 = local_30 - local_1c;
          fVar9 = (float10)FUN_005ae6e8();
          fVar10 = (float10)(**(code **)(*piVar2 + 0x24))();
          if ((float10)(float)fVar9 < fVar10) {
            cVar3 = FUN_008c2436(0,0);
            *param_3 = cVar3;
            cVar3 = (**(code **)(*param_2 + 0x114))();
            *param_4 = cVar3;
            return 1;
          }
          fVar1 = 1.0 / (float)fVar9;
          local_c = local_c * fVar1;
          local_8 = local_8 * fVar1;
          cVar3 = FUN_008c62a5(&local_c,piVar2,&local_28,&local_2c,&local_24);
          *param_3 = cVar3;
          if (cVar3 == '\0') {
            return 1;
          }
          cVar3 = (**(code **)(*piVar2 + 0x28))();
          if (cVar3 == '\0') {
            uVar6 = 0x41f00000;
          }
          else {
            uVar6 = 0x42700000;
          }
          iVar4 = param_2[1];
          fVar9 = (float10)FUN_00833d09(local_28,local_2c,local_24,uVar6);
          cVar3 = FUN_008c2720(param_1,local_18,iVar4,&local_c,(float)fVar9,local_28,local_2c,
                               local_24,uVar6);
          *param_3 = cVar3;
          iVar4 = (**(code **)(*piVar7 + 0x28))(local_38);
          piVar7 = (int *)(**(code **)(*piVar7 + 0x28))(local_7c);
          local_10 = *(int *)(iVar4 + 8);
          local_14 = *piVar7;
          FUN_0070d050();
          piVar2[0x17] = local_14;
          piVar2[0x18] = local_10;
          fVar9 = (float10)(**(code **)(*param_1 + 0x18))();
          piVar2[0x16] = (int)(float)fVar9;
          return 1;
        }
        goto LAB_008892a5;
      }
    }
    *param_4 = '\x01';
    *param_3 = '\0';
  }
  else {
    *param_4 = '\x01';
    param_4 = param_3;
LAB_008892a5:
    *param_4 = '\x01';
  }
  return 1;
}


