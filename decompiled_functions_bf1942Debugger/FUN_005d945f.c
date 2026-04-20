/*
 * Program: BF1942_r.exe
 * Function: FUN_005d945f
 * Entry: 005d945f
 * Naming: address-based
 */


void FUN_005d945f(void)

{
  undefined4 uVar1;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_6c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_50 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_34 [28];
  int local_18;
  int local_14;
  
  iVar4 = *(int *)(in_ECX + -0xc);
  if (*(char *)(in_ECX + -0x17) == '\0') {
    iVar2 = (**(code **)(**(int **)(in_ECX + 8) + 0x24))(0xc422,0xc422);
    local_14 = iVar2;
    if (iVar2 == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_34,"Engine\\WorldObjTemplNetwork\\EngineNetworkable.cpp");
      local_18 = FUN_006018db(4,local_34,0x18b,local_50);
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_6c,"An engine must hava a physics Engine");
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_18 + 0x40),pbVar3
                     );
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
    }
    iVar4 = iVar4 * 0x28;
    *(undefined1 *)(*(int *)(in_ECX + 0x1c) + 0x15c) =
         *(undefined1 *)(*(int *)(in_ECX + 0x20) + 4 + iVar4);
    *(undefined1 *)(*(int *)(in_ECX + 0x1c) + 0x15d) =
         *(undefined1 *)(*(int *)(in_ECX + 0x20) + 5 + iVar4);
    *(undefined1 *)(iVar2 + 0xb4) = *(undefined1 *)(*(int *)(in_ECX + 0x20) + 6 + iVar4);
    *(undefined4 *)(iVar2 + 0xbc) = *(undefined4 *)(*(int *)(in_ECX + 0x20) + 8 + iVar4);
    iVar2 = *(int *)(in_ECX + 0x1c);
    iVar5 = *(int *)(in_ECX + 0x20) + iVar4;
    uVar1 = *(undefined4 *)(iVar5 + 0x18);
    *(undefined4 *)(iVar2 + 0x11c) = *(undefined4 *)(iVar5 + 0x1c);
    *(undefined4 *)(iVar2 + 0x120) = 0;
    *(undefined4 *)(iVar2 + 0x124) = uVar1;
    iVar2 = *(int *)(in_ECX + 0x1c);
    uVar1 = *(undefined4 *)(*(int *)(in_ECX + 0x20) + 0x14 + iVar4);
    *(undefined4 *)(iVar2 + 0x128) = 0;
    *(undefined4 *)(iVar2 + 300) = 0;
    *(undefined4 *)(iVar2 + 0x130) = uVar1;
    *(undefined4 *)(local_14 + 0xa0) = *(undefined4 *)(*(int *)(in_ECX + 0x20) + 0x20 + iVar4);
    *(undefined4 *)(local_14 + 0xb0) = *(undefined4 *)(*(int *)(in_ECX + 0x20) + 0x24 + iVar4);
  }
  return;
}


