/*
 * Program: BF1942_r.exe
 * Function: FUN_006eb993
 * Entry: 006eb993
 * Naming: address-based
 */


uint FUN_006eb993(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1,
                 basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                 *param_2)

{
  undefined4 uVar1;
  uint extraout_EAX;
  uint uVar2;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  uVar1 = FUN_006e9688(local_24,param_1);
  FUN_006eb598(&local_8,uVar1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  if (local_8 == *(int *)(in_ECX + 0x50)) {
    uVar2 = extraout_EAX & 0xffffff00;
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (param_2,param_1);
    param_2[0x1c] =
         (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>)0x0;
    if (*(int *)(in_ECX + 0x70) == 0) {
      uVar1 = *(undefined4 *)(local_8 + 0x28);
    }
    else {
      uVar1 = *(undefined4 *)(local_8 + 0x2c);
    }
    *(undefined4 *)(param_2 + 0x20) = uVar1;
    *(undefined4 *)(param_2 + 0x28) = *(undefined4 *)(local_8 + 0x34);
    uVar1 = *(undefined4 *)(local_8 + 0x38);
    *(undefined4 *)(param_2 + 0x30) = 0;
    *(undefined4 *)(param_2 + 0x34) = 0;
    *(undefined4 *)(param_2 + 0x2c) = uVar1;
    *(undefined4 *)(param_2 + 0x38) = *(undefined4 *)(local_8 + 0x34);
    uVar1 = *(undefined4 *)(local_8 + 0x38);
    *(undefined4 *)(param_2 + 0x3c) = uVar1;
    uVar2 = CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  return uVar2;
}


