/*
 * Program: BF1942_r.exe
 * Function: FUN_007769c8
 * Entry: 007769c8
 * Naming: address-based
 */


void FUN_007769c8(int param_1)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  int iVar1;
  char local_158 [128];
  char local_d8 [16];
  char local_c8 [8];
  char local_c0 [8];
  char local_b8 [64];
  char local_78 [4];
  char local_74 [4];
  char local_70 [16];
  char local_60 [8];
  char local_58 [2];
  char local_56 [8];
  char local_4e [2];
  char local_4c [2];
  char local_4a [2];
  char local_48 [2];
  char local_46 [16];
  char local_36 [2];
  char local_34 [16];
  char local_24 [8];
  char local_1c [16];
  char local_c [4];
  int local_8;
  
  local_8 = **(int **)(param_1 + 4);
  if ((int *)local_8 != *(int **)(param_1 + 4)) {
    do {
      iVar1 = local_8;
      memset(local_158,0,0x14e);
      this = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
              (iVar1 + 0x2c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::copy
                (this,local_158,0x7f,0);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::copy
                (this + 0x1c,local_d8,0xf,0);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::copy
                (this + 0x38,local_c8,7,0);
      _itoa(*(int *)(this + 0x54),local_c0,10);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::copy
                (this + 0x58,local_b8,0x3f,0);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::copy
                (this + 0x74,local_78,3,0);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::copy
                (this + 0x90,local_74,3,0);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::copy
                (this + 0x1fc,local_c,1,0);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::copy
                (this + 0xac,local_70,0xf,0);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::copy
                (this + 200,local_60,7,0);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::copy
                (this + 0xe4,local_58,1,0);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::copy
                (this + 0x100,local_56,7,0);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::copy
                (this + 0x11c,local_4e,1,0);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::copy
                (this + 0x138,local_4c,1,0);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::copy
                (this + 0x154,local_4a,1,0);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::copy
                (this + 0x170,local_48,1,0);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::copy
                (this + 0x18c,local_46,0xf,0);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::copy
                (this + 0x1a8,local_36,1,0);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::copy
                (this + 0x1c4,local_34,0xf,0);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::copy
                (this + 0x218,local_1c,0xf,0);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::copy
                (this + 0x1e0,local_24,7,0);
      FUN_00604e47(local_158,0x14e);
      FUN_00775f73();
    } while (local_8 != *(int *)(param_1 + 4));
  }
  thunk_FUN_00604d7c();
  FUN_00604dbc();
  return;
}


