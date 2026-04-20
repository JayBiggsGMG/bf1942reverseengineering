/*
 * Program: BF1942_r.exe
 * Function: FUN_006337fb
 * Entry: 006337fb
 * Naming: address-based
 */


void FUN_006337fb(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if ((*(char *)(*(int *)(in_ECX + 0x24) + 0x100) != '\0') && (*(int *)(in_ECX + 0x140) != 0)) {
    iVar1 = *DAT_00c549c8;
    uVar2 = FUN_00633752(local_20);
    (**(code **)(iVar1 + 0x28))(uVar2);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    if (*(int **)(in_ECX + 0x140) != (int *)0x0) {
      (**(code **)(**(int **)(in_ECX + 0x140) + 4))();
      *(undefined4 *)(in_ECX + 0x140) = 0;
    }
    *(undefined4 *)(in_ECX + 0x140) = 0;
  }
  return;
}


