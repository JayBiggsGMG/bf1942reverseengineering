// Function: FUN_005b7a40
// Address: 005b7a40


void __fastcall FUN_005b7a40(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  *param_1 = &PTR_LAB_00905bd0;
  param_1[2] = &PTR_LAB_00905bbc;
  param_1[3] = &PTR_LAB_00905ba8;
  param_1[4] = &PTR_LAB_00905b98;
  param_1[0x67] = &PTR_LAB_00905b88;
  if ((int *)param_1[0xa7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xa7] + 4))();
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x9f));
  iVar1 = 10;
  puVar2 = param_1 + 0xa0;
  do {
    if (puVar2[-4] != 0) {
      FUN_0045bb60(puVar2[-4]);
    }
    iVar1 = iVar1 + -1;
    puVar2[-4] = 0;
    puVar2[-3] = 0;
    puVar2[-2] = 0;
    puVar2 = puVar2 + -4;
  } while (iVar1 != 0);
  if ((int *)param_1[0x6c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x6c] + 4))();
  }
  if ((int *)param_1[0x6b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x6b] + 4))();
  }
  FUN_005b7660();
  return;
}


