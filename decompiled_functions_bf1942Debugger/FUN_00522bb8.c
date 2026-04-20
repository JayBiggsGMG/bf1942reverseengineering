/*
 * Program: BF1942_r.exe
 * Function: FUN_00522bb8
 * Entry: 00522bb8
 * Naming: address-based
 */


void FUN_00522bb8(undefined4 param_1)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  int in_ECX;
  int iVar7;
  undefined4 *puVar8;
  float10 fVar9;
  undefined4 auStack_168 [11];
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  undefined **local_20;
  undefined4 local_18;
  undefined1 local_14;
  undefined2 local_13;
  int *local_10;
  int *local_c;
  int *local_8;
  
  uStack_128 = param_1;
  uStack_12c = 0x522bd4;
  local_8 = (int *)(**(code **)(*DAT_00c285d4 + 0x20))();
  if (local_8 == (int *)0x0) {
    uStack_12c = param_1;
    uStack_130 = 0x522be9;
    local_8 = (int *)(**(code **)(*DAT_00c285d4 + 0x24))();
    if (local_8 == (int *)0x0) {
      if (*(int *)(in_ECX + 8) == -1) {
        return;
      }
      uStack_12c = 0x522d61;
      (**(code **)(*DAT_00c285dc + 0x20))();
      uStack_12c = 0x522d68;
      piVar2 = (int *)thunk_FUN_004204e0();
      if (piVar2 == (int *)0x0) {
        return;
      }
      uStack_12c = 0x522d75;
      (**(code **)(*piVar2 + 0x38))();
      uStack_12c = 0x522d7c;
      piVar3 = (int *)thunk_FUN_004202ba();
      if (piVar3 == (int *)0x0) {
        return;
      }
      uStack_12c = 0x522d87;
      cVar1 = (**(code **)(*piVar3 + 0x68))();
      if (cVar1 == '\0') {
        return;
      }
      uStack_12c = 0x522d92;
      piVar2 = (int *)(**(code **)(*piVar2 + 0x34))();
      uStack_12c = *(undefined4 *)(in_ECX + 4);
      uStack_130 = 0x522da9;
      (**(code **)(*DAT_00c56840 + 0x14))();
      uStack_130 = 0;
      uStack_134 = 0;
      uStack_138 = *(undefined4 *)(in_ECX + 0xc);
      uStack_13c = 0x522db7;
      (**(code **)(*piVar2 + 0x10))();
      uStack_13c = 0x522dbc;
      puVar4 = (undefined4 *)thunk_FUN_0041d2fd();
      puVar8 = (undefined4 *)&stack0xfffffe88;
      for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar8 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar8 = puVar8 + 1;
      }
      (**(code **)(*piVar2 + 0x38))();
      FUN_00780406(0);
      FUN_0077cc1e();
      *(undefined4 *)(in_ECX + 8) = 0xffffffff;
      return;
    }
  }
  uStack_12c = 0x522bff;
  (**(code **)(*DAT_00c285dc + 0x20))();
  uStack_12c = 0x522c06;
  piVar2 = (int *)thunk_FUN_004204e0();
  if (piVar2 != (int *)0x0) {
    uStack_12c = 0x522c1a;
    local_10 = piVar2;
    (**(code **)(*piVar2 + 0x38))();
    uStack_12c = 0x522c21;
    piVar3 = (int *)thunk_FUN_004202ba();
    if (piVar3 != (int *)0x0) {
      uStack_12c = 0x522c30;
      cVar1 = (**(code **)(*piVar3 + 0x68))();
      if (cVar1 != '\0') {
        uStack_12c = 0x522c3f;
        piVar2 = (int *)(**(code **)(*piVar2 + 0x34))();
        uStack_12c = 0x522c4c;
        local_c = piVar2;
        puVar4 = (undefined4 *)(**(code **)(*local_8 + 0x3c))();
        iVar5 = *piVar2;
        puVar8 = auStack_168;
        for (iVar7 = 0x10; piVar2 = local_c, iVar7 != 0; iVar7 = iVar7 + -1) {
          *puVar8 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar8 = puVar8 + 1;
        }
        (**(code **)(iVar5 + 0x38))();
        iVar5 = (**(code **)(*piVar2 + 0x14))();
        if (iVar5 != 0x11) {
          uVar6 = (**(code **)(*piVar2 + 0x14))();
          *(undefined4 *)(in_ECX + 0xc) = uVar6;
          fVar9 = (float10)(**(code **)(*DAT_00c56840 + 0x18))();
          *(float *)(in_ECX + 4) = (float)fVar9;
        }
        cVar1 = (**(code **)(*piVar2 + 0x10))();
        if (cVar1 != '\0') {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_58,"BFMultiPlayer\\ClientGameLogic.cpp");
          iVar5 = FUN_006018db(2,local_58,0x2cc);
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                          "enableScope - setFov(0.1)");
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
          FUN_00780406();
          *(undefined4 *)(in_ECX + 8) = param_1;
          local_18 = 0;
          local_20 = &PTR_LAB_00b394a8;
          local_14 = (**(code **)(*local_10 + 0x44))();
          local_13 = *(undefined2 *)(local_8[0x1a] + 4);
          FUN_0051ac35();
        }
      }
    }
  }
  return;
}


