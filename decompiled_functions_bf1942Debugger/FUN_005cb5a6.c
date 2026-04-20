/*
 * Program: BF1942_r.exe
 * Function: FUN_005cb5a6
 * Entry: 005cb5a6
 * Naming: address-based
 */


void FUN_005cb5a6(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  float *pfVar5;
  int *piVar6;
  undefined4 uVar7;
  int *in_ECX;
  undefined4 *puVar8;
  float10 fVar9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  float local_24;
  float local_20;
  float local_1c;
  int *local_18;
  int *local_14;
  int local_10;
  int *local_c;
  int *local_8;
  
  if (((uint)param_2 & 4) == 0) {
    iVar1 = in_ECX[0x13];
    local_8 = in_ECX;
    local_10 = (**(code **)(*DAT_00c285dc + 0x2c))();
    if ((in_ECX[0x49] == 0) && (iVar3 = (**(code **)(*DAT_00c06104 + 8))(0x1d4c1), iVar3 != 0)) {
      piVar4 = (int *)(**(code **)(*DAT_00c285d8 + 0x2c))(iVar1 + 0x204);
      iVar3 = (**(code **)(*piVar4 + 0x2c))();
      iVar3 = (**(code **)(**(int **)(iVar3 + 0x4c) + 0xc))();
      if (iVar3 != 0x949a) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_40,"WorldObjTemplBF\\FlagBase.cpp");
        iVar3 = FUN_006018db(4,local_40,0x42,local_5c);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                        "Unable to create FLAG!");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
      }
      pfVar5 = (float *)(**(code **)(*in_ECX + 0x34))();
      local_1c = *(float *)(iVar1 + 0x1ec) + pfVar5[2];
      local_20 = *(float *)(iVar1 + 0x1e8) + pfVar5[1];
      local_24 = *(float *)(iVar1 + 0x1e4) + *pfVar5;
      iVar3 = (**(code **)(*DAT_00c06104 + 0x48))
                        (piVar4,local_24,local_20,local_1c,*(undefined4 *)(iVar1 + 0x1f0),
                         *(undefined4 *)(iVar1 + 500),*(undefined4 *)(iVar1 + 0x1f8));
      piVar4 = local_8;
      local_8[0x49] = iVar3;
      if (iVar3 == 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_5c,"WorldObjTemplBF\\FlagBase.cpp");
        iVar3 = FUN_006018db(4,local_5c,0x48,local_40);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                        "Unable to create FLAG!");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
      }
      *(int **)(piVar4[0x49] + 0x138) = piVar4;
      (**(code **)(*(int *)piVar4[0x49] + 0xe0))(*(undefined4 *)(iVar1 + 0x1fc));
      in_ECX = local_8;
    }
    if ((char)in_ECX[0x48] == '\x01') {
      puVar2 = *(undefined4 **)(local_10 + 4);
      if (puVar2 == (undefined4 *)0x0) {
        param_2 = (undefined4 *)0x0;
      }
      else {
        param_2 = (undefined4 *)*puVar2;
      }
      if (param_2 != puVar2) {
        do {
          piVar4 = (int *)thunk_FUN_004204e0();
          if ((piVar4[0x2b] == *(int *)(iVar1 + 0x1fc)) && ((char)piVar4[0x5c] == '\x01')) {
            piVar6 = (int *)(**(code **)(*piVar4 + 0x38))();
            uVar7 = (**(code **)(*piVar6 + 0x34))();
            pfVar5 = &local_24;
            (**(code **)(*in_ECX + 0x34))(pfVar5,uVar7);
            thunk_FUN_0046e4f4(pfVar5,uVar7);
            fVar9 = (float10)thunk_FUN_00428c37();
            fVar9 = (float10)thunk_FUN_004273e3((float)fVar9);
            if (fVar9 < (float10)*(float *)(iVar1 + 0x200)) {
              iVar3 = (**(code **)(*piVar4 + 0x38))();
              iVar3 = (**(code **)(**(int **)(iVar3 + 0x4c) + 0xc))();
              if (iVar3 == 0x9493) {
                (**(code **)(*piVar4 + 0x38))();
                piVar6 = (int *)FUN_0050cb1a();
                local_c = (int *)(**(code **)(*piVar6 + 0x14))(7);
                iVar3 = *DAT_00c06104;
                uVar7 = (**(code **)(*piVar4 + 0x38))(1);
                (**(code **)(iVar3 + 0x44))(local_c,piVar4,uVar7);
                in_ECX = local_8;
              }
            }
          }
          param_2 = (undefined4 *)*param_2;
        } while (param_2 != *(undefined4 **)(local_10 + 4));
      }
      local_14 = *(int **)(iVar1 + 0x200);
      puVar2 = *(undefined4 **)(local_10 + 4);
      puVar8 = (undefined4 *)0x0;
      local_c = (int *)0x0;
      if (puVar2 != (undefined4 *)0x0) {
        puVar8 = (undefined4 *)*puVar2;
      }
      if (puVar8 != puVar2) {
        do {
          local_18 = (int *)thunk_FUN_004204e0();
          if (local_18[0x2b] != *(int *)(iVar1 + 0x1fc)) {
            piVar4 = (int *)(**(code **)(*local_18 + 0x38))();
            (**(code **)(*piVar4 + 0x34))();
            (**(code **)(*in_ECX + 0x34))();
            fVar9 = (float10)thunk_FUN_004ac29e();
            piVar4 = local_18;
            local_8 = (int *)(float)fVar9;
            if (fVar9 < (float10)(float)local_14) {
              iVar3 = (**(code **)(*local_18 + 0x38))();
              iVar3 = (**(code **)(**(int **)(iVar3 + 0x4c) + 0xc))();
              if (iVar3 == 0x9493) {
                local_14 = local_8;
                local_c = piVar4;
              }
            }
          }
          piVar4 = local_c;
          puVar8 = (undefined4 *)*puVar8;
        } while (puVar8 != *(undefined4 **)(local_10 + 4));
        if (local_c != (int *)0x0) {
          iVar1 = *DAT_00c06104;
          uVar7 = (**(code **)(*local_c + 0x38))(1);
          (**(code **)(iVar1 + 0x40))(in_ECX[0x49],piVar4,uVar7);
        }
      }
    }
  }
  return;
}


