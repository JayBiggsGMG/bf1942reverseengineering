/*
 * Program: BF1942_r.exe
 * Function: FUN_00512d94
 * Entry: 00512d94
 * Naming: address-based
 */


void FUN_00512d94(undefined4 param_1)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  int in_ECX;
  int iVar8;
  undefined4 *puVar9;
  float10 fVar10;
  undefined4 auStack_150 [11];
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int *local_8;
  
  uStack_110 = param_1;
  uStack_114 = 0x512db0;
  piVar2 = (int *)(**(code **)(*DAT_00c285d4 + 0x20))();
  if (piVar2 == (int *)0x0) {
    uStack_114 = param_1;
    uStack_118 = 0x512dc4;
    piVar2 = (int *)(**(code **)(*DAT_00c285d4 + 0x24))();
    if (piVar2 == (int *)0x0) {
      if (*(int *)(in_ECX + 8) == -1) {
        return;
      }
      uStack_114 = 0x512f02;
      (**(code **)(*DAT_00c285dc + 0x20))();
      uStack_114 = 0x512f09;
      piVar2 = (int *)thunk_FUN_004204e0();
      if (piVar2 == (int *)0x0) {
        return;
      }
      uStack_114 = 0x512f16;
      (**(code **)(*piVar2 + 0x38))();
      uStack_114 = 0x512f1d;
      piVar3 = (int *)thunk_FUN_004202ba();
      if (piVar3 == (int *)0x0) {
        return;
      }
      uStack_114 = 0x512f28;
      cVar1 = (**(code **)(*piVar3 + 0x68))();
      if (cVar1 != '\x01') {
        return;
      }
      uStack_114 = 0x512f33;
      piVar2 = (int *)(**(code **)(*piVar2 + 0x34))();
      uStack_114 = *(undefined4 *)(in_ECX + 4);
      uStack_118 = 0x512f4a;
      (**(code **)(*DAT_00c56840 + 0x14))();
      uStack_118 = 0;
      uStack_11c = 0;
      uStack_120 = *(undefined4 *)(in_ECX + 0xc);
      uStack_124 = 0x512f58;
      (**(code **)(*piVar2 + 0x10))();
      uStack_124 = 0x512f5d;
      puVar5 = (undefined4 *)thunk_FUN_0041d2fd();
      puVar9 = (undefined4 *)&stack0xfffffea0;
      for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar9 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar9 = puVar9 + 1;
      }
      (**(code **)(*piVar2 + 0x38))();
      FUN_00780406(0);
      FUN_0077cc1e();
      *(undefined4 *)(in_ECX + 8) = 0xffffffff;
      return;
    }
  }
  uStack_114 = 0x512dd9;
  (**(code **)(*DAT_00c285dc + 0x20))();
  uStack_114 = 0x512de0;
  piVar3 = (int *)thunk_FUN_004204e0();
  if (piVar3 != (int *)0x0) {
    uStack_114 = 0x512df1;
    (**(code **)(*piVar3 + 0x38))();
    uStack_114 = 0x512df8;
    piVar4 = (int *)thunk_FUN_004202ba();
    if (piVar4 != (int *)0x0) {
      uStack_114 = 0x512e07;
      cVar1 = (**(code **)(*piVar4 + 0x68))();
      if (cVar1 == '\x01') {
        uStack_114 = 0x512e16;
        piVar3 = (int *)(**(code **)(*piVar3 + 0x34))();
        uStack_114 = 0x512e22;
        local_8 = piVar3;
        puVar5 = (undefined4 *)(**(code **)(*piVar2 + 0x3c))();
        iVar6 = *piVar3;
        puVar9 = auStack_150;
        for (iVar8 = 0x10; piVar2 = local_8, iVar8 != 0; iVar8 = iVar8 + -1) {
          *puVar9 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar9 = puVar9 + 1;
        }
        (**(code **)(iVar6 + 0x38))();
        iVar6 = (**(code **)(*piVar2 + 0x14))();
        if (iVar6 != 0x11) {
          uVar7 = (**(code **)(*piVar2 + 0x14))();
          *(undefined4 *)(in_ECX + 0xc) = uVar7;
          fVar10 = (float10)(**(code **)(*DAT_00c56840 + 0x18))();
          *(float *)(in_ECX + 4) = (float)fVar10;
        }
        cVar1 = (**(code **)(*piVar2 + 0x10))();
        if (cVar1 == '\x01') {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_24,"BFMultiPlayer\\ServerGameLogic.cpp");
          iVar6 = FUN_006018db(2,local_24,0x13e9);
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),
                          "enableScope - setFov(0.1)");
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
          FUN_00780406();
          *(undefined4 *)(in_ECX + 8) = param_1;
        }
      }
    }
  }
  return;
}


