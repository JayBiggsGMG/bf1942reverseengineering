// Function: FUN_004b739c
// Address: 004b739c


int FUN_004b739c(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int unaff_EDI;
  undefined4 in_stack_00000138;
  int in_stack_00000140;
  
  uVar5 = in_stack_00000138;
  iVar2 = FUN_005828e0();
  uVar3 = FUN_00412340();
  iVar7 = in_stack_00000140;
  if (in_stack_00000140 != 0) {
    uVar4 = iVar2 + in_stack_00000140;
    if (uVar3 <= (uint)(iVar2 + in_stack_00000140)) {
      uVar4 = uVar3;
    }
    FUN_00582830(uVar4);
  }
  FUN_005825a0(&stack0x00000010);
  FUN_00582df0();
  cVar1 = FUN_00582930(4);
  if (cVar1 == '\0') {
    FUN_00582e30();
    if (iVar7 != 0) {
      FUN_00582830(uVar3);
    }
    return 0;
  }
  FUN_00582560();
  iVar8 = 0;
  if (0 < *(int *)(unaff_EDI + 0x5c)) {
    FUN_00582b10(*(undefined4 *)(unaff_EDI + 0x28),0x20);
    iVar9 = 0;
    iVar7 = in_stack_00000140;
    if (0 < *(int *)(unaff_EDI + 0x5c)) {
      do {
        cVar1 = FUN_004b7180(uVar5);
        if (cVar1 == '\0') {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&stack0x00000020,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&stack0x0000003c,"");
          iVar7 = FUN_005821a0(4,&stack0x0000003c,0,&stack0x00000020);
          uVar5 = FUN_005828e0(iVar8);
          pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   FUN_00580eb0(&stack0x00000058,
                                "PlayerActionManager failed to write stream size %d numNewActions %d"
                                ,uVar5);
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar7 + 0x40),
                          pbVar6);
          FUN_00582270();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&stack0x00000058);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&stack0x0000003c);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&stack0x00000020);
          *(undefined4 *)(unaff_EDI + 0x10) = 2;
          FUN_005825d0(&stack0x00000010);
          FUN_00582840(iVar2);
          if (in_stack_00000140 != 0) {
            FUN_00582830(uVar3);
          }
          iVar7 = FUN_005828e0();
          return iVar7 - iVar2;
        }
        iVar8 = iVar8 + 1;
        iVar9 = iVar9 + 1;
      } while (iVar9 < *(int *)(unaff_EDI + 0x5c));
      iVar7 = in_stack_00000140;
      if (0 < iVar8) {
        FUN_00582d90(&stack0x00000010);
        FUN_005829c0(iVar8,4);
        FUN_00582cc0();
        iVar7 = in_stack_00000140;
        goto LAB_004b759c;
      }
    }
  }
  FUN_005825d0(&stack0x00000010);
  FUN_00582840(iVar2);
LAB_004b759c:
  if (iVar7 != 0) {
    FUN_00582830(uVar3);
  }
  iVar7 = FUN_005828e0();
  return iVar7 - iVar2;
}


