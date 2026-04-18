// Function: thunk_FUN_005ac550
// Address: 005ac680


uint __thiscall
thunk_FUN_005ac550(int *param_1,
                  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_2,basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  uVar2 = FUN_00502e60();
  uVar2 = uVar2 % (uint)param_1[1];
  uVar3 = FUN_0061ccd0(param_2,uVar2);
  if ((char)uVar3 != '\0') {
    return uVar3 & 0xffffff00;
  }
  puVar4 = (undefined4 *)FUN_0045baf0(0x3c);
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = *(undefined4 *)(*param_1 + uVar2 * 4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (puVar4 + 1),param_2);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (puVar4 + 8),param_3);
    iVar1 = *param_1;
    *(undefined4 **)(iVar1 + uVar2 * 4) = puVar4;
    return CONCAT31((int3)((uint)iVar1 >> 8),1);
  }
  iVar1 = *param_1;
  *(undefined4 *)(iVar1 + uVar2 * 4) = 0;
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}


