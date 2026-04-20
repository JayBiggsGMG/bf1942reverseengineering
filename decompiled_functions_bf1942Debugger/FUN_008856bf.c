/*
 * Program: BF1942_r.exe
 * Function: FUN_008856bf
 * Entry: 008856bf
 * Naming: address-based
 */


undefined4 FUN_008856bf(int *param_1,int *param_2,char *param_3,undefined1 *param_4)

{
  float fVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  float *pfVar7;
  float10 fVar8;
  float10 fVar9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_60 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  float local_28 [3];
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_14 = 0.0;
  DAT_00d238e8 = DAT_00d238e8 + 1 & DAT_00bfed28;
  local_10 = 0.0;
  iVar3 = DAT_00d238e8 * 4;
  local_c = 0.0;
  *(char **)(&DAT_00d238c8 + iVar3) = "AIPlanInterpreter\\EntryBoatMoveToObject.cpp";
  local_8 = 0.0;
  *(undefined4 *)(&DAT_00d238a8 + iVar3) = 0x45;
  cVar2 = (*(code *)**(undefined4 **)param_1[0x14])(param_2);
  if (cVar2 == '\0') {
    *param_4 = 0;
    uVar4 = (**(code **)(*param_2 + 0xcc))();
    piVar5 = (int *)FUN_007f13a4(uVar4);
    if (((piVar5 == (int *)0x0) || (((uint)piVar5[4] >> 2 & 1) == 0)) ||
       ((*(byte *)(piVar5 + 4) & 1) == 0)) {
      *param_4 = 1;
      *param_3 = '\0';
    }
    else {
      piVar6 = (int *)FUN_007f13a4(param_1[0x1a]);
      if (piVar6 == (int *)0x0) {
        *param_4 = 1;
        *param_3 = '\x01';
      }
      else {
        cVar2 = FUN_007f50eb();
        if (cVar2 == '\0') {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_44,"pInfo->getObject()->isPhysical()");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_60,"AIPlanInterpreter\\EntryBoatMoveToObject.cpp");
          iVar3 = FUN_006018db(3,local_60,0x6e,local_44);
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                          "Object is not physical.");
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
        }
        (**(code **)(*(int *)piVar5[8] + 0x94))(1);
        cVar2 = FUN_00832bb8();
        if (cVar2 == '\0') {
          uVar4 = (**(code **)(*piVar5 + 0x2c))();
          FUN_00832b86(uVar4);
        }
        (**(code **)(*piVar5 + 0x18))();
        FUN_00847022();
        (**(code **)(*param_1 + 0x30))(param_2,0);
        pfVar7 = (float *)(**(code **)(*param_1 + 0x20))(param_3);
        local_1c = *pfVar7;
        local_18 = pfVar7[1];
        if (*param_3 == '\0') {
          *param_4 = 1;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_44,"AIPlanInterpreter\\EntryBoatMoveToObject.cpp");
          iVar3 = FUN_006018db(0,local_44,0x7f,local_60);
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                          "Step out!");
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
        }
        else {
          uVar4 = (**(code **)(*piVar5 + 0x18))();
          pfVar7 = local_28;
          (**(code **)(*piVar6 + 0x18))(pfVar7,uVar4);
          thunk_FUN_0046e4f4(pfVar7,uVar4);
          fVar8 = (float10)thunk_FUN_00428c37();
          thunk_FUN_004273e3((float)fVar8);
          (**(code **)(*piVar5 + 0x18))();
          FUN_00847022();
          local_28[0] = local_1c - local_14;
          local_8 = local_18 - local_10;
          local_c = local_28[0];
          fVar8 = (float10)FUN_005ae6e8();
          fVar9 = (float10)(**(code **)(*param_1 + 0x24))();
          if (fVar9 <= (float10)(float)fVar8) {
            fVar1 = 1.0 / (float)fVar8;
            local_c = local_28[0] * fVar1;
            local_8 = local_8 * fVar1;
            cVar2 = FUN_008c37cf(local_c,local_8,param_1,param_2[1],0x4e6e6b28);
            *param_3 = cVar2;
          }
          else {
            cVar2 = FUN_008c2efb(0,0,param_4);
            *param_3 = cVar2;
            *param_4 = 0;
          }
        }
      }
    }
  }
  else {
    *param_4 = 1;
    *param_3 = '\x01';
  }
  return 1;
}


