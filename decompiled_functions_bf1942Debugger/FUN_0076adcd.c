/*
 * Program: BF1942_r.exe
 * Function: FUN_0076adcd
 * Entry: 0076adcd
 * Naming: address-based
 */


undefined4 FUN_0076adcd(int *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int in_ECX;
  uint uVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (param_1 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"result != 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"Engine\\RendDX8\\DX8BlockCluster.cpp");
    FUN_006018db(3,local_3c,0x1b7,local_20);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  iVar2 = (**(code **)(*param_1 + 8))(0x919274fd);
  if (iVar2 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"multiStream != 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"Engine\\RendDX8\\DX8BlockCluster.cpp");
    FUN_006018db(3,local_20,0x1bb,local_3c);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  }
  (**(code **)(*DAT_00c4d2b8 + 0x10))(iVar2);
  uVar3 = FUN_00746128();
  uVar4 = 0;
  if (uVar3 != 0) {
    do {
      cVar1 = (**(code **)(**(int **)(*(int *)(in_ECX + 0x44) + uVar4 * 4) + 0x6c))();
      if (cVar1 == '\0') {
        return 0;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar3);
  }
  uVar3 = FUN_00747bf3();
  uVar4 = 0;
  if (uVar3 != 0) {
    do {
      cVar1 = (**(code **)(**(int **)(*(int *)(in_ECX + 0x54) + uVar4 * 4) + 0x58))();
      if (cVar1 == '\0') {
        return 0;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar3);
  }
  return 1;
}


