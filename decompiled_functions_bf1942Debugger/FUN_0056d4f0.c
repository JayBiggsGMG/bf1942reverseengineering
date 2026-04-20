/*
 * Program: BF1942_r.exe
 * Function: FUN_0056d4f0
 * Entry: 0056d4f0
 * Naming: address-based
 */


int * FUN_0056d4f0(int param_1)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if ((param_1 < 1) && (*(int *)(*(int *)(in_ECX + -0xd0) + 0x38c) <= param_1)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"WorldObjTemplBF\\BFSoldier.cpp");
    iVar1 = FUN_006018db(4,local_3c,0x110b,local_20);
    iVar3 = param_1;
    this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                           "removeItem() wrong index:");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,iVar3);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  piVar2 = (int *)(*(int *)(in_ECX + 0x2c0) + param_1 * 4);
  if (*piVar2 == -1) {
    piVar2 = (int *)0x0;
  }
  else {
    FUN_0056b259(*piVar2);
    piVar2 = (int *)thunk_FUN_0042029c();
    if (piVar2 == (int *)0x0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,"WorldObjTemplBF\\BFSoldier.cpp");
      iVar3 = FUN_006018db(4,local_20,0x1113,local_3c);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                      "removeItem(): child not found");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    }
    if (piVar2[0x14] != 0) {
      (**(code **)(*(int *)(in_ECX + -0x11c) + 0x80))(piVar2);
    }
    *(undefined4 *)(param_1 * 4 + *(int *)(in_ECX + 0x2c0)) = 0xffffffff;
    piVar4 = (int *)(**(code **)(*piVar2 + 8))(0xc49c);
    (**(code **)(*piVar4 + 0x28))();
    FUN_0056a8cf(0xbf800000);
    iVar3 = FUN_0057b6bd();
    if (*(int **)(iVar3 + 0x58) != (int *)0x0) {
      (**(code **)(**(int **)(iVar3 + 0x58) + 0x2c))();
    }
  }
  return piVar2;
}


