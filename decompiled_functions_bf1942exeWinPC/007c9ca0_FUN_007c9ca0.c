// Function: FUN_007c9ca0
// Address: 007c9ca0


undefined4 __thiscall
FUN_007c9ca0(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38,param_1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::append
            (local_38,".raw");
  FUN_00583840();
  uVar8 = 0;
  uVar7 = 1;
  uVar6 = 0;
  uVar2 = std::operator+(local_1c,param_2);
  cVar1 = FUN_00583a20(uVar2,uVar6,uVar7,uVar8);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  if (cVar1 != '\0') {
    FUN_005839d0(*(undefined4 *)(param_1 + 0x30));
    FUN_005839d0(*(undefined4 *)(param_1 + 0x34));
    iVar4 = 0;
    if (0 < *(int *)(param_1 + 0x34)) {
      iVar3 = *(int *)(param_1 + 0x30);
      do {
        iVar5 = 0;
        if (0 < iVar3) {
          do {
            FUN_005838a0(((((iVar4 << 6) >> 6) << ((byte)*(undefined4 *)(param_1 + 0x28) & 0x1f)) +
                         ((iVar5 << 6) >> 6)) * 0x10 + *(int *)(param_1 + 0x1c),0x10);
            iVar3 = *(int *)(param_1 + 0x30);
            iVar5 = iVar5 + 1;
          } while (iVar5 < iVar3);
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < *(int *)(param_1 + 0x34));
    }
    FUN_00724f60(param_2);
    FUN_00583850();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
    return 1;
  }
  FUN_00583850();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  return 0;
}


