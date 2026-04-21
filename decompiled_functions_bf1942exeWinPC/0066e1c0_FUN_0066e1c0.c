// Function: FUN_0066e1c0
// Address: 0066e1c0


bool __fastcall
FUN_0066e1c0(int *param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 *puVar3;
  uint unaff_EDI;
  undefined4 *puVar4;
  undefined4 local_4;
  
  puVar4 = &local_4;
  local_4 = 0;
  iVar1 = (**(code **)(*param_1 + 0xc))(puVar4,4);
  if (((iVar1 == 4) && (-1 < (int)unaff_EDI)) && ((int)unaff_EDI < 1000000)) {
    if (0 < (int)unaff_EDI) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::resize
                (param_2,unaff_EDI);
      iVar1 = *param_1;
      pcVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               operator[](param_2,0);
      puVar3 = (undefined4 *)(**(code **)(iVar1 + 0xc))(pcVar2,unaff_EDI);
      return puVar3 == puVar4;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::erase
              (param_2,0,*(uint *)npos_exref);
    return true;
  }
  return false;
}


