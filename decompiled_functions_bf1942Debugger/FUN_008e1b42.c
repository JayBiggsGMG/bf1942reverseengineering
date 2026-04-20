/*
 * Program: BF1942_r.exe
 * Function: FUN_008e1b42
 * Entry: 008e1b42
 * Naming: address-based
 */


void FUN_008e1b42(int param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  *in_ECX = &PTR_FUN_00bb5228;
  in_ECX[1] = param_1;
  piVar1 = *(int **)(param_1 + 0x20);
  cVar2 = FUN_008e1a78();
  if (cVar2 == '\0') {
    (**(code **)(*piVar1 + 0x94))(1);
    uVar4 = FUN_00832efd();
    iVar3 = thunk_FUN_00494e6c(0xc);
    if (iVar3 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = (**(code **)(*(int *)in_ECX[1] + 0x24))();
      uVar5 = FUN_008b294e(uVar4,uVar5);
    }
    in_ECX[2] = uVar5;
    thunk_FUN_00494f3a(uVar4);
  }
  else {
    iVar3 = (**(code **)(*piVar1 + 0x94))(0);
    if (iVar3 == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,"pCover");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"AIKnowledge\\IPICover.cpp");
      FUN_006018db(3,local_3c,0x3e,local_20);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    }
    uVar4 = FUN_008e1a8f();
    in_ECX[2] = uVar4;
  }
  return;
}


