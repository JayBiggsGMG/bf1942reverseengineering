// Function: FUN_00460cf0
// Address: 00460cf0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00460cf0(int param_1,char param_2)

{
  int iVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  undefined4 *puVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_dc [220];
  
  if (*(char *)(param_1 + 0xe9) != param_2) {
    *(char *)(param_1 + 0xe9) = param_2;
    if (param_2 == '\0') {
      FUN_00460ae0();
      if (DAT_0095f8d4 != 0) {
        (**(code **)(*DAT_009a9468 + 0x94))();
      }
    }
    else {
      if (*(int **)(param_1 + 0x114) != (int *)0x0) {
        iVar1 = (**(code **)(**(int **)(param_1 + 0x114) + 4))();
        *(undefined4 *)(param_1 + 0x114) = 0;
        if (iVar1 != 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_dc,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8,"");
          iVar2 = FUN_005821a0(4,local_f8,0,abStack_dc);
          this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar2 + 0x40),"could not release bink vertexBlock, refCnt=");
          std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,iVar1);
          FUN_00582270();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_dc);
        }
      }
      if (*(int *)(param_1 + 0xbc) != 0) {
        puVar3 = (undefined4 *)FUN_005b8310(local_f8);
        _DAT_00974e78 = *puVar3;
        _DAT_00974e7c = puVar3[1];
        _DAT_00974e80 = puVar3[2];
        _DAT_00974e84 = puVar3[3];
        iVar1 = *(int *)(param_1 + 0xbc);
        if (iVar1 != 0) {
          FUN_005b9c00();
          FUN_0045bb60(iVar1);
        }
        *(undefined4 *)(param_1 + 0xbc) = 0;
        return;
      }
    }
  }
  return;
}


