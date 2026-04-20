/*
 * Program: BF1942_r.exe
 * Function: FUN_0076ac10
 * Entry: 0076ac10
 * Naming: address-based
 */


void FUN_0076ac10(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  int in_ECX;
  int *piVar4;
  undefined4 *puVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  piVar4 = (int *)(in_ECX + 0x2c);
  local_8 = 2;
  do {
    puVar1 = (undefined4 *)*piVar4;
    if (puVar1 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      puVar5 = (undefined4 *)*puVar1;
    }
    if (puVar5 != puVar1) {
      do {
        iVar2 = (**(code **)(*(int *)puVar5[2] + 4))();
        if (iVar2 != 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_24,"Engine\\RendDX8\\DX8BlockCluster.cpp");
          iVar3 = FUN_006018db(4,local_24,0x66,local_40);
          this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar3 + 0x40),"indexBlockMapper release error:");
          std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,iVar2);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
        }
        puVar5 = (undefined4 *)*puVar5;
      } while (puVar5 != (undefined4 *)*piVar4);
    }
    piVar4 = piVar4 + 3;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  return;
}


