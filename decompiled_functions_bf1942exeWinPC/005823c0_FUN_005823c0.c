// Function: FUN_005823c0
// Address: 005823c0


undefined4 __thiscall
FUN_005823c0(int *param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  bool bVar4;
  uint uVar5;
  
  uVar5 = FUN_00502e60();
  uVar1 = param_1[1];
  puVar2 = (undefined4 *)0x0;
  puVar3 = *(undefined4 **)(*param_1 + (uVar5 % uVar1) * 4);
  while( true ) {
    if (puVar3 == (undefined4 *)0x0) {
      return 0;
    }
    bVar4 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)(puVar3 + 1),param_2);
    if (bVar4) break;
    puVar2 = puVar3;
    puVar3 = (undefined4 *)*puVar3;
  }
  if (puVar2 == (undefined4 *)0x0) {
    *(undefined4 *)(*param_1 + (uVar5 % uVar1) * 4) = *puVar3;
  }
  else {
    *puVar2 = *puVar3;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (puVar3 + 8));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (puVar3 + 1));
  FUN_0045bb60(puVar3);
  return 1;
}


