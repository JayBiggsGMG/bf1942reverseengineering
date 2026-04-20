/*
 * Program: BF1942_r.exe
 * Function: FUN_00707a57
 * Entry: 00707a57
 * Naming: address-based
 */


void FUN_00707a57(void)

{
  undefined4 uVar1;
  uint uVar2;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_3c,"Dynamic:128");
  (**(code **)(*DAT_00c549c4 + 0x14))(local_3c,0,0,local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  uVar1 = (**(code **)(*DAT_00c549c4 + 0x1c))(2,0x2541,0);
  FUN_006316d7(uVar1);
  (**(code **)(*DAT_00c549c4 + 0x18))();
  uVar2 = (**(code **)(*DAT_00c549c4 + 0x140))();
  if (0x100ffff < uVar2) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"Shaders/Tree/Billboard");
    uVar1 = (**(code **)(*DAT_00c549c4 + 0x28))(local_20);
    FUN_007078fa(uVar1);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    if (*(int *)(in_ECX + 0x44) == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"m_billboardPixelShader != 0");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,"Engine\\GeomBase\\TreeRenderer.cpp");
      FUN_006018db(3,local_20,0x175,local_3c);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    }
  }
  *(undefined1 *)(in_ECX + 0x70) = 1;
  return;
}


