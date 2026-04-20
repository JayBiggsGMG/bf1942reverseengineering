/*
 * Program: BF1942_r.exe
 * Function: FUN_00571959
 * Entry: 00571959
 * Naming: address-based
 */


undefined4 FUN_00571959(int *param_1)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  int *in_ECX;
  bool bVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  piVar2 = param_1;
  iVar4 = (**(code **)(*(int *)param_1[0x13] + 0xc))();
  if ((iVar4 == 0x94a3) || (iVar4 = (**(code **)(*(int *)piVar2[0x13] + 0xc))(), iVar4 == 0x94bc)) {
    piVar1 = (int *)piVar2[0x13];
    param_1 = piVar1;
    if (in_ECX[0x106] == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_24,"WorldObjTemplBF\\BFSoldier.cpp");
      iVar4 = FUN_006018db(0,local_24,0x114a,local_40);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                      "TBM: Adds kitparts to a soldier without a player");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    }
    else {
      FUN_005cc16f(*(undefined4 *)(in_ECX[0x106] + 0xac));
    }
    bVar6 = (char)in_ECX[0xa4] == '\0';
    (**(code **)(*piVar2 + 0x28))(!bVar6,bVar6);
    local_8 = *in_ECX;
    uVar5 = (**(code **)(*piVar1 + 0x8c))();
    uVar5 = (**(code **)(*param_1 + 0x84))(uVar5);
    cVar3 = (**(code **)(local_8 + 0xf0))(piVar2,uVar5);
    if (cVar3 != '\0') {
      param_1 = (int *)piVar2[0x12];
      thunk_FUN_004ac054(in_ECX[0x112],&param_1);
      cVar3 = FUN_005cc0ea();
      if (cVar3 != '\0') {
        param_1 = piVar2;
        FUN_0056e127(in_ECX[0x4f],&param_1);
      }
      return 1;
    }
  }
  return 0;
}


