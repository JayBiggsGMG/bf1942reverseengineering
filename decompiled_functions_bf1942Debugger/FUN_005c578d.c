/*
 * Program: BF1942_r.exe
 * Function: FUN_005c578d
 * Entry: 005c578d
 * Naming: address-based
 */


void FUN_005c578d(undefined4 param_1)

{
  char cVar1;
  undefined4 *puVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  undefined4 uVar4;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  undefined4 *local_8;
  
  cVar1 = FUN_005acb71();
  if (cVar1 == '\0') {
    puVar2 = (undefined4 *)FUN_0091351b();
    local_8 = puVar2;
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*DAT_00c54414 + 0x74))(param_1);
    uVar4 = std::operator+(local_24,pbVar3);
    thunk_FUN_0042fe2d(*(undefined4 *)(in_ECX + 0x14),uVar4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    cVar1 = FUN_0090ea01();
    if (cVar1 == '\0') {
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)(1);
      }
      local_8 = (undefined4 *)0x0;
    }
    FUN_005c566a(*(undefined4 *)(in_ECX + 4),&local_8);
  }
  return;
}


