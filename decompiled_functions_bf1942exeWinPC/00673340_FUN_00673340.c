// Function: FUN_00673340
// Address: 00673340


void __fastcall FUN_00673340(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_f8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_dc [220];
  
  piVar1 = *(int **)(param_1 + 0xc);
  piVar2 = (int *)*piVar1;
  while (piVar2 != piVar1) {
    iVar3 = (**(code **)(*(int *)piVar2[10] + 4))();
    if (iVar3 != 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_dc,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_f8,"");
      iVar4 = FUN_005821a0(4,abStack_f8,0,abStack_dc);
      pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                               "block cluster release error:");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,iVar3);
      FUN_00582270();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_f8);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_dc);
    }
    FUN_006022e0();
    piVar1 = *(int **)(param_1 + 0xc);
  }
  FUN_00672f20(*(undefined4 *)(*(int *)(param_1 + 0xc) + 4));
  *(int *)(*(int *)(param_1 + 0xc) + 4) = *(int *)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)*(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(int *)(*(int *)(param_1 + 0xc) + 8) = *(int *)(param_1 + 0xc);
  if (*(int **)(param_1 + 0x18) != (int *)0x0) {
    iVar3 = (**(code **)(**(int **)(param_1 + 0x18) + 4))();
    if (iVar3 != 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_f8,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_dc,"");
      iVar4 = FUN_005821a0(4,abStack_dc,0,abStack_f8);
      pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                               "default block cluster release error:");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,iVar3);
      FUN_00582270();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_dc);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_f8);
    }
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  return;
}


