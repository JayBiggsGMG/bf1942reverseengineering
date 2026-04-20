/*
 * Program: BF1942_r.exe
 * Function: FUN_005bfb58
 * Entry: 005bfb58
 * Naming: address-based
 */


void FUN_005bfb58(void)

{
  bool bVar1;
  char cVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  int iVar4;
  int in_ECX;
  char *pcVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (*(int *)(in_ECX + 0x50) == 0) {
    FUN_005ac933();
  }
  else if (*(int **)(in_ECX + 0x4c) != (int *)0x0) {
    pcVar5 = "";
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(**(int **)(in_ECX + 0x4c) + 0x4c))();
    bVar1 = std::operator!=(pbVar3,pcVar5);
    if (bVar1) {
      cVar2 = FUN_005ddf82();
      if (cVar2 == '\0') {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_3c,"WorldObjTemplBF\\PlayerControlObject.cpp");
        iVar4 = FUN_006018db(0,local_3c,0x8f,local_20);
        pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_58,"Failed to create PlayerControlObjectNetworkable");
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),pbVar3)
        ;
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      }
    }
  }
  return;
}


