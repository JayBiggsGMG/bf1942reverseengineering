// Function: FUN_006970e0
// Address: 006970e0


undefined4 * __thiscall
FUN_006970e0(undefined4 *param_1,undefined4 param_2,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_3,
            undefined4 param_4,undefined4 param_5,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_6)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  *param_1 = &PTR_LAB_0091c5e8;
  param_1[1] = 1;
  param_1[2] = param_2;
  FUN_005aee60(&param_2,&param_2);
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  puVar3 = param_1 + 0xc;
  iVar2 = 2;
  do {
    iVar1 = FUN_0045baf0(0xc);
    if (iVar1 != 0) {
      *(int *)iVar1 = iVar1;
    }
    if ((int *)(iVar1 + 4) != (int *)0x0) {
      *(int *)(iVar1 + 4) = iVar1;
    }
    puVar3[-1] = iVar1;
    *puVar3 = 0;
    puVar3 = puVar3 + 3;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  *(undefined1 *)(param_1 + 0x26) = 1;
  *(undefined1 *)((int)param_1 + 0x99) = 1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x27),param_3);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x2e),param_6);
  param_1[0x37] = param_5;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  *(undefined1 *)(param_1 + 0x3a) = 0;
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(undefined1 *)((int)param_1 + 0x99) = 0;
  param_1[0x36] = param_4;
  return param_1;
}


