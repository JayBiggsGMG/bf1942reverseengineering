// Function: FUN_0067aaa0
// Address: 0067aaa0


void __thiscall FUN_0067aaa0(int param_1,undefined4 param_2)

{
  char cVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_8c [24];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_74 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_70 [24];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_58 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [24];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_3c [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [24];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  FUN_0067a850();
  cVar1 = FUN_00580f50();
  if (cVar1 == '\0') {
    FUN_0067a850("\" found when expected \"",param_2,&DAT_008d58e4);
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       (local_1c,"Unexpected token \"");
    pcVar3 = (char *)std::operator+(local_54,pbVar2);
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::operator+(local_8c,pcVar3);
    pcVar3 = (char *)std::operator+(local_38,pbVar2);
    uVar4 = std::operator+(local_70,pcVar3);
    FUN_0067a9d0(uVar4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_74);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xffffff70);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_58);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
  }
  if (*(int *)(param_1 + 8) == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 8) >> 5;
  }
  if (*(uint *)(param_1 + 0x14) < iVar5 - 1U) {
    *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) + 1;
  }
  return;
}


