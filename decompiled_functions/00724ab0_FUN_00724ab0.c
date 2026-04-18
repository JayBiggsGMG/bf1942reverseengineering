// Function: FUN_00724ab0
// Address: 00724ab0


undefined4 __thiscall
FUN_00724ab0(int *param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  char local_4c;
  int local_44 [3];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_38,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)(param_1 + 0x12));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::append
            (local_38,"8Bit.raw");
  FUN_00583840();
  uVar11 = 0;
  uVar10 = 1;
  uVar9 = 0;
  uVar3 = std::operator+(local_1c,param_2);
  cVar2 = FUN_00583a20(uVar3,uVar9,uVar10,uVar11);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  if (cVar2 != '\0') {
    iVar6 = (param_1[5] << ((byte)param_1[4] & 0x1f)) >> ((byte)param_1[0xb] & 0x1f);
    iVar7 = (param_1[7] << ((byte)param_1[4] & 0x1f)) >> ((byte)param_1[0xb] & 0x1f);
    iVar4 = FUN_0045baf0(iVar6);
    iVar1 = param_1[10];
    iVar5 = 0;
    if (0 < iVar7) {
      do {
        iVar8 = 0;
        if (0 < iVar6) {
          do {
            local_44[2] = iVar5 << ((byte)param_1[0xb] & 0x1f);
            local_44[0] = iVar8 << ((byte)param_1[0xb] & 0x1f);
            local_44[1] = 0;
            cVar2 = (**(code **)(*param_1 + 0xc))(local_44);
            local_4c = (char)(0xff / (longlong)((1 << ((byte)iVar1 & 0x1f)) + -1));
            *(char *)(iVar8 + iVar4) = cVar2 * local_4c;
            iVar8 = iVar8 + 1;
          } while (iVar8 < iVar6);
        }
        FUN_005838a0(iVar4,iVar6);
        iVar5 = iVar5 + 1;
      } while (iVar5 < iVar7);
    }
    FUN_0045bb60(iVar4);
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


