/*
 * Program: BF1942_r.exe
 * Function: FUN_0077b1a2
 * Entry: 0077b1a2
 * Naming: address-based
 */


void FUN_0077b1a2(void)

{
  undefined1 uVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  undefined4 uVar3;
  int iVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  int *piVar5;
  undefined4 uVar6;
  undefined1 auStack_13c [8];
  undefined4 uStack_134;
  undefined4 uStack_130;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  undefined4 local_8;
  
  pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_007aa03e();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,pbVar2);
  thunk_FUN_00495196(auStack_13c);
  uVar6 = 0;
  pbVar2 = local_40;
  uVar3 = thunk_FUN_00495170(local_24);
  uVar1 = thunk_FUN_00485d01(uVar3,pbVar2,uVar6);
  local_8 = CONCAT31(local_8._1_3_,uVar1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_5c,"BFMenu\\LanMenu.cpp");
  uStack_130 = 0;
  uStack_134 = 0x77b236;
  iVar4 = FUN_006018db();
  uStack_130 = 0x77b248;
  uVar3 = local_8;
  this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                         "continueLanJoin - startJoinGame: ");
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,SUB41(uVar3,0));
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  if ((DAT_00c06104 != (int *)0x0) && ((char)local_8 != '\0')) {
    piVar5 = (int *)(**(code **)(*DAT_00c06104 + 8))();
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0xc))();
    }
    FUN_007ad114();
    if (*(int *)(DAT_00c1de90 + 0x6dc) == 2) {
      *(undefined1 *)(DAT_00c1c248 + 300) = 0;
    }
    else {
      *(undefined1 *)(DAT_00c1c248 + 300) = 1;
      thunk_FUN_004710ed();
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  return;
}


