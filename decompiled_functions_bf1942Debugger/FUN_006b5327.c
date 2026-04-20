/*
 * Program: BF1942_r.exe
 * Function: FUN_006b5327
 * Entry: 006b5327
 * Naming: address-based
 */


void FUN_006b5327(int *param_1)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  float *pfVar6;
  int in_ECX;
  int iVar7;
  undefined4 *puVar8;
  undefined4 local_190 [16];
  undefined4 local_150 [16];
  undefined4 local_110 [16];
  undefined4 local_d0 [12];
  float local_a0;
  float fStack_9c;
  float fStack_98;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_90 [28];
  undefined4 local_74 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_34 [28];
  int *local_18;
  undefined4 *local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_10 = 0.0;
  local_c = 0.0;
  local_8 = 0.0;
  thunk_FUN_0042aa27();
  thunk_FUN_0042aa27();
  thunk_FUN_0042aa27();
  thunk_FUN_0042aa27();
  thunk_FUN_0042aa27();
  piVar3 = *(int **)(in_ECX + 0x310);
  if (*(int *)(in_ECX + 0x78) == 0) {
    if (piVar3 != (int *)0x0) {
      iVar2 = (**(code **)(*piVar3 + 0x78))();
      if (iVar2 != 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_34,"mParentObject->getChild() == 0");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_90,"Engine\\ToolObject\\Editor.cpp");
        FUN_006018db(3,local_90,0x419,local_34);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_90);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
      }
      (**(code **)(**(int **)(in_ECX + 0x310) + 0x28))(0,2);
    }
  }
  else {
    if (piVar3 == (int *)0x0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_34,"DirectionArrow");
      piVar3 = (int *)(**(code **)(*DAT_00c285d8 + 0x2c))(local_34);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
      if (piVar3 != (int *)0x0) {
        uVar4 = (**(code **)(*piVar3 + 0x2c))();
        *(undefined4 *)(in_ECX + 0x310) = uVar4;
      }
      (**(code **)(**(int **)(in_ECX + 0x310) + 0x10))();
      (**(code **)(**(int **)(in_ECX + 0x310) + 0x28))(0x40,0);
      if (*(int *)(in_ECX + 0x78) != 0) {
        if (*(int **)(in_ECX + 0x74) == (int *)0x0) {
          iVar2 = 0;
        }
        else {
          iVar2 = **(int **)(in_ECX + 0x74);
        }
        puVar5 = (undefined4 *)(**(code **)(*(int *)**(undefined4 **)(iVar2 + 8) + 0x3c))();
        puVar8 = local_74;
        for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar8 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar8 = puVar8 + 1;
        }
        FUN_005e67b4();
        (**(code **)(**(int **)(in_ECX + 0x310) + 0x40))(local_74);
      }
    }
    else {
      (**(code **)(*piVar3 + 0x28))(2,0);
    }
    local_10 = 0.0;
    local_c = 0.0;
    local_8 = 0.0;
    if (*(undefined4 **)(in_ECX + 0x74) == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      puVar5 = (undefined4 *)**(undefined4 **)(in_ECX + 0x74);
    }
    for (; puVar5 != *(undefined4 **)(in_ECX + 0x74); puVar5 = (undefined4 *)*puVar5) {
      pfVar6 = (float *)(**(code **)(**(int **)puVar5[2] + 0x34))();
      local_10 = local_10 + *pfVar6;
      local_c = local_c + pfVar6[1];
      local_8 = local_8 + pfVar6[2];
    }
    if (*(int **)(in_ECX + 0x74) == (int *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = **(int **)(in_ECX + 0x74);
    }
    puVar5 = (undefined4 *)(**(code **)(*(int *)**(undefined4 **)(iVar2 + 8) + 0x3c))();
    fVar1 = (float)*(int *)(in_ECX + 0x78);
    iVar2 = *(int *)(in_ECX + 0x78);
    puVar8 = local_d0;
    for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar8 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar8 = puVar8 + 1;
    }
    if (iVar2 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    fVar1 = 1.0 / fVar1;
    local_14 = *(undefined4 **)(in_ECX + 0x74);
    local_10 = local_10 * fVar1;
    local_c = local_c * fVar1;
    local_8 = local_8 * fVar1;
    local_a0 = local_10;
    fStack_9c = local_c;
    fStack_98 = local_8;
    if (local_14 != (undefined4 *)0x0) goto LAB_006b55be;
    for (; local_14 != *(undefined4 **)(in_ECX + 0x74); local_14 = (undefined4 *)*local_14) {
      piVar3 = *(int **)local_14[2];
      puVar5 = local_d0;
      puVar8 = local_74;
      for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar8 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar8 = puVar8 + 1;
      }
      local_18 = piVar3;
      puVar5 = (undefined4 *)(**(code **)(*piVar3 + 0x3c))();
      puVar8 = local_150;
      for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar8 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar8 = puVar8 + 1;
      }
      FUN_005b9588();
      thunk_FUN_0042ab8a(local_150,local_74);
      if (local_18 == param_1) {
        puVar5 = local_110;
        puVar8 = local_190;
        for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar8 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar8 = puVar8 + 1;
        }
      }
      else {
        (**(code **)(*local_18 + 0x74))(local_110);
      }
LAB_006b55be:
    }
    if (param_1 != (int *)0x0) {
      *(int **)(in_ECX + 0x314) = param_1;
    }
    (**(code **)(**(int **)(in_ECX + 0x310) + 0x40))(local_d0);
  }
  return;
}


