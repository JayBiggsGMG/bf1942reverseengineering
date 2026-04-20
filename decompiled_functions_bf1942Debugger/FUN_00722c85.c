/*
 * Program: BF1942_r.exe
 * Function: FUN_00722c85
 * Entry: 00722c85
 * Naming: address-based
 */


void FUN_00722c85(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_68 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [28];
  undefined1 local_30 [16];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 *local_8;
  
  uVar2 = FUN_00574c54();
  if (3 < uVar2) {
    if (*(int **)(in_ECX + 0x30) != (int *)0x0) {
      (**(code **)(**(int **)(in_ECX + 0x30) + 4))();
      *(undefined4 *)(in_ECX + 0x30) = 0;
    }
    if (*(undefined4 **)(in_ECX + 0x2c) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(in_ECX + 0x2c))(1);
    }
    if (*(int **)(in_ECX + 0x28) != (int *)0x0) {
      (**(code **)(**(int **)(in_ECX + 0x28) + 0x58))(1);
    }
    iVar3 = thunk_FUN_00494e6c(0x1c);
    if (iVar3 == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)FUN_0075e9d5();
    }
    *(int **)(in_ECX + 0x28) = piVar4;
    uVar5 = (**(code **)(*piVar4 + 0x30))();
    *(undefined4 *)(in_ECX + 0x2c) = uVar5;
    FUN_005760c4(0);
    for (local_8 = *(undefined4 **)(in_ECX + 0x1c); local_8 != *(undefined4 **)(in_ECX + 0x20);
        local_8 = local_8 + 3) {
      local_20 = *local_8;
      local_1c = local_8[1];
      local_18 = local_8[2];
      local_14 = local_20;
      local_10 = local_1c;
      local_c = local_18;
      FUN_005636d2(&local_20);
    }
    cVar1 = (**(code **)(**(int **)(in_ECX + 0x28) + 0x50))(3,local_30,10,1);
    if (cVar1 == '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_68,"Engine\\ToolBenchmark\\ToolBenchmark.cpp");
      iVar3 = FUN_006018db(4,local_68,0x125,local_4c);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                      "buildSpline fails");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
    }
    FUN_0052b087();
  }
  return;
}


