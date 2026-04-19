// Function: FUN_007c9dc0
// Address: 007c9dc0


undefined1 __thiscall
FUN_007c9dc0(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  char cVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int local_40;
  int local_3c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38,param_1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::append
            (local_38,".raw");
  FUN_00583840();
  uVar9 = 0;
  uVar8 = 0;
  uVar7 = 2;
  uVar3 = std::operator+(local_1c,param_2);
  cVar1 = FUN_00583a20(uVar3,uVar7,uVar8,uVar9);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  if (cVar1 != '\0') {
    FUN_00583920(&local_40);
    FUN_00583920(&local_3c);
    iVar4 = *(int *)(param_1 + 0x30);
    if ((local_40 == iVar4) && (local_3c == *(int *)(param_1 + 0x34))) {
      iVar5 = 0;
      if (0 < *(int *)(param_1 + 0x34)) {
        do {
          iVar6 = 0;
          if (0 < iVar4) {
            do {
              FUN_00583890(((((iVar5 << 6) >> 6) << ((byte)*(undefined4 *)(param_1 + 0x28) & 0x1f))
                           + ((iVar6 << 6) >> 6)) * 0x10 + *(int *)(param_1 + 0x1c),0x10);
              iVar4 = *(int *)(param_1 + 0x30);
              iVar6 = iVar6 + 1;
            } while (iVar6 < iVar4);
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < *(int *)(param_1 + 0x34));
      }
      uVar2 = FUN_00725360(param_2);
      FUN_00583850();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
      return uVar2;
    }
  }
  FUN_00583850();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  return 0;
}


