/*
 * Program: BF1942_r.exe
 * Function: FUN_008df8b9
 * Entry: 008df8b9
 * Naming: address-based
 */


int FUN_008df8b9(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  iVar4 = *(int *)(in_ECX + 0x60);
  if (iVar4 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"node != 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"AIPathFinding\\AStar.cpp");
    FUN_006018db(3,local_3c,0x415,local_20);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  iVar1 = 0;
  for (; iVar4 != 0; iVar4 = *(int *)(iVar4 + 0x2c)) {
    iVar1 = iVar1 + 1;
  }
  iVar4 = *(int *)(in_ECX + 0x60);
  iVar3 = 0;
  FUN_008df505(iVar1);
  if (iVar4 != 0) {
    do {
      iVar3 = iVar3 + 1;
      if (param_3 != 0) {
        *(undefined4 *)(param_3 + iVar3 * 4) = *(undefined4 *)(iVar4 + 0xc);
      }
      iVar1 = iVar4;
      uVar5 = param_1;
      iVar2 = FUN_00831b53(iVar4,param_1);
      FUN_008df542(iVar2 - iVar3,iVar1,uVar5);
      iVar4 = *(int *)(iVar4 + 0x2c);
    } while (iVar4 != 0);
    if (0 < iVar3) {
      return iVar3;
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_3c,"length > 0");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_20,"AIPathFinding\\AStar.cpp");
  FUN_006018db(3,local_20,0x46a,local_3c);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  return iVar3;
}


