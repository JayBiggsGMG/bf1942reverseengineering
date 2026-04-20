/*
 * Program: BF1942_r.exe
 * Function: FUN_007b472f
 * Entry: 007b472f
 * Naming: address-based
 */


undefined1 FUN_007b472f(void)

{
  char cVar1;
  undefined1 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar6;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  cVar1 = FUN_007b3dad();
  uVar2 = 0;
  if (cVar1 != '\0') {
    if (*(int *)(in_ECX + 0x4c) == -1) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,"BFMenu\\Scoreboard.cpp");
      iVar5 = FUN_006018db(0,local_20,0x323,local_3c);
      iVar4 = *(int *)(in_ECX + 0x4c);
      pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                               "Votekick fail: ");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,iVar4);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      this = local_3c;
    }
    else {
      piVar3 = (int *)(**(code **)(*DAT_00c285dc + 0x18))(*(int *)(in_ECX + 0x4c));
      if ((piVar3 == (int *)0x0) || (cVar1 = (**(code **)(*piVar3 + 0x58))(), cVar1 != '\0')) {
        return 0;
      }
      iVar4 = (**(code **)(*DAT_00c285dc + 0x20))();
      if (*(int *)(iVar4 + 0xac) == piVar3[0x2b]) {
        piVar3 = (int *)(**(code **)(*DAT_00c06104 + 8))(0x1d4c3);
        (**(code **)(*piVar3 + 0x50))(*(undefined4 *)(in_ECX + 0x4c));
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"BFMenu\\Scoreboard.cpp");
      iVar5 = FUN_006018db(0,local_3c,800,local_20);
      iVar4 = *(int *)(in_ECX + 0x4c);
      pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                               "Votekick player: ");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,iVar4);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      this = local_20;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(this);
    uVar2 = 1;
  }
  return uVar2;
}


