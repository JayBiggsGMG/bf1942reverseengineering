// Function: FUN_0072dbf0
// Address: 0072dbf0


void __fastcall FUN_0072dbf0(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puStack_4;
  
  piVar2 = (int *)param_1[5];
  *param_1 = &PTR_FUN_009346e0;
  puStack_4 = param_1;
  if (piVar2 != (int *)param_1[6]) {
    do {
      iVar1 = *piVar2;
      if (iVar1 != 0) {
        FUN_007414c0();
        FUN_0045bb60(iVar1);
      }
      piVar2 = piVar2 + 1;
    } while (piVar2 != (int *)param_1[6]);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 10));
  if (param_1[5] != 0) {
    FUN_0045bb60(param_1[5]);
  }
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  FUN_0072d9f0(&puStack_4,*(undefined4 *)param_1[2],(undefined4 *)param_1[2]);
  FUN_0045bb60(param_1[2]);
  param_1[2] = 0;
  param_1[3] = 0;
  return;
}


