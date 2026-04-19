// Function: FUN_00695290
// Address: 00695290


void __fastcall FUN_00695290(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  int *piVar4;
  undefined4 *puVar5;
  int local_fc;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_f8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_dc [220];
  
  piVar4 = (int *)(param_1 + 0x2c);
  local_fc = 2;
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
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_dc,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_f8,"");
          iVar3 = FUN_005821a0(4,abStack_f8,0,abStack_dc);
          this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar3 + 0x40),"indexBlockMapper release error:");
          std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,iVar2);
          FUN_00582270();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_f8);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_dc);
        }
        puVar5 = (undefined4 *)*puVar5;
      } while (puVar5 != (undefined4 *)*piVar4);
    }
    piVar4 = piVar4 + 3;
    local_fc = local_fc + -1;
  } while (local_fc != 0);
  return;
}


