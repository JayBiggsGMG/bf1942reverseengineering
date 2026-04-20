/*
 * Program: BF1942_r.exe
 * Function: FUN_0068b78d
 * Entry: 0068b78d
 * Naming: address-based
 */


undefined4 FUN_0068b78d(int param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30 [28];
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
  thunk_FUN_0042a2c5(0);
  iVar1 = 0;
  if (*(int **)(param_1 + 4) != (int *)0x0) {
    iVar1 = **(int **)(param_1 + 4);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_4c,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)(iVar1 + 8));
  pcVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
           operator[](local_4c,0);
  (**(code **)(**(int **)(in_ECX + 0x24) + 0x30))((int)*pcVar2,local_30,local_14);
  thunk_FUN_0042fe2d(*(undefined4 *)(param_2 + 4),local_30);
  FUN_0068b6da(local_10,local_c,param_2);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
  thunk_FUN_0042d3e9();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
  return 1;
}


