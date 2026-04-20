/*
 * Program: BF1942_r.exe
 * Function: FUN_005fc43f
 * Entry: 005fc43f
 * Naming: address-based
 */


void FUN_005fc43f(int *param_1)

{
  int *piVar1;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  undefined4 uVar4;
  int *piVar5;
  int *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  undefined1 local_8 [4];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_40,"Engine\\WorldPlayer\\PlayerManager.cpp");
  iVar2 = FUN_006018db(0,local_40,0x2c,local_24);
  piVar1 = param_1;
  pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_00601cbf(local_5c,"Removing player 0x%X localPlayer 0x%X",param_1,in_ECX[0x15]);
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),pbVar3);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  uVar4 = (**(code **)(*piVar1 + 0x18))();
  FUN_005fbde4(uVar4);
  FUN_005fb9e6(&param_1);
  param_1 = (int *)(**(code **)(*piVar1 + 0x44))();
  piVar5 = (int *)FUN_005fc183(local_8,&param_1);
  if (*piVar5 != in_ECX[0x10]) {
    FUN_005fba27(&param_1,*piVar5);
  }
  (**(code **)(*in_ECX + 0x54))(0);
  if (piVar1 == (int *)in_ECX[0x15]) {
    in_ECX[0x15] = 0;
  }
  if (in_ECX[5] == 0) {
    in_ECX[0x15] = 0;
  }
  return;
}


