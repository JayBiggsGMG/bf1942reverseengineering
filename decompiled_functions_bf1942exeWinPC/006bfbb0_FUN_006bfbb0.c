// Function: FUN_006bfbb0
// Address: 006bfbb0


undefined4 __fastcall FUN_006bfbb0(int param_1)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar1;
  bool bVar2;
  int *piVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  int *piVar5;
  char *pcVar6;
  int iVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_e4 [16];
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  char *pcVar8;
  undefined **_Str2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_8c [24];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_74 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_70 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  FUN_007d4e50();
  FUN_007d4e50();
  FUN_007d0a10();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_8c,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)(DAT_00971eac + 0x7d4));
  FUN_005810a0();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_8c);
  piVar3 = (int *)0x0;
  if (*(undefined4 **)(DAT_00a6bd20 + 0xc) != (undefined4 *)0x0) {
    piVar3 = (int *)**(undefined4 **)(DAT_00a6bd20 + 0xc);
  }
  if (piVar3 != *(int **)(DAT_00a6bd20 + 0xc)) {
    do {
      pbVar1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               piVar3[2];
      bVar2 = std::operator==(local_70,"xpack1");
      if ((bVar2) || (bVar2 = std::operator==(local_70,"xpack2"), bVar2)) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_54,pbVar1 + 0x9c);
        pbVar9 = local_70;
        pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_005810a0();
        bVar2 = std::operator!=(pbVar4,pbVar9);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
        if (!bVar2) goto LAB_006bfcb0;
      }
      else {
LAB_006bfcb0:
        piVar5 = (int *)0x0;
        if (*(undefined4 **)(pbVar1 + 0x78) != (undefined4 *)0x0) {
          piVar5 = (int *)**(undefined4 **)(pbVar1 + 0x78);
        }
        if (piVar5 != *(int **)(pbVar1 + 0x78)) {
          do {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_8c,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                 *)(piVar5 + 2));
            bVar2 = std::operator==(local_8c,local_a8);
            if (bVar2) {
              uStack_c8 = 0x41800000;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_e4,pbVar1 + 0xb8);
              uStack_cc = FUN_007cfa90(*(undefined4 *)(param_1 + 4));
              uStack_d0 = 0;
              uStack_d4 = 0x6bfd30;
              FUN_007d4800();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_38,pbVar1);
              uStack_c8 = 0x3f800000;
              FUN_005815b0(abStack_e4,local_38);
              FUN_007d48b0(1);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_38);
              uStack_c8 = 0x3f800000;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_e4,pbVar1);
              FUN_007d4730(3);
            }
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_8c);
            piVar5 = (int *)*piVar5;
          } while (piVar5 != (int *)*(int *)(pbVar1 + 0x78));
        }
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)*(int *)(DAT_00a6bd20 + 0xc));
  }
  (**(code **)(**(int **)(param_1 + 0xac) + 0x70))();
  pcVar8 = "CONQUEST";
  pcVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)&stack0xffffff54);
  uStack_c8 = 0x6bfdfd;
  iVar7 = _stricmp(pcVar6,pcVar8);
  if (iVar7 == 0) {
    *(undefined4 *)(param_1 + 0xbc) = 2;
  }
  else {
    pcVar8 = "CTF";
    pcVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &stack0xffffff54);
    uStack_c8 = 0x6bfe25;
    iVar7 = _stricmp(pcVar6,pcVar8);
    if (iVar7 == 0) {
      *(undefined4 *)(param_1 + 0xbc) = 1;
    }
    else {
      _Str2 = &PTR_LAB_008c522c;
      pcVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&stack0xffffff54);
      uStack_c8 = 0x6bfe4a;
      iVar7 = _stricmp(pcVar6,(char *)_Str2);
      if (iVar7 == 0) {
        *(undefined4 *)(param_1 + 0xbc) = 3;
      }
      else {
        pcVar8 = "COOP";
        pcVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 c_str((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)&stack0xffffff54);
        uStack_c8 = 0x6bfe6f;
        iVar7 = _stricmp(pcVar6,pcVar8);
        if (iVar7 == 0) {
          *(undefined4 *)(param_1 + 0xbc) = 4;
        }
        else {
          pcVar8 = "OBJECTIVEMODE";
          pcVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                   ::c_str((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            *)&stack0xffffff54);
          uStack_c8 = 0x6bfe94;
          iVar7 = _stricmp(pcVar6,pcVar8);
          *(uint *)(param_1 + 0xbc) = (-(uint)(iVar7 != 0) & 0xfffffffd) + 5;
        }
      }
    }
  }
  FUN_006a52d0();
  FUN_006bf810();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_74);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xffffff54);
  return 1;
}


