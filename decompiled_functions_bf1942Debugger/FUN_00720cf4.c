/*
 * Program: BF1942_r.exe
 * Function: FUN_00720cf4
 * Entry: 00720cf4
 * Naming: address-based
 */


void FUN_00720cf4(float param_1)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  int in_ECX;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  float local_8;
  
  if (*(float *)(in_ECX + 0x24) != 0.0) {
    if (*(int *)(in_ECX + 0x18) <= *(int *)(in_ECX + 0x1c)) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_24,"Engine\\FxVisual\\NewWeather.cpp");
      iVar1 = FUN_006018db(4,local_24,0xab,local_40);
      iVar3 = *(int *)(in_ECX + 0x1c);
      pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                               "Crossfader: mSourceFade index higher than maximum effects =>");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,iVar3);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    }
    if (*(int *)(in_ECX + 0x18) <= *(int *)(in_ECX + 0x20)) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_40,"Engine\\FxVisual\\NewWeather.cpp");
      iVar1 = FUN_006018db(4,local_40,0xaf,local_24);
      iVar3 = *(int *)(in_ECX + 0x1c);
      pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                               "Crossfader: mSourceFade index higher than maximum effects =>");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,iVar3);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    }
    if (*(int *)(in_ECX + 0x1c) == *(int *)(in_ECX + 0x20)) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_40,"Engine\\FxVisual\\NewWeather.cpp");
      iVar1 = FUN_006018db(4,local_40,0xb3,local_24);
      iVar3 = *(int *)(in_ECX + 0x1c);
      pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                               "Crossfader: mSourceFade same as mDestFade =>");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,iVar3);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    }
    local_8 = *(float *)(in_ECX + 0x24) / *(float *)(in_ECX + 0x28);
    FUN_00720009(local_8);
    FUN_00720009(1.0 - local_8);
    param_1 = *(float *)(in_ECX + 0x24) - param_1;
    *(float *)(in_ECX + 0x24) = param_1;
    if (param_1 < 0.0) {
      *(undefined4 *)(in_ECX + 0x24) = 0;
      FUN_00720009(0);
      FUN_00720009(0x3f800000);
    }
  }
  return;
}


