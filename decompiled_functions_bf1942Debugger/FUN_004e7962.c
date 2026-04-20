/*
 * Program: BF1942_r.exe
 * Function: FUN_004e7962
 * Entry: 004e7962
 * Naming: address-based
 */


void FUN_004e7962(int param_1)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (*(int **)(in_ECX + 0x34) == (int *)0x0) {
    return;
  }
  *(undefined1 *)(in_ECX + 0x88) = 0;
  pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (**(code **)(**(int **)(in_ECX + 0x34) + 0x6c))(local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x174),pbVar2);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  if (*(int **)(in_ECX + 0x34) == (int *)0x0) {
    if ((param_1 != 0xb) && (param_1 != 0xc)) goto LAB_004e7a2f;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
  }
  else {
    (**(code **)(**(int **)(in_ECX + 0x34) + 0x18))(0xd);
    (**(code **)(**(int **)(in_ECX + 0x34) + 0x14))();
    thunk_FUN_00494f3a(*(undefined4 *)(in_ECX + 0x34));
    *(undefined4 *)(in_ECX + 0x34) = 0;
    if (*(char *)(in_ECX + 0x104) != '\0') goto LAB_004e7a2f;
    if (param_1 != 0) {
      FUN_0078bf50(param_1,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            *)(in_ECX + 0x174));
      goto LAB_004e7a2f;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    param_1 = 1;
  }
  FUN_0078bf50(param_1,local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
LAB_004e7a2f:
  iVar1 = *(int *)(in_ECX + 0x14);
  if (iVar1 != 0) {
    FUN_004f73f4();
    thunk_FUN_00494f3a(iVar1);
    *(undefined4 *)(in_ECX + 0x14) = 0;
  }
  *(undefined4 *)(in_ECX + 8) = 4;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_20,"Disconnected");
  FUN_005205ec(local_20,1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  *(undefined1 *)(in_ECX + 0x88) = 0;
  *(undefined4 *)(in_ECX + 0x80) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x84) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x78) = 0x40000000;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x8c),"");
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 4;
  *(undefined4 *)(in_ECX + 8) = 4;
  (**(code **)(*(int *)(in_ECX + -0x144) + 0x78))(6);
  return;
}


