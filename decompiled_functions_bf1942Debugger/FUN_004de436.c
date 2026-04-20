/*
 * Program: BF1942_r.exe
 * Function: FUN_004de436
 * Entry: 004de436
 * Naming: address-based
 */


int FUN_004de436(undefined4 *param_1)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  puVar1 = param_1;
  if (*(int **)(in_ECX + 0x1d8) == (int *)0x0) {
    local_8 = 0;
  }
  else {
    local_8 = (**(code **)(**(int **)(in_ECX + 0x1d8) + 0x24))
                        (param_1,*(undefined4 *)(in_ECX + 0x1e0),&param_1);
    if ((local_8 == 0) && (iVar3 = FUN_004dd55a(*puVar1), iVar3 != 0)) {
      FUN_0060459b();
      FUN_00603795(0);
      cVar2 = FUN_00604089(*(undefined4 *)(in_ECX + 0x1e0),param_1);
      if (cVar2 == '\0') {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_40,"BFMultiPlayer\\GameServer.cpp");
        iVar3 = FUN_006018db(0,local_40,0xe17,local_24);
        pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_5c,"Failed to write to stream");
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),pbVar4)
        ;
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
        local_8 = 9;
      }
      else {
        FUN_00603457(0);
        FUN_006033b3(1);
      }
    }
  }
  return local_8;
}


