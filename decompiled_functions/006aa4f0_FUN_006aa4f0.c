// Function: FUN_006aa4f0
// Address: 006aa4f0


void __fastcall FUN_006aa4f0(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  undefined4 *puVar7;
  int iVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_7c [16];
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  char *pcVar9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_38 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1c [28];
  
  if (DAT_0097d76c == (int *)0x0) {
    return;
  }
  piVar2 = (int *)(**(code **)(*DAT_0097d76c + 0x20))();
  if (piVar2 == (int *)0x0) {
    return;
  }
  if (*(int *)(param_1 + 8) == 3) {
    return;
  }
  FUN_007d4e50();
  iVar3 = *(int *)(DAT_00973ab8 + 0x6dc);
  if ((iVar3 == 2) || (iVar3 == 3)) {
    iVar3 = (**(code **)(*DAT_0097d76c + 0x30))();
    puVar1 = *(undefined4 **)(iVar3 + 4);
    iVar8 = 1;
    if (puVar1 == (undefined4 *)0x0) {
      puVar7 = (undefined4 *)0x0;
    }
    else {
      puVar7 = (undefined4 *)*puVar1;
    }
    if (puVar7 == puVar1) {
      return;
    }
    do {
      piVar2 = (int *)FUN_00406a20();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_38);
      if (iVar8 == 1) {
        pcVar9 = "ToolTip/1_16x16.tga";
LAB_006aa856:
        uStack_58 = 0x6aa860;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  (abStack_38,pcVar9);
      }
      else {
        if (iVar8 == 2) {
          pcVar9 = "ToolTip/2_16x16.tga";
          goto LAB_006aa856;
        }
        if (iVar8 == 3) {
          pcVar9 = "ToolTip/3_16x16.tga";
          goto LAB_006aa856;
        }
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c);
      if (piVar2[0x2b] == 2) {
        pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (DAT_00973ab8 + 0x5e8);
LAB_006aa894:
        uStack_58 = 0x6aa89e;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  (abStack_1c,pbVar6);
      }
      else if (piVar2[0x2b] == 1) {
        pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (DAT_00973ab8 + 0x588);
        goto LAB_006aa894;
      }
      uStack_58 = 0;
      uStack_5c = 0x41800000;
      uStack_60 = 0x41800000;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_7c,abStack_38);
      uStack_64 = FUN_007cfa90(*(undefined4 *)(param_1 + 4));
      uStack_68 = 0;
      uStack_6c = 0x6aa8d6;
      FUN_007d4800();
      uStack_58 = 0x41800000;
      uStack_5c = 0x41800000;
      uStack_60 = 0x41800000;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_7c,abStack_1c);
      uStack_64 = FUN_007cfa90(*(undefined4 *)(param_1 + 4));
      uStack_68 = 1;
      uStack_6c = 0x6aa911;
      FUN_007d4800();
      uStack_58 = 0x3f800000;
      uStack_5c = 0x3f800000;
      uStack_60 = 0x3f800000;
      uStack_64 = 0x6aa92c;
      pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(*piVar2 + 0x18))();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_7c,pbVar6);
      FUN_007d4730(2);
      uStack_58 = 0x3f800000;
      uStack_5c = 0x3f800000;
      uStack_60 = 0x3f800000;
      FUN_00580eb0(abStack_7c,&DAT_008c3954,piVar2[0x3d]);
      FUN_007d4730(3);
      uStack_58 = 0x3f800000;
      uStack_5c = 0x3f800000;
      uStack_60 = 0x3f800000;
      FUN_00580eb0(abStack_7c,&DAT_008c3954,piVar2[0x36]);
      FUN_007d4730(4);
      uStack_58 = 0x3f800000;
      uStack_5c = 0x3f800000;
      uStack_60 = 0x3f800000;
      FUN_00580eb0(abStack_7c,&DAT_008c3954,piVar2[0x35]);
      FUN_007d4730(5);
      uStack_58 = 0x3f800000;
      uStack_5c = 0x3f800000;
      uStack_60 = 0x3f800000;
      FUN_00580eb0(abStack_7c,&DAT_008c3954,piVar2[0x32]);
      FUN_007d4730(6);
      uStack_58 = 0x43d20000;
      uStack_5c = 0x42000000;
      uStack_60 = 0x42000000;
      FUN_006a9f00(abStack_7c,iVar8,piVar2[0x2b]);
      uStack_64 = FUN_007cfa90(*(undefined4 *)(param_1 + 4));
      uStack_68 = 7;
      uStack_6c = 0x6aaa62;
      FUN_007d4800();
      if (iVar8 == 3) goto LAB_006aa7da;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_38);
      puVar7 = (undefined4 *)*puVar7;
      iVar8 = iVar8 + 1;
      if (puVar7 == *(undefined4 **)(iVar3 + 4)) {
        return;
      }
    } while( true );
  }
  if (((iVar3 != 0) && (iVar3 != 1)) && (iVar3 != 4)) {
    return;
  }
  iVar8 = 1;
  iVar3 = (**(code **)(*DAT_0097d76c + 0x30))();
  uStack_58 = 0x6aa578;
  piVar4 = (int *)FUN_004f7910();
  piVar4 = (int *)*piVar4;
  if (piVar4 != *(int **)(iVar3 + 4)) {
    do {
      piVar5 = (int *)FUN_00406a20();
      if ((piVar5 == piVar2) || (3 < iVar8)) break;
      piVar4 = (int *)*piVar4;
      iVar8 = iVar8 + 1;
    } while (piVar4 != (int *)*(int *)(iVar3 + 4));
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_38);
  if (iVar8 == 1) {
    pcVar9 = "ToolTip/1_16x16.tga";
  }
  else if (iVar8 == 2) {
    pcVar9 = "ToolTip/2_16x16.tga";
  }
  else if (iVar8 == 3) {
    pcVar9 = "ToolTip/3_16x16.tga";
  }
  else {
    pcVar9 = "Debriefing/medals/empty_8x8.tga";
  }
  uStack_58 = 0x6aa5e0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (abStack_38,pcVar9);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c);
  if (piVar2[0x2b] == 2) {
    pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (DAT_00973ab8 + 0x5e8);
  }
  else {
    if (piVar2[0x2b] != 1) goto LAB_006aa620;
    pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (DAT_00973ab8 + 0x588);
  }
  uStack_58 = 0x6aa620;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (abStack_1c,pbVar6);
