/*
 * Program: BF1942_r.exe
 * Function: FUN_008ee95b
 * Entry: 008ee95b
 * Naming: address-based
 */


uint FUN_008ee95b(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint in_EAX;
  undefined4 uVar1;
  uint uVar2;
  int in_ECX;
  float10 fVar3;
  char local_120 [256];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [4];
  undefined4 **local_1c [5];
  uint local_8;
  
  if (*(int **)(in_ECX + 0x10) == (int *)0x0) {
    uVar2 = in_EAX & 0xffffff00;
  }
  else {
    fVar3 = (float10)(**(code **)(**(int **)(in_ECX + 0x10) + 0x5c))(param_1);
    if ((float10)0.0 < fVar3) {
      (**(code **)(**(int **)(in_ECX + 0x10) + 0x4c))(param_1,0);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::reserve
                (local_20,0x400);
      if (*(int *)(in_ECX + 0xc) != 0) {
        FUN_008feafd(param_1,local_120,0x100);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        operator+=(local_20,local_120);
      }
      if (local_8 < 0x10) {
        local_1c[0] = local_1c;
      }
      uVar1 = (**(code **)(*param_1 + 0x8c))(local_1c[0]);
      *(undefined4 *)(in_ECX + 8) = uVar1;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    }
    uVar2 = FUN_008ffc1d(param_1,param_2,param_3,param_4);
  }
  return uVar2;
}


