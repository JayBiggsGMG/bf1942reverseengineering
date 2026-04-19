// Function: FUN_005821f0
// Address: 005821f0


undefined4 __thiscall
FUN_005821f0(int *param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  char cVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  uVar2 = FUN_00502e60();
  uVar2 = uVar2 % (uint)param_1[1];
  cVar1 = FUN_0061ccd0(param_2,uVar2);
  if (cVar1 != '\0') {
    return 0;
  }
  puVar3 = (undefined4 *)FUN_0045baf0(0x3c);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *(undefined4 *)(*param_1 + uVar2 * 4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (puVar3 + 1),param_2);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (puVar3 + 8));
    *(undefined4 **)(*param_1 + uVar2 * 4) = puVar3;
    return 1;
  }
  *(undefined4 *)(*param_1 + uVar2 * 4) = 0;
  return 1;
}


