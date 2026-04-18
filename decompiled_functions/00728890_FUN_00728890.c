// Function: FUN_00728890
// Address: 00728890


/* WARNING: Removing unreachable block (ram,0x007288b9) */
/* WARNING: Removing unreachable block (ram,0x007288c0) */

void __fastcall
FUN_00728890(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *local_4;
  
  *(undefined ***)param_1 = &PTR_FUN_00933b60;
  DAT_00a899b8 = 0;
  local_4 = param_1;
  FUN_00727e90();
  local_4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
            **(int **)(param_1 + 8);
  FUN_00726390(*(undefined4 *)(*(int *)(param_1 + 8) + 4));
  *(int *)(*(int *)(param_1 + 8) + 4) = *(int *)(param_1 + 8);
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)*(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 8);
  *(int *)(*(int *)(param_1 + 8) + 8) = *(int *)(param_1 + 8);
  this = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
          (param_1 + 0x2c);
  if (this != (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0) {
    local_4 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
               (param_1 + 0x30);
    if (this != local_4) {
      do {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(this);
        this = this + 0x1c;
      } while (this != local_4);
    }
    FUN_0045bb60(*(undefined4 *)(param_1 + 0x2c));
  }
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  FUN_007264f0(&local_4,**(undefined4 **)(param_1 + 0x20),*(undefined4 **)(param_1 + 0x20));
  FUN_0045bb60(*(undefined4 *)(param_1 + 0x20));
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  FUN_0046a5c0(&local_4,**(undefined4 **)(param_1 + 0x14),*(undefined4 **)(param_1 + 0x14));
  FUN_0045bb60(*(undefined4 *)(param_1 + 0x14));
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  FUN_00726430(&local_4,**(undefined4 **)(param_1 + 8),*(undefined4 **)(param_1 + 8));
  FUN_0045bb60(*(undefined4 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}


