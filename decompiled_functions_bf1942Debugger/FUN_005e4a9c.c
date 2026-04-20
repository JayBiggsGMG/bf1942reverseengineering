/*
 * Program: BF1942_r.exe
 * Function: FUN_005e4a9c
 * Entry: 005e4a9c
 * Naming: address-based
 */


void FUN_005e4a9c(void)

{
  int iVar1;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int *local_8;
  
  if (*(int *)(in_ECX + 0x20) == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,"mRenderView != 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"Engine\\WorldObject\\ObjectDrawer.cpp");
    FUN_006018db(3,local_24,300,local_40);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  }
  local_8 = (int *)**(int **)(in_ECX + 0xc);
  if (local_8 != *(int **)(in_ECX + 0xc)) {
    do {
      (**(code **)(**(int **)((int)local_8 + 0x14) + 0xc))
                (*(undefined4 *)(in_ECX + 0x20),*(undefined4 *)(in_ECX + 0x24));
      FUN_005e40c6();
    } while (local_8 != (int *)*(int *)(in_ECX + 0xc));
  }
  local_8 = *(int **)(in_ECX + 0x18);
  if (local_8 != (int *)*local_8) {
    do {
      iVar1 = FUN_005e4296();
      (**(code **)(**(int **)(iVar1 + 8) + 0xc))
                (*(undefined4 *)(in_ECX + 0x20),*(undefined4 *)(in_ECX + 0x24));
      FUN_005e4087();
    } while (local_8 != (int *)**(undefined4 **)(in_ECX + 0x18));
  }
  FUN_005e4867();
  FUN_005e4867();
  return;
}


