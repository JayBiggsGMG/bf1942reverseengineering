/*
 * Program: BF1942_r.exe
 * Function: FUN_008df06b
 * Entry: 008df06b
 * Naming: address-based
 */


void FUN_008df06b(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  int in_ECX;
  undefined4 *puVar2;
  undefined4 *puVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"false");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_3c,"AIPathFinding\\AStar.cpp");
  iVar1 = FUN_006018db(3,local_3c,0x471,local_20);
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                  "JGU says: Not implemented correctly");
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  puVar2 = *(undefined4 **)(in_ECX + 0x28);
  puVar3 = param_1;
  for (iVar1 = 0; (puVar2 != (undefined4 *)0x0 && (iVar1 < param_2)); iVar1 = iVar1 + 1) {
    *puVar3 = *puVar2;
    puVar3[1] = puVar2[1];
    puVar3[2] = puVar2[2];
    if (param_3 != 0) {
      *(undefined4 *)(param_3 + iVar1 * 4) = puVar2[3];
    }
    puVar2 = (undefined4 *)puVar2[9];
    puVar3 = puVar3 + 3;
  }
  puVar2 = *(undefined4 **)(in_ECX + 0x20);
  if (puVar2 != (undefined4 *)0x0) {
    param_1 = param_1 + iVar1 * 3;
    do {
      if (param_2 <= iVar1) {
        return;
      }
      *param_1 = *puVar2;
      param_1[1] = puVar2[1];
      param_1[2] = puVar2[2];
      if (param_3 != 0) {
        *(undefined4 *)(param_3 + iVar1 * 4) = puVar2[3];
      }
      puVar2 = (undefined4 *)puVar2[9];
      iVar1 = iVar1 + 1;
      param_1 = param_1 + 3;
    } while (puVar2 != (undefined4 *)0x0);
  }
  return;
}


