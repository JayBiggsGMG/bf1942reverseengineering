// Function: FUN_006b4600
// Address: 006b4600


void FUN_006b4600(void)

{
  bool bVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  undefined4 uVar6;
  int *piVar7;
  int unaff_EBP;
  int iVar8;
  undefined1 auStack_e0 [20];
  undefined4 uStack_cc;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_c4 [16];
  undefined4 uStack_b4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_8c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_70 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [24];
  undefined4 uStack_4;
  
  if (*DAT_00a6bd20 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_8c,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)(DAT_00971eac + 0x23c));
    iVar8 = 0;
    if ((undefined4 *)DAT_00a6bd20[3] == (undefined4 *)0x0) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = *(int **)DAT_00a6bd20[3];
    }
    if (piVar7 == (int *)DAT_00a6bd20[3]) {
LAB_006b4704:
      *DAT_00a6bd20 = iVar8;
    }
    else {
      do {
        iVar8 = piVar7[2];
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_1c,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)(iVar8 + 0x1c));
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_38,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)(iVar8 + 0x38));
        uStack_b4 = 0x6b4691;
        pcVar3 = (char *)std::operator+(local_54,local_38);
        std::operator+(local_70,pcVar3);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
        iVar4 = FUN_00580ef0();
        if (iVar4 == 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70);
          goto LAB_006b4704;
        }
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70);
        piVar7 = (int *)*piVar7;
      } while (piVar7 != (int *)DAT_00a6bd20[3]);
      *DAT_00a6bd20 = iVar8;
    }
  }
  else {
    if (*(int *)(DAT_00973ab8 + 0x71c) != 0) goto LAB_006b47b6;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_8c,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)(*DAT_00a6bd20 + 0xd4));
    bVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::empty
                      (local_8c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_8c);
    if (bVar1) goto LAB_006b47b6;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_8c,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)(*DAT_00a6bd20 + 0xd4));
    pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_004431f0();
    std::operator+(local_54,pbVar5);
    uVar6 = FUN_006a5980();
    *(undefined4 *)(DAT_00973ab8 + 0x71c) = uVar6;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_8c);
LAB_006b47b6:
  (**(code **)(*DAT_009a2388 + 0x20))();
  piVar7 = (int *)(**(code **)(*DAT_009a2388 + 0x10))();
  if (piVar7 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar7 + 0x28))();
    if (cVar2 != '\0') {
      iVar8 = *(int *)(DAT_00973ab8 + 0x6dc);
      if (iVar8 == 2) {
        iVar8 = 7 - (uint)(*(char *)(DAT_00973ab8 + 0x260) != '\0');
      }
      uStack_cc = 0x6b481b;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_c4,"");
      FUN_00580eb0(auStack_e0,"+goToInterface %d",iVar8);
      FUN_00454dd0();
      return;
    }
  }
  *(undefined4 *)(DAT_00973ab8 + 0x19c) = 2;
  *(undefined1 *)(DAT_00973ab8 + 0x1a4) = 1;
  *(undefined1 *)(unaff_EBP + 0xb6) = 1;
  *(undefined1 *)(DAT_00973ab8 + 0x1bc) = 0;
  *(undefined4 *)(*(int *)(DAT_00a5c630 + 0x28) + 0x18) = 0;
  *(undefined4 *)(*(int *)(DAT_00a5c630 + 0x24) + 0x14) = 0;
  *(undefined4 *)(*(int *)(DAT_00a5c630 + 0x24) + 0x18) = 0;
  *(undefined4 *)(*(int *)(DAT_00a5c630 + 0x1c) + 0xa8) = 0;
  *(undefined4 *)(*(int *)(DAT_00a5c630 + 0x1c) + 0xa4) = 0;
  FUN_006ddb30();
  FUN_006ddb00();
  *(undefined4 *)(unaff_EBP + 0x48) = uStack_4;
  FUN_006a5da0();
  (**(code **)(**(int **)(unaff_EBP + 4) + 0x4c))();
  return;
}


