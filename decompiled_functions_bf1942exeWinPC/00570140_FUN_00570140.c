// Function: FUN_00570140
// Address: 00570140


void __fastcall FUN_00570140(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)param_1[0x7a];
  *param_1 = &PTR_LAB_008fc9a0;
  param_1[1] = &PTR_LAB_008fc990;
  if (piVar2 != (int *)param_1[0x7b]) {
    do {
      iVar1 = *piVar2;
      if (iVar1 != 0) {
        FUN_0056f250();
        FUN_0045bb60(iVar1);
      }
      piVar2 = piVar2 + 1;
    } while (piVar2 != (int *)param_1[0x7b]);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x83));
  if (param_1[0x7a] != 0) {
    FUN_0045bb60(param_1[0x7a]);
  }
  param_1[0x7a] = 0;
  param_1[0x7b] = 0;
  param_1[0x7c] = 0;
  FUN_004bd100();
  return;
}


