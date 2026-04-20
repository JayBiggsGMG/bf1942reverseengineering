/*
 * Program: BF1942_r.exe
 * Function: FUN_00741753
 * Entry: 00741753
 * Naming: address-based
 */


undefined1 FUN_00741753(undefined4 param_1)

{
  bool bVar1;
  char cVar2;
  int in_ECX;
  undefined1 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  int local_c;
  int *local_8;
  
  local_8 = (int *)0x0;
  if ((char)param_1 == '\0') {
    if (*(char *)(in_ECX + 0x68) == '\0') goto LAB_007417b6;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_28,"cache/block.dat");
    uVar5 = 2;
    uVar4 = 0;
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_28,"cache/block.dat");
    uVar5 = 0;
    uVar4 = 2;
  }
  uVar4 = (**(code **)(*DAT_00c4d2a0 + 0xc))(local_28,uVar4,uVar5,0);
  FUN_007414d2(uVar4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
LAB_007417b6:
  local_c = **(int **)(in_ECX + 0xc);
  bVar1 = true;
  if ((int *)local_c != *(int **)(in_ECX + 0xc)) {
    do {
      cVar2 = (**(code **)(**(int **)(local_c + 0x28) + 0x4c))(param_1,local_8);
      if ((cVar2 == '\0') || (!bVar1)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      FUN_007413da();
    } while (local_c != *(int *)(in_ECX + 0xc));
  }
  cVar2 = (**(code **)(**(int **)(in_ECX + 0x18) + 0x4c))(param_1,local_8);
  if ((cVar2 == '\0') || (!bVar1)) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 4))();
  }
  return uVar3;
}


