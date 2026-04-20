/*
 * Program: BF1942_r.exe
 * Function: FUN_005d8505
 * Entry: 005d8505
 * Naming: address-based
 */


void FUN_005d8505(uint *param_1)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  uint uVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_60 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  int local_c;
  int local_8;
  
  if ((*(byte *)(*(int **)(in_ECX + 0x3c) + 1) & 1) == 0) {
    iVar3 = *(int *)(in_ECX + 0x28);
    uVar4 = iVar3 + 1U & 0xf;
    *(uint *)(in_ECX + 0x28) = uVar4;
    local_8 = (**(code **)(**(int **)(in_ECX + 0x3c) + 0x24))(0xc422,0xc422);
    if (local_8 == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_28,"Engine\\WorldObjTemplNetwork\\EngineNetworkable.cpp");
      local_c = FUN_006018db(4,local_28,0xa3,local_44);
      pbVar1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_60,"An engine must hava a physics Engine");
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_c + 0x40),pbVar1)
      ;
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    }
    iVar2 = uVar4 * 0x28;
    *(undefined1 *)(iVar2 + 4 + *(int *)(in_ECX + 0x54)) =
         *(undefined1 *)(*(int *)(in_ECX + 0x50) + 0x15c);
    iVar3 = iVar3 * 0x28;
    if (*(char *)(*(int *)(in_ECX + 0x54) + 4 + iVar2) !=
        *(char *)(iVar3 + 4 + *(int *)(in_ECX + 0x54))) {
      *param_1 = *param_1 | 1;
    }
    *(undefined1 *)(iVar2 + 5 + *(int *)(in_ECX + 0x54)) =
         *(undefined1 *)(*(int *)(in_ECX + 0x50) + 0x106);
    if (*(char *)(*(int *)(in_ECX + 0x54) + 5 + iVar2) !=
        *(char *)(iVar3 + 5 + *(int *)(in_ECX + 0x54))) {
      *param_1 = *param_1 | 2;
    }
    *(undefined1 *)(iVar2 + 6 + *(int *)(in_ECX + 0x54)) = *(undefined1 *)(local_8 + 0xb4);
    if (*(char *)(*(int *)(in_ECX + 0x54) + 6 + iVar2) !=
        *(char *)(iVar3 + 6 + *(int *)(in_ECX + 0x54))) {
      *param_1 = *param_1 | 4;
    }
    *(undefined4 *)(iVar2 + 8 + *(int *)(in_ECX + 0x54)) = *(undefined4 *)(local_8 + 0xbc);
    if (*(int *)(*(int *)(in_ECX + 0x54) + 8 + iVar2) !=
        *(int *)(iVar3 + 8 + *(int *)(in_ECX + 0x54))) {
      *param_1 = *param_1 | 8;
    }
    *(undefined4 *)(iVar2 + 0x18 + *(int *)(in_ECX + 0x54)) =
         *(undefined4 *)(*(int *)(in_ECX + 0x50) + 0x124);
    if (*(float *)(*(int *)(in_ECX + 0x54) + 0x18 + iVar2) !=
        *(float *)(iVar3 + 0x18 + *(int *)(in_ECX + 0x54))) {
      *param_1 = *param_1 | 0x10;
    }
    *(undefined4 *)(iVar2 + 0x1c + *(int *)(in_ECX + 0x54)) =
         *(undefined4 *)(*(int *)(in_ECX + 0x50) + 0x11c);
    if (*(float *)(*(int *)(in_ECX + 0x54) + 0x1c + iVar2) !=
        *(float *)(iVar3 + 0x1c + *(int *)(in_ECX + 0x54))) {
      *param_1 = *param_1 | 0x20;
    }
    *(undefined4 *)(iVar2 + 0x14 + *(int *)(in_ECX + 0x54)) =
         *(undefined4 *)(*(int *)(in_ECX + 0x50) + 0x130);
    if (*(float *)(*(int *)(in_ECX + 0x54) + 0x14 + iVar2) !=
        *(float *)(iVar3 + 0x14 + *(int *)(in_ECX + 0x54))) {
      *param_1 = *param_1 | 0x40;
    }
    *(undefined4 *)(iVar2 + 0x20 + *(int *)(in_ECX + 0x54)) = *(undefined4 *)(local_8 + 0xa0);
    if (*(float *)(*(int *)(in_ECX + 0x54) + 0x20 + iVar2) !=
        *(float *)(iVar3 + 0x20 + *(int *)(in_ECX + 0x54))) {
      *(byte *)param_1 = (byte)*param_1 | 0x80;
    }
    *(undefined4 *)(iVar2 + 0x24 + *(int *)(in_ECX + 0x54)) = *(undefined4 *)(local_8 + 0xb0);
    if (*(float *)(*(int *)(in_ECX + 0x54) + 0x24 + iVar2) !=
        *(float *)(iVar3 + 0x24 + *(int *)(in_ECX + 0x54))) {
      *(byte *)((int)param_1 + 1) = *(byte *)((int)param_1 + 1) | 1;
    }
    *(undefined4 *)(iVar2 + 0x10 + *(int *)(in_ECX + 0x54)) = *(undefined4 *)(local_8 + 0xa4);
    if (*(float *)(*(int *)(in_ECX + 0x54) + 0x10 + iVar2) !=
        *(float *)(iVar3 + 0x10 + *(int *)(in_ECX + 0x54))) {
      *(byte *)((int)param_1 + 1) = *(byte *)((int)param_1 + 1) | 2;
    }
  }
  return;
}


