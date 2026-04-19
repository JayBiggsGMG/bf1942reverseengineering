// Function: FUN_005b9c00
// Address: 005b9c00


void __fastcall FUN_005b9c00(int param_1)

{
  int iVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  int iVar3;
  undefined4 local_fc;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_f8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_dc [220];
  
  iVar3 = *(int *)(param_1 + 4);
  if (iVar3 != *(int *)(param_1 + 8)) {
    do {
      if (*(int **)(iVar3 + 4) != (int *)0x0) {
        iVar1 = (**(code **)(**(int **)(iVar3 + 4) + 4))();
        *(undefined4 *)(iVar3 + 4) = 0;
        if (iVar1 != 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_dc,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_f8,"");
          iVar2 = FUN_005821a0(4,abStack_f8,0,abStack_dc);
          this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar2 + 0x40),"shadowTexture release error:");
          std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,iVar1);
          FUN_00582270();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_f8);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_dc);
        }
      }
      iVar3 = iVar3 + 0x4c;
    } while (iVar3 != *(int *)(param_1 + 8));
  }
  if (*(int *)(param_1 + 4) != 0) {
    FUN_005b96b0(param_1,local_fc);
    FUN_0045bb60(*(undefined4 *)(param_1 + 4));
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (*(int **)(param_1 + 0x38) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x38) + 4))();
  }
  if (*(int *)(param_1 + 4) != 0) {
    FUN_005b96b0(param_1,local_fc);
    FUN_0045bb60(*(undefined4 *)(param_1 + 4));
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}


