/*
 * Program: BF1942_r.exe
 * Function: FUN_0057ca5b
 * Entry: 0057ca5b
 * Naming: address-based
 */


void FUN_0057ca5b(undefined4 param_1,float param_2,float param_3)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  char *pcVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  FUN_0057c9ba();
  *(undefined1 *)(in_ECX + 0x21c) = 0;
  *(undefined4 *)(in_ECX + 0x210) = param_1;
  *(float *)(in_ECX + 0x214) = param_2;
  *(float *)(in_ECX + 0x218) = param_3;
  if ((param_2 <= 0.0) || (param_3 <= 0.0)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"param1 > 0.0f && param2 > 0.0f");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"Engine\\WorldObjTemplFx\\Emitter.cpp");
    iVar1 = FUN_006018db(3,local_3c,0x379,local_20);
    pcVar4 = "\"! timeToLive can\'t be zero!";
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 8);
    pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                             "Invalid timeToLive value set to emitter template \"");
    pbVar2 = std::operator<<(pbVar2,pbVar3);
    std::operator<<(pbVar2,pcVar4);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  return;
}


