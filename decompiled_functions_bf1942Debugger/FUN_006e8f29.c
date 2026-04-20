/*
 * Program: BF1942_r.exe
 * Function: FUN_006e8f29
 * Entry: 006e8f29
 * Naming: address-based
 */


undefined4 FUN_006e8f29(void)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int in_ECX;
  char *_Buf1;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  char local_490 [1024];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_90 [28];
  undefined4 local_74 [11];
  undefined1 local_48 [12];
  int local_3c;
  undefined4 local_34 [6];
  ushort local_1c;
  ushort local_1a;
  ushort local_18;
  uint local_8;
  
  (**(code **)(**(int **)(in_ECX + 0x10) + 0x28))();
  uVar2 = (**(code **)(**(int **)(in_ECX + 0x10) + 0x2c))();
  if (uVar2 < 0x10015) {
    local_8 = 0;
  }
  else {
    local_8 = uVar2 - 0x10015;
  }
  do {
    do {
      if (uVar2 <= local_8) {
        return 1;
      }
      if (uVar2 < 0x3ea) {
        uVar2 = 0;
      }
      else {
        uVar2 = uVar2 - 0x3ea;
      }
      cVar1 = (**(code **)(**(int **)(in_ECX + 0x10) + 0x28))(0,uVar2);
      if (cVar1 == '\0') {
        return 0;
      }
      uVar3 = (**(code **)(**(int **)(in_ECX + 0x10) + 0xc))(local_490,0x400);
    } while (uVar3 < 0x16);
    for (_Buf1 = local_490 + (uVar3 - 0x16); local_490 < _Buf1; _Buf1 = _Buf1 + -1) {
      if ((*_Buf1 == 'P') && (iVar4 = memcmp(_Buf1,&DAT_00bfe3a4,4), iVar4 == 0)) {
        memcpy(local_48,_Buf1 + 4,0x12);
        uVar7 = 0;
        do {
          cVar1 = (**(code **)(**(int **)(in_ECX + 0x10) + 0x28))(uVar7,local_3c);
          if (cVar1 == '\0') {
            return 0;
          }
          while( true ) {
            uVar2 = (**(code **)(**(int **)(in_ECX + 0x10) + 0xc))(local_490,4);
            if ((uVar2 < 4) || (iVar4 = memcmp(local_490,&DAT_00bfe39c,4), iVar4 != 0)) {
              if (*(int *)(in_ECX + 0x54) != 0) {
                return 1;
              }
              return 0;
            }
            iVar4 = (**(code **)(**(int **)(in_ECX + 0x10) + 0xc))(local_34,0x2a);
            if (iVar4 != 0x2a) {
              return 0;
            }
            if (0x400 < local_1c) {
              return 0;
            }
            uVar3 = (uint)local_1c;
            uVar2 = (**(code **)(**(int **)(in_ECX + 0x10) + 0xc))(local_490,local_1c);
            if (uVar2 != uVar3) {
              return 0;
            }
            local_490[uVar3] = '\0';
            if ((local_490[uVar3 - 1] == '/') || (local_490[uVar3 - 1] == '\\')) break;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)(local_490 + 0x400));
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            operator=((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)(local_490 + 0x400),local_490);
            puVar5 = local_34;
            puVar6 = local_74;
            for (iVar4 = 10; iVar4 != 0; iVar4 = iVar4 + -1) {
              *puVar6 = *puVar5;
              puVar5 = puVar5 + 1;
              puVar6 = puVar6 + 1;
            }
            *(undefined2 *)puVar6 = *(undefined2 *)puVar5;
            FUN_00602001();
            FUN_006e8e86(*(undefined4 *)(in_ECX + 0x50),local_490 + 0x400);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)(local_490 + 0x400));
          }
          local_3c = (uint)local_18 + (uint)local_1a;
          uVar7 = 1;
        } while( true );
      }
    }
  } while( true );
}


