/*
 * Program: BF1942_r.exe
 * Function: FUN_004c1760
 * Entry: 004c1760
 * Naming: address-based
 */


void FUN_004c1760(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1,undefined4 param_2)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
         (in_ECX + 4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(this,param_1);
  *(undefined4 *)(in_ECX + 0x28) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x20) = param_2;
  bVar1 = std::operator==(this,(char *)&PTR_DAT_00af4dc4);
  if (bVar1) {
    iVar2 = thunk_FUN_00494e6c(0x1c);
    if (iVar2 != 0) {
      uVar3 = FUN_004c61ed(this,*(undefined4 *)(in_ECX + 0x20));
      goto LAB_004c17b5;
    }
  }
  else {
    bVar1 = std::operator==(this,"gamespy");
    if (!bVar1) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"Matchmaking\\ServiceContainer.cpp");
      iVar2 = FUN_006018db(4,local_3c,0x1a,local_20);
      pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                               "Unknown service id: ");
      std::operator<<(pbVar4,param_1);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      return;
    }
    iVar2 = thunk_FUN_00494e6c(0x68);
    if (iVar2 != 0) {
      uVar3 = FUN_004c58a0(this,*(undefined4 *)(in_ECX + 0x20));
      goto LAB_004c17b5;
    }
  }
  uVar3 = 0;
LAB_004c17b5:
  *(undefined4 *)(in_ECX + 0x24) = uVar3;
  return;
}


