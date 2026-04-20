/*
 * Program: BF1942_r.exe
 * Function: FUN_006fc368
 * Entry: 006fc368
 * Naming: address-based
 */


void FUN_006fc368(void)

{
  char cVar1;
  undefined4 *in_ECX;
  undefined4 *local_8;
  
  in_ECX[1] = &PTR_LAB_00b7e050;
  *in_ECX = &PTR_LAB_00b819f0;
  in_ECX[1] = &PTR_LAB_00b819e0;
  in_ECX[2] = 1;
  local_8 = in_ECX;
  FUN_006fa698();
  FUN_006fc354();
  thunk_FUN_00484997();
  in_ECX[0xc] = 0xffffffff;
  in_ECX[0xd] = 0;
  *(undefined1 *)(in_ECX + 0xe) = 1;
  *(undefined1 *)((int)in_ECX + 0x39) = 1;
  *(undefined1 *)((int)in_ECX + 0x3a) = 0;
  in_ECX[0xf] = 0;
  in_ECX[0x10] = 0;
  in_ECX[0x11] = 0;
  thunk_FUN_0047fdc3();
  *(undefined1 *)(in_ECX + 0x15) = 1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x16));
  FUN_006fbd15();
  FUN_006fbd29();
  *(undefined1 *)(in_ECX + 0x23) = 1;
  cVar1 = (**(code **)(*DAT_00c4ff20 + 0x18))(0x7a13a,&local_8);
  if (cVar1 == '\0') {
    local_8 = (undefined4 *)0xcd3279fb;
  }
  FUN_006f8742(local_8);
  return;
}


