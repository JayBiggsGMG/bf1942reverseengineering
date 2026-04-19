// Function: FUN_0054ea30
// Address: 0054ea30


void __fastcall FUN_0054ea30(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int local_4;
  
  local_4 = param_1;
  FUN_0040f3f0(&local_4,**(undefined4 **)(param_1 + 0x298),*(undefined4 **)(param_1 + 0x298));
  FUN_0045bb60(*(undefined4 *)(param_1 + 0x298));
  *(undefined4 *)(param_1 + 0x298) = 0;
  *(undefined4 *)(param_1 + 0x29c) = 0;
  FUN_0040f3f0(&local_4,**(undefined4 **)(param_1 + 0x28c),*(undefined4 **)(param_1 + 0x28c));
  FUN_0045bb60(*(undefined4 *)(param_1 + 0x28c));
  *(undefined4 *)(param_1 + 0x28c) = 0;
  *(undefined4 *)(param_1 + 0x290) = 0;
  FUN_0040f3f0(&local_4,**(undefined4 **)(param_1 + 0x280),*(undefined4 **)(param_1 + 0x280));
  FUN_0045bb60(*(undefined4 *)(param_1 + 0x280));
  *(undefined4 *)(param_1 + 0x280) = 0;
  *(undefined4 *)(param_1 + 0x284) = 0;
  puVar1 = *(undefined4 **)(param_1 + 0x274);
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *puVar1;
  }
  FUN_00478870(&local_4,uVar2,puVar1);
  FUN_0045bb60(*(undefined4 *)(param_1 + 0x274));
  *(undefined4 *)(param_1 + 0x274) = 0;
  *(undefined4 *)(param_1 + 0x278) = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x254));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x238));
  if (*(int *)(param_1 + 0x224) != 0) {
    FUN_0045bb60(*(int *)(param_1 + 0x224));
  }
  *(undefined4 *)(param_1 + 0x224) = 0;
  *(undefined4 *)(param_1 + 0x228) = 0;
  *(undefined4 *)(param_1 + 0x22c) = 0;
  FUN_00567070();
  return;
}


