/*
 * Program: BF1942_r.exe
 * Function: FUN_004e8c44
 * Entry: 004e8c44
 * Naming: address-based
 */


undefined4 FUN_004e8c44(byte param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  undefined4 uVar5;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  undefined1 local_8 [4];
  
  if ((*(int **)(in_ECX + 0x170) != (int *)0x0) &&
     (uVar1 = (**(code **)(**(int **)(in_ECX + 0x170) + 0x44))(), param_1 == uVar1)) {
    return *(undefined4 *)(in_ECX + 0x170);
  }
  piVar2 = (int *)FUN_004e88ee(local_8,&param_1);
  if (*piVar2 == *(int *)(in_ECX + 0x184)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,"BFMultiPlayer\\GameClient.cpp");
    iVar3 = FUN_006018db(0,local_40,0x417,local_24);
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_5c,"player %d not found",param_1);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),pbVar4);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    uVar5 = 0;
  }
  else {
    uVar5 = *(undefined4 *)(*piVar2 + 0x10);
  }
  return uVar5;
}


