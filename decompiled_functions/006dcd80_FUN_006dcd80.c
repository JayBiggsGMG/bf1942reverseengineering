// Function: FUN_006dcd80
// Address: 006dcd80


void __fastcall FUN_006dcd80(int param_1)

{
  int iVar1;
  bool bVar2;
  char *pcVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  int *piVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_bc [16];
  undefined4 uStack_ac;
  undefined1 *puStack_a8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_a4;
  undefined1 auStack_a0 [8];
  undefined4 uStack_98;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_70 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  if (*(char *)(DAT_00971eac + 0xd0) != '\0') {
    FUN_006dca20();
  }
  FUN_006d5690();
  if ((undefined4 *)DAT_00a6bd20[3] == (undefined4 *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = *(int **)DAT_00a6bd20[3];
  }
  if (piVar5 != (int *)DAT_00a6bd20[3]) {
    do {
      iVar1 = piVar5[2];
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_70,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)(iVar1 + 0x1c));
      bVar2 = std::operator==(local_70,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                        *)(param_1 + 0x2c));
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70);
      if (bVar2) break;
      piVar5 = (int *)*piVar5;
    } while (piVar5 != (int *)DAT_00a6bd20[3]);
    if (iVar1 != 0) {
      *DAT_00a6bd20 = iVar1;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_54,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)(*DAT_00a6bd20 + 0x1c));
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_70,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)(*DAT_00a6bd20 + 0x38));
      uStack_98 = 0x6dce5a;
      pcVar3 = (char *)std::operator+(local_1c,local_70);
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::operator+(local_38,pcVar3);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (DAT_00971eac + 0x23c),pbVar4);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_54,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)*DAT_00a6bd20);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (DAT_00973ab8 + 0x160),local_54);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
      *(undefined4 *)(DAT_00973ab8 + 0x100) = 3;
      *(undefined4 *)(DAT_00973ab8 + 0x6dc) = 0;
      *(undefined4 *)(*(int *)(DAT_00a5c630 + 0x38) + 0x4c) = 1;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_bc,
                 (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (*DAT_00a6bd20 + 0x1c));
      FUN_006b4910(auStack_a0);
      pbStack_a4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   0x6dcf41;
      FUN_006b4030();
      *(undefined4 *)(*(int *)(DAT_00a5c630 + 0x38) + 0x90) = 2;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_54,"LOADING_PRESS_ESCAPE_TO_CANCEL");
      puStack_a8 = auStack_a0;
      pbStack_a4 = local_54;
      uStack_ac = 0x6dcf80;
      FUN_005815b0();
      pbStack_a4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   0x6dcf87;
      FUN_006b3ea0();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
      FUN_006dc8c0();
    }
  }
  return;
}


