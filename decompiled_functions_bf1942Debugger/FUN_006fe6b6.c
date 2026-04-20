/*
 * Program: BF1942_r.exe
 * Function: FUN_006fe6b6
 * Entry: 006fe6b6
 * Naming: address-based
 */


uint FUN_006fe6b6(undefined4 param_1,int param_2,uint param_3,undefined4 *param_4)

{
  uint uVar1;
  int iVar2;
  uint extraout_EAX;
  undefined4 uVar3;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  uVar1 = 0;
  *param_4 = 0;
  param_4[1] = 0;
  param_4[2] = 0;
  if (param_3 < *(uint *)(in_ECX + 0x28)) {
    if (param_2 == *(int *)(in_ECX + 0x14)) {
      uVar3 = FUN_006fe4de(param_3);
      *param_4 = uVar3;
      iVar2 = FUN_006ca241();
      param_4[1] = ((uint)(iVar2 * *(int *)(in_ECX + 0x1c)) >> 3) >> ((byte)param_3 & 0x1f);
      iVar2 = FUN_006ca241();
      uVar1 = ((uint)(iVar2 * *(int *)(in_ECX + 0x20) * *(int *)(in_ECX + 0x1c)) >> 3) >>
              ((byte)param_3 & 0x1f);
      param_4[2] = uVar1;
      return CONCAT31((int3)(uVar1 >> 8),1);
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"Engine\\RendTexture\\MemTexture.cpp");
    iVar2 = FUN_006018db(0,local_3c,0xe0,local_20);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                    "MemTexture3D doesn\'t implement format conversion yet");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    uVar1 = extraout_EAX;
  }
  return uVar1 & 0xffffff00;
}


