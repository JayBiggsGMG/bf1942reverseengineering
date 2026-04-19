// Function: FUN_00461cc0
// Address: 00461cc0


undefined4 __fastcall FUN_00461cc0(int param_1)

{
  int iVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  int *piVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_f8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_dc [220];
  
  if (*(int **)(param_1 + 0x114) != (int *)0x0) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x114) + 4))();
    *(undefined4 *)(param_1 + 0x114) = 0;
    if (iVar1 != 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_f8,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_dc,"");
      iVar2 = FUN_005821a0(4,abStack_dc,0,abStack_f8);
      this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                             "could not release bink vertexBlock, refCnt=");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,iVar1);
      FUN_00582270();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_dc);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_f8);
    }
  }
  if (*(int **)(param_1 + 0xc0) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xc0) + 4))();
    *(undefined4 *)(param_1 + 0xc0) = 0;
  }
  iVar1 = *(int *)(param_1 + 0xbc);
  if (iVar1 != 0) {
    FUN_005b9c00();
    FUN_0045bb60(iVar1);
    *(undefined4 *)(param_1 + 0xbc) = 0;
  }
  if (*(int *)(param_1 + 0x40) != 0) {
    piVar3 = (int *)FUN_0040fad0();
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))();
    }
    iVar1 = *(int *)(param_1 + 0x40);
    if (iVar1 != 0) {
      FUN_006084b0();
      FUN_0045bb60(iVar1);
    }
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  if (*(int *)(param_1 + 0xe4) != 0) {
    piVar3 = (int *)FUN_0040fad0();
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))();
    }
    iVar1 = *(int *)(param_1 + 0xe4);
    if (iVar1 != 0) {
      FUN_006084b0();
      FUN_0045bb60(iVar1);
    }
    *(undefined4 *)(param_1 + 0xe4) = 0;
  }
  piVar3 = *(int **)(param_1 + 0xec);
  if ((piVar3 != (int *)0x0) && (piVar3 != (int *)0x0)) {
    (**(code **)(*piVar3 + 4))();
    *(undefined4 *)(param_1 + 0xec) = 0;
  }
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 8) + 4))();
    *(undefined4 *)(param_1 + 8) = 0;
  }
  if (*(int **)(param_1 + 4) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 4) + 4))();
    *(undefined4 *)(param_1 + 4) = 0;
  }
  piVar3 = (int *)FUN_007a87c0();
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))();
  }
  return 1;
}