LAB_006aa620:
  uStack_58 = 0;
  uStack_5c = 0x41800000;
  uStack_60 = 0x41800000;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_7c,abStack_38);
  uStack_64 = FUN_007cfa90(*(undefined4 *)(param_1 + 4));
  uStack_68 = 0;
  uStack_6c = 0x6aa658;
  FUN_007d4800();
  uStack_58 = 0x41800000;
  uStack_5c = 0x41800000;
  uStack_60 = 0x41800000;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_7c,abStack_1c);
  uStack_64 = FUN_007cfa90(*(undefined4 *)(param_1 + 4));
  uStack_68 = 1;
  uStack_6c = 0x6aa693;
  FUN_007d4800();
  uStack_58 = 0x3f800000;
  uStack_5c = 0x3f800000;
  uStack_60 = 0x3f800000;
  uStack_64 = 0x6aa6ae;
  pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (**(code **)(*piVar2 + 0x18))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_7c,pbVar6);
  FUN_007d4730(2);
  uStack_58 = 0x3f800000;
  uStack_5c = 0x3f800000;
  uStack_60 = 0x3f800000;
  FUN_00580eb0(abStack_7c,&DAT_008c3954,piVar2[0x3d]);
  FUN_007d4730(3);
  uStack_58 = 0x3f800000;
  uStack_5c = 0x3f800000;
  uStack_60 = 0x3f800000;
  FUN_00580eb0(abStack_7c,&DAT_008c3954,piVar2[0x36]);
  FUN_007d4730(4);
  uStack_58 = 0x3f800000;
  uStack_5c = 0x3f800000;
  uStack_60 = 0x3f800000;
  FUN_00580eb0(abStack_7c,&DAT_008c3954,piVar2[0x35]);
  FUN_007d4730(5);
  uStack_58 = 0x3f800000;
  uStack_5c = 0x3f800000;
  uStack_60 = 0x3f800000;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_7c,"");
  FUN_007d4730(6);
  uStack_58 = 0x43d20000;
  uStack_5c = 0x42000000;
  uStack_60 = 0x42000000;
  FUN_006a9f00(abStack_7c,iVar8,piVar2[0x2b]);
  uStack_64 = FUN_007cfa90(*(undefined4 *)(param_1 + 4));
  uStack_68 = 7;
  uStack_6c = 0x6aa7da;
  FUN_007d4800();
LAB_006aa7da:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_38);
  return;
}


