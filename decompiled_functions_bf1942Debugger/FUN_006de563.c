/*
 * Program: BF1942_r.exe
 * Function: FUN_006de563
 * Entry: 006de563
 * Naming: address-based
 */


void FUN_006de563(void)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  FUN_006dbef6(0);
  FUN_006dbf3f(0);
  in_ECX[0xf] = 0;
  in_ECX[0x10] = 0;
  FUN_004f061e(0);
  FUN_004f061e(0);
  _vector_constructor_iterator_(in_ECX + 0x1b,4,9,(_func_void_ptr_void_ptr *)&LAB_005ef123);
  in_ECX[0x24] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0x19] = 0;
  in_ECX[0x1a] = 0;
  in_ECX[0x25] = 0;
  in_ECX[0x26] = 0;
  in_ECX[0x27] = 0x400;
  *(undefined1 *)(in_ECX + 0x28) = 0;
  *(undefined1 *)((int)in_ECX + 0xa1) = 0;
  FUN_006dcb11();
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  FUN_004f2ec5();
  in_ECX[0x29] = 0x22441;
  FUN_006dad24(0x400);
  if (DAT_00c549c4 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"rend::renderer!=0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"Engine\\RendTranslucencySorter\\TranslucencySorter.cpp");
    FUN_006018db(3,local_3c,0x1dc,local_20);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
  (**(code **)(*DAT_00c549c4 + 0x14))(local_20,0,0,local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  uVar1 = (**(code **)(*DAT_00c549c4 + 0x1c))(0x12,in_ECX[0x29],0);
  thunk_FUN_0049d050(uVar1);
  (**(code **)(*DAT_00c549c4 + 0x18))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
  (**(code **)(*DAT_00c549c4 + 0x14))(local_20,0,0,local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  uVar1 = (**(code **)(*DAT_00c549c4 + 0x20))(0x12,0,0);
  FUN_006daf2b(uVar1);
  (**(code **)(*DAT_00c549c4 + 0x18))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
  (**(code **)(*DAT_00c549c4 + 0x14))(local_20,0,0,local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  uVar1 = (**(code **)(*DAT_00c549c4 + 0x1c))(2,0x411,0);
  thunk_FUN_0049d050(uVar1);
  (**(code **)(*DAT_00c549c4 + 0x18))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
  (**(code **)(*DAT_00c549c4 + 0x14))(local_20,0,0,local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  uVar1 = (**(code **)(*DAT_00c549c4 + 0x20))(2,0,0);
  FUN_006daf2b(uVar1);
  (**(code **)(*DAT_00c549c4 + 0x18))();
  FUN_006dce24();
  return;
}


