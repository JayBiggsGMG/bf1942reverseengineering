// Function: FUN_005aaec0
// Address: 005aaec0


undefined4 * __thiscall FUN_005aaec0(undefined4 *param_1,undefined1 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0x4876e800;
  param_1[5] = 0x17;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0x41200000;
  puVar1 = param_1 + 0x10;
  for (iVar2 = 0x100; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  }
  this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
         (param_1 + 0x110);
  iVar2 = 0x100;
  do {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(this);
    this[0x1c] = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>)
                 ((byte)this[0x1c] & 0xfd | 1);
    this = this + 0x20;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  param_1[0x930] = 0;
  param_1[0x931] = 0;
  *(undefined1 *)(param_1 + 0x932) = param_2;
  *(undefined1 *)((int)param_1 + 0x24c9) = param_2;
  *(undefined1 *)((int)param_1 + 0x24ca) = 0;
  param_1[0x933] = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x935));
  *(undefined1 *)(param_1 + 0x94c) = param_2;
  FUN_005a9e80();
  puVar1 = param_1 + 0x920;
  iVar2 = 0x10;
  do {
    puVar1[-0x10] = 0;
    *puVar1 = 0x200;
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  param_1[param_1[0x930] + 0x910] = param_1;
  param_1[param_1[0x930] + 0x920] = 0x200;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x110),"GlobalTimer");
  param_1[0x933] = param_1[0x933] + 1;
  return param_1;
}


