/*
 * Program: BF1942_r.exe
 * Function: FUN_00739c68
 * Entry: 00739c68
 * Naming: address-based
 */


void FUN_00739c68(void)

{
  byte *pbVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  uint uVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  uint local_8;
  
  if (*(int *)(in_ECX + 0x20c) != 0) {
    do {
      local_8 = 10;
      iVar2 = (**(code **)(**(int **)(in_ECX + 0x20c) + 0x28))
                        (*(int **)(in_ECX + 0x20c),0x14,&DAT_00d05840,&local_8,0);
      if (iVar2 != -0x7ff8ffe2) break;
      iVar2 = (**(code **)(**(int **)(in_ECX + 0x20c) + 0x1c))(*(int **)(in_ECX + 0x20c));
      if (iVar2 < 0) {
        return;
      }
    } while (iVar2 == -0x7ff8ffe2);
    if (-1 < iVar2) {
      memcpy((void *)(in_ECX + 0x10c),(void *)(in_ECX + 0xc),0x100);
      iVar2 = (**(code **)(**(int **)(in_ECX + 0x20c) + 0x24))
                        (*(int **)(in_ECX + 0x20c),0x100,(void *)(in_ECX + 0xc));
      uVar4 = 0;
      if (-1 < iVar2) {
        if (local_8 != 0) {
          piVar3 = &DAT_00d05840;
          do {
            pbVar1 = (byte *)(*piVar3 + 0xc + in_ECX);
            *pbVar1 = *pbVar1 | *(byte *)(piVar3 + 1) & 0x80;
            uVar4 = uVar4 + 1;
            piVar3 = piVar3 + 5;
          } while (uVar4 < local_8);
        }
        if (iVar2 == 1) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_24,"Engine\\IoInputDX8\\KeyboardDevice.cpp");
          iVar2 = FUN_006018db(2,local_24,0x128,local_40);
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                          "keyboard eventBufferOverFlow");
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
        }
      }
    }
  }
  return;
}


