/*
 * Program: BF1942_r.exe
 * Function: FUN_00720eea
 * Entry: 00720eea
 * Naming: address-based
 */


void FUN_00720eea(int param_1,undefined4 param_2)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  int in_ECX;
  char *pcVar3;
  int iVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (param_1 < *(int *)(in_ECX + 0x18)) {
    FUN_00720009(param_2);
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"Engine\\FxVisual\\NewWeather.cpp");
    iVar1 = FUN_006018db(0,local_3c,0xc9,local_20);
    iVar4 = *(int *)(in_ECX + 0x18);
    pcVar3 = " mNumWeather =";
    pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                             "could not set particle fade value due to given index is hagher than existing given index="
                            );
    pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,param_1);
    pbVar2 = std::operator<<(pbVar2,pcVar3);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,iVar4);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  return;
}


