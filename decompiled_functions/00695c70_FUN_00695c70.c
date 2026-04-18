// Function: FUN_00695c70
// Address: 00695c70


void __fastcall FUN_00695c70(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  int local_100;
  undefined4 local_fc;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_f8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_dc [220];
  
  for (uVar5 = 0;
      (iVar4 = *(int *)(param_1 + 0x1c), iVar4 != 0 &&
      (uVar5 < (uint)(*(int *)(param_1 + 0x20) - iVar4 >> 2))); uVar5 = uVar5 + 1) {
    local_fc = *(undefined4 *)(iVar4 + uVar5 * 4);
    FUN_00485710(&local_100,&local_fc);
    if (local_100 == *(int *)(param_1 + 0x10)) {
      iVar4 = 0;
    }
    else {
      iVar4 = local_100 + 0x10;
    }
    puVar1 = *(undefined4 **)(iVar4 + 4);
    if (puVar1 == (undefined4 *)0x0) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      puVar6 = (undefined4 *)*puVar1;
    }
    if (puVar6 != puVar1) {
      do {
        iVar2 = (**(code **)(*(int *)puVar6[2] + 4))();
        if (iVar2 != 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_dc,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_f8,"");
          iVar3 = FUN_005821a0(4,abStack_f8,0,abStack_dc);
          this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar3 + 0x40),"vertexBlockMapper release error:");
          std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,iVar2);
          FUN_00582270();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_f8);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_dc);
        }
        puVar6 = (undefined4 *)*puVar6;
      } while (puVar6 != *(undefined4 **)(iVar4 + 4));
    }
  }
  return;
}


