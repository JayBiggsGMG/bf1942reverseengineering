/*
 * Program: BF1942_r.exe
 * Function: FUN_004beaab
 * Entry: 004beaab
 * Naming: address-based
 */


void FUN_004beaab(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
  FUN_004be962(local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  puVar2 = (undefined4 *)0x0;
  if (*(undefined4 **)(in_ECX + 0x44) != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)**(undefined4 **)(in_ECX + 0x44);
  }
  puVar1 = *(undefined4 **)(in_ECX + 0x44);
  while( true ) {
    if (puVar2 == puVar1) {
      return;
    }
    if ((*(int *)(param_1 + 0x14) == 0) ||
       (iVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                compare((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)(puVar2[2] + 4),param_1), iVar3 == 0)) break;
    puVar2 = (undefined4 *)*puVar2;
  }
  (**(code **)(**(int **)(puVar2[2] + 0x24) + 8))();
  return;
}


