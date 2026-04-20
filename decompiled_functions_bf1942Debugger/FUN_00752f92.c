/*
 * Program: BF1942_r.exe
 * Function: FUN_00752f92
 * Entry: 00752f92
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00752f92(int *param_1,undefined4 param_2,char param_3)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar7;
  int in_ECX;
  undefined4 *puVar8;
  float10 fVar9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_8c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_70 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [28];
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [12];
  float local_20;
  float local_1c;
  float local_18;
  undefined4 local_14;
  float local_10;
  float local_c;
  float local_8;
  
  iVar3 = (**(code **)(*param_1 + 0x5c))();
  local_38 = *(undefined4 *)(iVar3 + 0x30);
  uStack_34 = *(undefined4 *)(iVar3 + 0x34);
  uStack_30 = *(undefined4 *)(iVar3 + 0x38);
  thunk_FUN_0046e4f4(&local_1c,&local_38);
  fVar9 = (float10)thunk_FUN_00428c37();
  local_8 = (float)fVar9;
  fVar9 = (float10)(**(code **)(*param_1 + 0x20))();
  local_c = (float)fVar9;
  fVar9 = (float10)(**(code **)(*DAT_00c54454 + 0x4c))();
  fVar9 = fVar9 * (float10)local_c;
  local_10 = (float)fVar9;
  local_c = (float)(fVar9 * fVar9);
  if (local_8 < local_c != (local_8 == local_c)) {
    piVar1 = *(int **)(*(int *)(in_ECX + 0x18) + 0x170);
    uVar4 = (**(code **)(*DAT_00c54454 + 0x3c))();
    if (((char)uVar4 == '\0') ||
       (uVar4 = *(uint *)(in_ECX + 0x18), *(char *)(uVar4 + 0x175) == '\0')) {
      uVar4 = uVar4 & 0xffffff00;
    }
    else {
      uVar4 = CONCAT31((int3)(uVar4 >> 8),1);
    }
    (**(code **)(*piVar1 + 0x3c))(uVar4);
    uVar4 = (**(code **)(*DAT_00c54454 + 0x44))();
    if (((char)uVar4 == '\0') ||
       (uVar4 = *(uint *)(in_ECX + 0x18), *(char *)(uVar4 + 0x174) == '\0')) {
      uVar4 = uVar4 & 0xffffff00;
    }
    else {
      uVar4 = CONCAT31((int3)(uVar4 >> 8),1);
    }
    (**(code **)(*piVar1 + 0x44))(uVar4);
    FUN_00752711();
    fVar9 = (float10)(**(code **)(*DAT_00c54454 + 0x54))();
    fVar9 = ((float10)local_c - (float10)local_8) /
            (fVar9 * (float10)local_10 * fVar9 * (float10)local_10);
    if (fVar9 < (float10)0.0) {
      fVar9 = (float10)0;
    }
    if ((float10)1.0 < fVar9) {
      fVar9 = (float10)1;
    }
    local_10 = **(float **)(in_ECX + 0x174);
    fVar9 = (float10)(**(code **)(*DAT_00c54454 + 0x24))(piVar1,(float)fVar9);
    (**(code **)((int)local_10 + 4))((float)fVar9);
    iVar3 = in_ECX + 0xa0;
    uVar5 = FUN_007526e5(iVar3);
    FUN_005ec66b(uVar5,iVar3);
  }
  FUN_00695cfb();
  (**(code **)(*DAT_00c549c4 + 0x78))(*(undefined4 *)(*(int *)(in_ECX + 0x18) + 0x198),0);
  (**(code **)(*DAT_00c549c4 + 0x7c))(*(undefined4 *)(*(int *)(in_ECX + 0x18) + 0x19c),0);
  thunk_FUN_0049d498();
  FUN_0063ea41(*(undefined4 *)(in_ECX + 0x164));
  iVar3 = FUN_00704fa7();
  if (iVar3 != 0) {
    if (*(char *)(in_ECX + 0x167) == -1) {
      FUN_00752156(1,param_2,0);
    }
    else {
      thunk_FUN_0049d9a2();
      FUN_00752156(1,param_2,0);
      thunk_FUN_0049d9a2();
    }
  }
  iVar3 = (**(code **)(*param_1 + 0x5c))();
  local_38 = *(undefined4 *)(iVar3 + 0x30);
  uStack_34 = *(undefined4 *)(iVar3 + 0x34);
  uStack_30 = *(undefined4 *)(iVar3 + 0x38);
  local_8 = (float)FUN_00752688(&local_38);
  iVar3 = FUN_00704fa7();
  if (iVar3 != 0) {
    thunk_FUN_0049f8bd();
    thunk_FUN_0049d9a2();
    FUN_005ef50d();
    thunk_FUN_0049d853();
    FUN_00752156(0,param_2,local_8);
    thunk_FUN_0049d853();
    FUN_005ef50d();
    thunk_FUN_0049d9a2();
    thunk_FUN_0049f8bd();
  }
  iVar3 = FUN_00704fa7();
  if (iVar3 != 0) {
    cVar2 = (**(code **)(*DAT_00c54454 + 0x34))();
    if (cVar2 != '\0') {
      if ((_DAT_00d065d0 & 1) == 0) {
        _DAT_00d065d0 = _DAT_00d065d0 | 1;
        thunk_FUN_0042aa27();
        thunk_FUN_0042aa27();
      }
      thunk_FUN_0042af41();
      uVar5 = (**(code **)(*param_1 + 0x60))();
      FUN_005ec66b(in_ECX + 0xa0,uVar5);
      FUN_006335d2();
      puVar6 = (undefined4 *)(**(code **)(*param_1 + 100))();
      puVar8 = &DAT_00d06520;
      for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar8 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar8 = puVar8 + 1;
      }
      FUN_006335d2();
      _DAT_00d06568 = *(undefined4 *)(in_ECX + 0x90);
      _DAT_00d06560 = *(undefined4 *)(in_ECX + 0x88);
      _DAT_00d06564 = *(undefined4 *)(in_ECX + 0x8c);
      _DAT_00d0656c = 0;
      DAT_00d06570 = *(undefined4 *)(in_ECX + 0x138);
      DAT_00d06574 = *(undefined4 *)(in_ECX + 0x13c);
      DAT_00d06578 = *(undefined4 *)(in_ECX + 0x140);
      DAT_00d0657c = *(undefined4 *)(in_ECX + 0x144);
      DAT_00d06580 = *(undefined4 *)(in_ECX + 0x148);
      DAT_00d06584 = *(undefined4 *)(in_ECX + 0x14c);
      DAT_00d06588 = *(undefined4 *)(in_ECX + 0x150);
      DAT_00d0658c = *(undefined4 *)(in_ECX + 0x154);
      if (param_3 == '\0') {
        puVar6 = (undefined4 *)FUN_006338f8(0x3f800000);
        DAT_00d0659c = puVar6[3];
        DAT_00d06598 = puVar6[2];
        DAT_00d06594 = puVar6[1];
        DAT_00d06590 = *puVar6;
        puVar6 = (undefined4 *)FUN_006338f8(0x3f800000);
        DAT_00d065ac = puVar6[3];
        DAT_00d065a8 = puVar6[2];
        DAT_00d065a4 = puVar6[1];
        DAT_00d065a0 = *puVar6;
      }
      else {
        DAT_00d06590 = 0x3f800000;
        DAT_00d06594 = 0x3f800000;
        DAT_00d06598 = 0x3f800000;
        DAT_00d0659c = 0x3f800000;
        local_20 = 1.0;
        local_1c = 1.0;
        local_18 = 1.0;
        local_14 = 0x3f800000;
        DAT_00d065a0 = 0x3f800000;
        DAT_00d065a4 = 0x3f800000;
        DAT_00d065a8 = 0x3f800000;
        DAT_00d065ac = 0x3f800000;
      }
      DAT_00d065b0 = *(undefined4 *)(in_ECX + 0x74);
      DAT_00d065b4 = *(undefined4 *)(in_ECX + 0x78);
      DAT_00d065b8 = *(undefined4 *)(in_ECX + 0x7c);
      DAT_00d065bc = *(undefined4 *)(in_ECX + 0x80);
      _DAT_00d065c0 = 0x3f800000;
      _DAT_00d065c4 = 0;
      _DAT_00d065cc = 0x3f800000;
      _DAT_00d065c8 = 0x3f000000;
      iVar3 = (**(code **)(*DAT_00c6b264 + 0x13c))(DAT_00c6b264,0,&DAT_00d064e0,0xf);
      if (iVar3 < 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_2c,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
        iVar3 = FUN_006018db(0,local_2c,0x531,local_54);
        uVar5 = (**(code **)(*DAT_00c6b264 + 0x13c))(DAT_00c6b264,0,&DAT_00d064e0,0xf);
        uVar5 = FUN_004b299a(uVar5);
        pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_70,uVar5);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),pbVar7)
        ;
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
      }
      if (DAT_00c74e48 == '\0') {
        FUN_00697d07();
      }
      else {
        local_20 = DAT_00c74e4c;
        local_1c = DAT_00c74e50;
        local_18 = 1.0 / (DAT_00c74e50 - DAT_00c74e4c);
        local_14 = 0x3f800000;
        iVar3 = (**(code **)(*DAT_00c6b264 + 0x13c))(DAT_00c6b264,0xf,&local_20,1);
        if (iVar3 < 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_54,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
          iVar3 = FUN_006018db(0,local_54,0x531,local_70);
          uVar5 = (**(code **)(*DAT_00c6b264 + 0x13c))(DAT_00c6b264,0xf,&local_20,1);
          uVar5 = FUN_004b299a(uVar5);
          pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   FUN_00601cbf(local_8c,uVar5);
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                          pbVar7);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_8c);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70);
        }
        FUN_00697d07();
        thunk_FUN_0049e675();
      }
      FUN_005ef906();
      (**(code **)(*DAT_00c549c4 + 0x78))(*(undefined4 *)(*(int *)(in_ECX + 0x18) + 0x198),0);
      (**(code **)(*DAT_00c549c4 + 0x7c))(*(undefined4 *)(*(int *)(in_ECX + 0x18) + 0x19c),0);
      FUN_005ef50d();
      thunk_FUN_0049d853();
      thunk_FUN_0049d9a2();
      FUN_0063e7ca();
      FUN_0063e8d1();
      FUN_00752156(2,param_2,local_8);
      FUN_005ef906();
      FUN_005ef50d();
      thunk_FUN_0049d9a2();
      thunk_FUN_0049d853();
    }
  }
  FUN_00695daa();
  return;
}


