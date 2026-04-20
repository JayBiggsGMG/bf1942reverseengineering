/*
 * Program: BF1942_r.exe
 * Function: FUN_008453a8
 * Entry: 008453a8
 * Naming: address-based
 */


undefined4 FUN_008453a8(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int *in_ECX;
  int iVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  undefined4 local_10;
  int local_c;
  int local_8;
  
  uVar2 = (**(code **)(*in_ECX + 0xcc))();
  local_c = FUN_007f13a4(uVar2);
  if ((local_c == 0) || ((*(uint *)(local_c + 0x10) >> 3 & 1) == 0)) {
    uVar2 = 0;
  }
  else {
    local_8 = in_ECX[0x2c];
    local_10 = FUN_0082a654();
    iVar3 = (**(code **)(*DAT_00d349e0 + 0x1c))(local_10);
    in_ECX[0x2a] = iVar3;
    iVar5 = 0;
    iVar3 = (**(code **)(*DAT_00d349e0 + 8))();
    if (0 < iVar3) {
      do {
        piVar4 = (int *)(**(code **)(*DAT_00d349e0 + 0x14))(local_10,iVar5);
        if (piVar4 != (int *)0x0) {
          cVar1 = (**(code **)(*piVar4 + 0x30))(local_c);
          if (cVar1 == '\0') {
            piVar4 = (int *)0x0;
          }
          if (piVar4 != (int *)0x0) {
            (**(code **)(*piVar4 + 0x20))();
          }
        }
        FUN_008452fd(piVar4,iVar5);
        *(int **)(local_8 + iVar5 * 4) = piVar4;
        if ((piVar4 != (int *)0x0) && ((int *)piVar4[3] != (int *)0x0)) {
          (**(code **)(*(int *)piVar4[3] + 8))();
        }
        iVar5 = iVar5 + 1;
        iVar3 = (**(code **)(*DAT_00d349e0 + 8))();
      } while (iVar5 < iVar3);
    }
    (**(code **)(*(int *)in_ECX[0x2b] + 0xc))();
    (**(code **)(*in_ECX + 0xe0))();
    FUN_008ad362();
    piVar4 = (int *)FUN_007f13a4(in_ECX[0x29]);
    if (piVar4 == (int *)0x0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"info");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_2c,"AIBot\\BotMain.cpp");
      iVar3 = FUN_006018db(3,local_2c,0x1632,local_48);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                      "No botinformation");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
    }
    iVar3 = thunk_FUN_00494e6c(0x14);
    if (iVar3 != 0) {
      uVar2 = (**(code **)(*piVar4 + 0x18))();
      FUN_008ae817(uVar2);
    }
    iVar3 = *in_ECX;
    uVar2 = FUN_008360b7();
    (**(code **)(iVar3 + 0x40))(uVar2);
    uVar2 = 1;
  }
  return uVar2;
}


