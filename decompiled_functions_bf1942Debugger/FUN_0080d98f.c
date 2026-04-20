/*
 * Program: BF1942_r.exe
 * Function: FUN_0080d98f
 * Entry: 0080d98f
 * Naming: address-based
 */


void FUN_0080d98f(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  piVar2 = DAT_00d34a3c;
  if (DAT_00d34a3c == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"AI\\AIConsole.cpp");
    iVar3 = FUN_006018db(2,local_24,0x1ef,local_40);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                    "No active BotManager found.");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  }
  else {
    local_8 = (**(code **)(*DAT_00d34a3c + 4))();
    iVar3 = 0;
    if (0 < local_8) {
      do {
        piVar4 = (int *)(**(code **)(*piVar2 + 0x14))(iVar3);
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 0xb0))();
          piVar4 = (int *)FUN_00833561();
          if (piVar4 != (int *)0x0) {
            iVar1 = *DAT_00c06104;
            uVar5 = (**(code **)(*piVar4 + 0x44))();
            (**(code **)(iVar1 + 0xb4))(uVar5);
          }
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < local_8);
    }
  }
  return;
}


