/*
 * Program: BF1942_r.exe
 * Function: FUN_0051e387
 * Entry: 0051e387
 * Naming: address-based
 */


undefined4 FUN_0051e387(uint *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined1 *in_ECX;
  int *piVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  piVar5 = param_2;
  cVar1 = FUN_0051db87();
  if (cVar1 == '\0') {
    *in_ECX = 0;
    FUN_0051e331();
    *param_2 = 0;
    *param_1 = 0xffffffff;
    param_2 = (int *)0x0;
    iVar2 = thunk_FUN_0047360f();
    if (iVar2 != 0) {
      do {
        iVar2 = *(int *)(*(int *)(in_ECX + 0x24) + (int)param_2 * 4);
        if (*piVar5 < iVar2) {
          *piVar5 = iVar2;
          *param_1 = (uint)param_2;
        }
        param_2 = (int *)((int)param_2 + 1);
        uVar3 = thunk_FUN_0047360f();
      } while (param_2 < uVar3);
      uVar3 = *param_1;
      if (uVar3 != 0xffffffff) {
        param_2 = (int *)0x0;
        iVar2 = thunk_FUN_0047360f();
        if (iVar2 != 0) {
          iVar2 = *piVar5;
          piVar5 = *(int **)(in_ECX + 0x24);
          do {
            if ((*piVar5 == iVar2) && (param_2 != (int *)uVar3)) {
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_20,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_3c,"BFMultiPlayer\\Vote.cpp");
              iVar2 = FUN_006018db(0,local_3c,0x9e,local_20);
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                              "Vote was inconclusive");
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_3c);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_20);
              return 0;
            }
            param_2 = (int *)((int)param_2 + 1);
            piVar5 = piVar5 + 1;
            uVar4 = thunk_FUN_0047360f();
          } while (param_2 < uVar4);
        }
        return 1;
      }
    }
  }
  return 0;
}


