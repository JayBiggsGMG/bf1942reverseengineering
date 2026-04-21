// Function: FUN_00671d70
// Address: 00671d70


void __thiscall FUN_00671d70(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_e0 [224];
  
  if (param_2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_2 + 0x14;
  }
  (**(code **)(*DAT_009a2390 + 0x18))(iVar2);
  piVar4 = *(int **)(param_1 + 0x14);
  while( true ) {
    if (piVar4 == *(int **)(param_1 + 0x18)) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xffffff04,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e0,"");
      iVar2 = FUN_005821a0(4,abStack_e0,0,&stack0xffffff04);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                      "Texture not found in list");
      FUN_00582270();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e0);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xffffff04);
      return;
    }
    if (*piVar4 == param_2) break;
    piVar4 = piVar4 + 1;
  }
  piVar1 = *(int **)(param_1 + 0x18);
  piVar3 = piVar4 + 1;
  if (piVar3 != piVar1) {
    iVar2 = (int)piVar4 - (int)piVar3;
    do {
      *(int *)(iVar2 + (int)piVar3) = *piVar3;
      piVar3 = piVar3 + 1;
    } while (piVar3 != piVar1);
  }
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -4;
  iVar2 = (**(code **)(*(int *)(*piVar4 + 0x10) + 0x10))();
  DAT_00a5afa0 = DAT_00a5afa0 - iVar2;
  DAT_00a5afa4 = DAT_00a5afa4 + -1;
  return;
}


