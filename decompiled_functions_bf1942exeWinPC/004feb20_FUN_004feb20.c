// Function: FUN_004feb20
// Address: 004feb20


void __thiscall
FUN_004feb20(int param_1,int param_2,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  int *piVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_dc [220];
  
  if ((-1 < param_2) && (param_2 < 7)) {
    iVar3 = FUN_00612460();
    if (iVar3 == 0) {
      return;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_f8,"HandSign_Freeze");
    iVar3 = FUN_00613870(local_f8,1);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8);
    if (iVar3 < 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8,"");
      iVar3 = FUN_005821a0(4,local_f8,0,local_dc);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                      "handsign not found");
      FUN_00582270();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc);
      return;
    }
    FUN_00613480(iVar3 + param_2);
  }
  uVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::size
                    (param_3);
  if (uVar4 == 0) {
    return;
  }
  pcVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
           operator[](param_3,0);
  cVar1 = *pcVar5;
  iVar3 = *(int *)(param_1 + 0x5a8);
  iVar2 = *(int *)(iVar3 + 4);
  piVar6 = (int *)FUN_0045baf0(0xc);
  if (piVar6 != (int *)0x0) {
    *piVar6 = iVar3;
    piVar6[1] = iVar2;
    piVar6[2] = (int)cVar1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00468bd0(1);
}


