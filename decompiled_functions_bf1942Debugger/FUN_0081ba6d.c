/*
 * Program: BF1942_r.exe
 * Function: FUN_0081ba6d
 * Entry: 0081ba6d
 * Naming: address-based
 */


undefined4 FUN_0081ba6d(void)

{
  int iVar1;
  int *piVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  undefined4 local_2c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  undefined1 local_c [4];
  int local_8;
  
  *(undefined4 *)(in_ECX + 0x88) = 0;
  *(undefined4 *)(in_ECX + 0x8c) = 0;
  *(undefined1 *)(in_ECX + 0x84) = 0;
  piVar2 = (int *)**(int **)(in_ECX + 0x28);
  if (piVar2 != *(int **)(in_ECX + 0x28)) {
    do {
      iVar1 = *(int *)((int)piVar2 + 0x28);
      if (iVar1 != 0) {
        FUN_00823df4();
        thunk_FUN_00494f3a(iVar1);
      }
      piVar2 = (int *)FUN_00813d5f(&local_8,piVar2);
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)*(int *)(in_ECX + 0x28));
  }
  pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
           basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                     (local_28,"No Strategiws");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,pbVar3);
  local_2c = 0;
  FUN_00818b39(local_48);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
  piVar2 = (int *)**(int **)(in_ECX + 0x60);
  if (piVar2 != *(int **)(in_ECX + 0x60)) {
    do {
      iVar1 = *(int *)((int)piVar2 + 0x28);
      if (iVar1 != 0) {
        FUN_008899c4();
        thunk_FUN_00494f3a(iVar1);
      }
      piVar2 = (int *)FUN_0081ac35(local_c,piVar2);
      local_8 = *piVar2;
      FUN_00818e3f();
      piVar2 = (int *)local_8;
    } while (local_8 != *(int *)(in_ECX + 0x60));
  }
  pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
           basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                     (local_28,"No Prerequisites");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,pbVar3);
  local_2c = 0;
  FUN_00818b81(local_48);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
  piVar2 = (int *)**(int **)(in_ECX + 0x70);
  if (piVar2 != *(int **)(in_ECX + 0x70)) {
    do {
      if (*(undefined4 **)((int)piVar2 + 0x28) != (undefined4 *)0x0) {
        (**(code **)**(undefined4 **)((int)piVar2 + 0x28))(1);
      }
      piVar2 = (int *)FUN_0081af73(local_c,piVar2);
      local_8 = *piVar2;
      FUN_00818f2d();
      piVar2 = (int *)local_8;
    } while (local_8 != *(int *)(in_ECX + 0x70));
  }
  *(undefined4 *)(in_ECX + 0x68) = *(undefined4 *)(in_ECX + 0x70);
  return CONCAT31((int3)((uint)*(undefined4 *)(in_ECX + 0x70) >> 8),1);
}


