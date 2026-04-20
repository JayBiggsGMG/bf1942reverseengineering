/*
 * Program: BF1942_r.exe
 * Function: FUN_008cb1aa
 * Entry: 008cb1aa
 * Naming: address-based
 */


float10 FUN_008cb1aa(undefined4 param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  float10 fVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  float local_8;
  
  local_8 = 0.0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  iVar3 = 0;
  if (0 < *(int *)(in_ECX + 4)) {
    do {
      piVar1 = *(int **)(*(int *)(in_ECX + 0xc) + iVar3 * 4);
      if (piVar1 == (int *)0x0) {
        fVar4 = (float10)0;
      }
      else {
        fVar4 = (float10)(**(code **)(*piVar1 + 0xc))(param_1);
      }
      if ((float10)local_8 < fVar4) {
        local_8 = (float)fVar4;
        uVar2 = (**(code **)(**(int **)(*(int *)(in_ECX + 0xc) + iVar3 * 4) + 0x1c))();
        *(undefined4 *)(in_ECX + 0x10) = uVar2;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(in_ECX + 4));
  }
  if (*(int *)(in_ECX + 0x10) == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,"mpMaxGenerator != 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"AIBot\\UrgencyMerger.cpp");
    iVar3 = FUN_006018db(3,local_24,0x79,local_40);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                    "No valid generator, all NULL.");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  }
  return (float10)local_8;
}


