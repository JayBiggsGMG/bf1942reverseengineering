// Function: FUN_00653a80
// Address: 00653a80


void __fastcall FUN_00653a80(undefined4 *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puStack_4;
  
  *param_1 = &PTR_FUN_00918ba0;
  piVar2 = *(int **)param_1[6];
  puStack_4 = param_1;
  if (piVar2 != (int *)param_1[6]) {
    do {
      puVar1 = *(undefined4 **)((int)piVar2 + 0x28);
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = &PTR_LAB_00918a08;
        FUN_00653120(puVar1);
        (**(code **)(*(int *)puVar1[2] + 4))();
        FUN_0045bb60(puVar1);
      }
      piVar2 = *(int **)param_1[6];
    } while (piVar2 != (int *)param_1[6]);
  }
  if ((int *)param_1[0x8c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x8c] + 4))();
  }
  if ((int *)param_1[0x8b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x8b] + 4))();
  }
  if ((int *)param_1[0x8a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x8a] + 4))();
  }
  if ((int *)param_1[0x89] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x89] + 4))();
  }
  if ((int *)param_1[0x88] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x88] + 4))();
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x80));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x79));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x72));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0xf));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 8));
  FUN_006531f0(&puStack_4,*(undefined4 *)param_1[6],(undefined4 *)param_1[6]);
  FUN_0045bb60(param_1[6]);
  param_1[6] = 0;
  param_1[7] = 0;
  FUN_006535f0(&puStack_4,*(undefined4 *)param_1[2],(undefined4 *)param_1[2]);
  FUN_0045bb60(param_1[2]);
  param_1[2] = 0;
  param_1[3] = 0;
  return;
}


