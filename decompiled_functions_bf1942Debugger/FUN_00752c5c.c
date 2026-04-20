/*
 * Program: BF1942_r.exe
 * Function: FUN_00752c5c
 * Entry: 00752c5c
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00752c5c(int *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  int in_ECX;
  undefined4 *puVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [12];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00752711();
  (**(code **)(*DAT_00c549c4 + 0x78))(*(undefined4 *)(*(int *)(in_ECX + 0x18) + 0x198),0);
  (**(code **)(*DAT_00c549c4 + 0x7c))(*(undefined4 *)(*(int *)(in_ECX + 0x18) + 0x19c),0);
  FUN_00695cfb();
  thunk_FUN_0049d498();
  iVar2 = FUN_00704fa7();
  if (iVar2 != 0) {
    FUN_00752156(1,param_2,0);
  }
  iVar2 = (**(code **)(*param_1 + 0x5c))();
  local_14 = *(undefined4 *)(iVar2 + 0x30);
  local_10 = *(undefined4 *)(iVar2 + 0x34);
  local_c = *(undefined4 *)(iVar2 + 0x38);
  local_8 = FUN_00752688(&local_14);
  iVar2 = FUN_00704fa7();
  if (iVar2 != 0) {
    FUN_00752156(0,param_2,local_8);
  }
  iVar2 = FUN_00704fa7();
  if (iVar2 != 0) {
    cVar1 = (**(code **)(*DAT_00c54454 + 0x34))();
    if (cVar1 != '\0') {
      if ((_DAT_00d064d8 & 1) == 0) {
        _DAT_00d064d8 = _DAT_00d064d8 | 1;
        thunk_FUN_0042aa27();
        thunk_FUN_0042aa27();
      }
      thunk_FUN_0042af41();
      uVar3 = (**(code **)(*param_1 + 0x60))();
      FUN_005ec66b(in_ECX + 0xa0,uVar3);
      FUN_006335d2();
      puVar4 = (undefined4 *)(**(code **)(*param_1 + 100))();
      puVar6 = &DAT_00d06428;
      for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar6 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar6 = puVar6 + 1;
      }
      FUN_006335d2();
      _DAT_00d06468 = *(undefined4 *)(in_ECX + 0x88);
      _DAT_00d06470 = *(undefined4 *)(in_ECX + 0x90);
      _DAT_00d0646c = *(undefined4 *)(in_ECX + 0x8c);
      _DAT_00d06474 = 0;
      DAT_00d06478 = *(undefined4 *)(in_ECX + 0x138);
      DAT_00d0647c = *(undefined4 *)(in_ECX + 0x13c);
      DAT_00d06480 = *(undefined4 *)(in_ECX + 0x140);
      DAT_00d06484 = *(undefined4 *)(in_ECX + 0x144);
      DAT_00d06488 = *(undefined4 *)(in_ECX + 0x148);
      DAT_00d0648c = *(undefined4 *)(in_ECX + 0x14c);
      DAT_00d06490 = *(undefined4 *)(in_ECX + 0x150);
      DAT_00d06494 = *(undefined4 *)(in_ECX + 0x154);
      DAT_00d06498 = (float)*(byte *)(in_ECX + 0x166) * 0.003921569;
      DAT_00d0649c = (float)*(byte *)(in_ECX + 0x165) * 0.003921569;
      DAT_00d064a0 = (float)*(byte *)(in_ECX + 0x164) * 0.003921569;
      DAT_00d064a4 = (float)*(byte *)(in_ECX + 0x167) * 0.003921569;
      local_18 = 0x3f800000;
      local_14 = 0x3f800000;
      local_10 = 0x3f800000;
      local_c = 0x3f800000;
      DAT_00d064a8 = 0x3f800000;
      DAT_00d064ac = 0x3f800000;
      DAT_00d064b0 = 0x3f800000;
      DAT_00d064b4 = 0x3f800000;
      DAT_00d064b8 = *(undefined4 *)(in_ECX + 0x74);
      DAT_00d064bc = *(undefined4 *)(in_ECX + 0x78);
      DAT_00d064c0 = *(undefined4 *)(in_ECX + 0x7c);
      DAT_00d064c4 = *(undefined4 *)(in_ECX + 0x80);
      _DAT_00d064c8 = 0x3f800000;
      _DAT_00d064cc = 0;
      _DAT_00d064d0 = 0x3f000000;
      _DAT_00d064d4 = 0x3f800000;
      FUN_005ef906();
      iVar2 = (**(code **)(*DAT_00c6b264 + 0x13c))(DAT_00c6b264,0,&DAT_00d063e8,0xf);
      if (iVar2 < 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_24,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
        iVar2 = FUN_006018db(0,local_24,0x531,local_40);
        uVar3 = (**(code **)(*DAT_00c6b264 + 0x13c))(DAT_00c6b264,0,&DAT_00d063e8,0xf);
        uVar3 = FUN_004b299a(uVar3);
        pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_5c,uVar3);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),pbVar5)
        ;
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
      }
      (**(code **)(*DAT_00c549c4 + 0x78))(*(undefined4 *)(*(int *)(in_ECX + 0x18) + 0x198),0);
      (**(code **)(*DAT_00c549c4 + 0x7c))(*(undefined4 *)(*(int *)(in_ECX + 0x18) + 0x19c),0);
      FUN_00752156(2,param_2,local_8);
      FUN_005ef906();
    }
  }
  FUN_00695daa();
  return;
}


