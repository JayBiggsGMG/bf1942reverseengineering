/*
 * Program: BF1942_r.exe
 * Function: FUN_004d7145
 * Entry: 004d7145
 * Naming: address-based
 */


void FUN_004d7145(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int *local_8;
  
  *(char *)(in_ECX + 0x70) = (char)param_1;
  FUN_004d6a45(param_1);
  piVar2 = (int *)0x0;
  if (*(undefined4 **)(in_ECX + 0x40) != (undefined4 *)0x0) {
    piVar2 = (int *)**(undefined4 **)(in_ECX + 0x40);
  }
  if (piVar2 != *(int **)(in_ECX + 0x40)) {
    do {
      local_8 = piVar2;
      if ((char)param_1 == '\0') {
        piVar3 = (int *)thunk_FUN_0042029c();
        (**(code **)(*piVar3 + 0x28))(0,2);
      }
      else {
        thunk_FUN_0042029c();
        FUN_0057b616();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_24,"BFSpawnSystem\\BFSpawnPointManager.cpp");
        iVar1 = FUN_006018db(0,local_24,0x2b6,local_40);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                        "Setting geometry to spawnpoint");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
        piVar2 = (int *)thunk_FUN_0042029c();
        (**(code **)(*piVar2 + 0x28))(2,0);
        piVar2 = local_8;
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)*(int *)(in_ECX + 0x40));
  }
  return;
}


