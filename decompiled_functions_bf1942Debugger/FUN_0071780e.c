/*
 * Program: BF1942_r.exe
 * Function: FUN_0071780e
 * Entry: 0071780e
 * Naming: address-based
 */


void FUN_0071780e(void)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_3c,"Engine\\GeomRoamTerrain\\RoamTerrain.cpp");
  iVar1 = FUN_006018db(0,local_3c,0x537,local_20);
  pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_00601cbf(local_58,"Shutdown");
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),pbVar2);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  if (DAT_00c5444c != (int *)0x0) {
    (**(code **)(*DAT_00c5444c + 0xc))();
  }
  FUN_0075cd25();
  if (*(int *)(in_ECX + 0x334) != 0) {
    FUN_007156d8(3);
    *(int *)(in_ECX + 0x334) = 0;
  }
  FUN_0075ac26();
  if (*(int *)(in_ECX + 0x33c) != 0) {
    FUN_007156d8(3);
    *(int *)(in_ECX + 0x33c) = 0;
  }
  iVar1 = *(int *)(in_ECX + 0x348);
  if (iVar1 != 0) {
    thunk_FUN_00494f9e(iVar1);
    *(int *)(in_ECX + 0x348) = 0;
  }
  iVar1 = FUN_00715599();
  if (iVar1 != 0) {
    FUN_007177c6();
  }
  if (*(int **)(in_ECX + 0x3f4) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x3f4) + 4))();
  }
  if (*(int **)(in_ECX + 0x3f8) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x3f8) + 4))();
  }
  if (*(int **)(in_ECX + 0x3e0) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x3e0) + 4))();
  }
  *(undefined1 *)(in_ECX + 0x32c) = 0;
  return;
}


