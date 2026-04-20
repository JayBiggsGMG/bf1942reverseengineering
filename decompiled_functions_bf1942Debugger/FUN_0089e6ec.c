/*
 * Program: BF1942_r.exe
 * Function: FUN_0089e6ec
 * Entry: 0089e6ec
 * Naming: address-based
 */


void FUN_0089e6ec(int *param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30 [28];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  if (*(char *)(in_ECX + 4) != '\0') {
    local_8 = in_ECX;
    piVar2 = (int *)(**(code **)(*DAT_00c285dc + 0x20))();
    if (piVar2 == (int *)0x0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_4c,"activePlayer");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_30,"AI\\AIDebugRenderer.cpp");
      iVar3 = FUN_006018db(3,local_30,0xc9,local_4c);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                      "No local human player");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
    }
    piVar2 = (int *)(**(code **)(*piVar2 + 0x34))();
    if (piVar2 == (int *)0x0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_30,"camObj");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_4c,"AI\\AIDebugRenderer.cpp");
      iVar3 = FUN_006018db(3,local_4c,0xcb,local_30);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                      "No camera for active player");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
    }
    piVar2 = (int *)(**(code **)(*piVar2 + 8))(0xc378);
    if (piVar2 == (int *)0x0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_30,"camObj2");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_4c,"AI\\AIDebugRenderer.cpp");
      iVar3 = FUN_006018db(3,local_4c,0xcd,local_30);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                      "Camera of active player doesn\'t support IObject interface");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
    }
    (**(code **)(*piVar2 + 0x3c))();
    piVar2 = (int *)0x0;
    if (*(undefined4 **)(local_8 + 0x30) != (undefined4 *)0x0) {
      piVar2 = (int *)**(undefined4 **)(local_8 + 0x30);
    }
    if (piVar2 != *(int **)(local_8 + 0x30)) {
      do {
        local_14 = 0;
        local_10 = 0;
        local_c = 0;
        cVar1 = FUN_006acd34(DAT_00c56840);
        if (cVar1 != '\0') {
          (**(code **)(*param_1 + 0x28))(piVar2[0xc]);
          (**(code **)(*param_1 + 0x10))(local_14,local_10,piVar2 + 5);
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)*(int *)(local_8 + 0x30));
    }
  }
  return;
}


