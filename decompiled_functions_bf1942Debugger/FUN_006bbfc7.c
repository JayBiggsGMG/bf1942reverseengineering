/*
 * Program: BF1942_r.exe
 * Function: FUN_006bbfc7
 * Entry: 006bbfc7
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006bbfc7(int *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  int in_ECX;
  int iVar4;
  undefined4 *puVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [12];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if ((_DAT_00c74c90 & 1) == 0) {
    _DAT_00c74c90 = _DAT_00c74c90 | 1;
    thunk_FUN_0042aa27();
    thunk_FUN_0042aa27();
  }
  uVar1 = (**(code **)(*param_1 + 0x60))();
  FUN_005ec66b(in_ECX + 0x3c,uVar1);
  FUN_006335d2();
  puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x68))();
  puVar5 = &DAT_00c74c30;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar5 = puVar5 + 1;
  }
  puVar2 = (undefined4 *)FUN_006338f8(0x3f800000);
  _DAT_00c74c7c = puVar2[3];
  _DAT_00c74c78 = puVar2[2];
  _DAT_00c74c74 = puVar2[1];
  _DAT_00c74c70 = *puVar2;
  DAT_00c74c80 = *(undefined4 *)(in_ECX + 0x80);
  DAT_00c74c84 = DAT_00c74c80;
  DAT_00c74c88 = DAT_00c74c80;
  DAT_00c74c8c = DAT_00c74c80;
  local_14 = DAT_00c74c80;
  local_10 = DAT_00c74c80;
  local_c = DAT_00c74c80;
  local_8 = DAT_00c74c80;
  iVar4 = (**(code **)(*DAT_00c6b264 + 0x13c))(DAT_00c6b264,0,&DAT_00c74bf0,10);
  if (iVar4 < 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
    iVar4 = FUN_006018db(0,local_20,0x531,local_3c);
    uVar1 = (**(code **)(*DAT_00c6b264 + 0x13c))(DAT_00c6b264,0,&DAT_00c74bf0,10);
    uVar1 = FUN_004b299a(uVar1);
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_58,uVar1);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),pbVar3);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  }
  return;
}


