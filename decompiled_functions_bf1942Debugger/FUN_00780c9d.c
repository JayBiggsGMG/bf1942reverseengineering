/*
 * Program: BF1942_r.exe
 * Function: FUN_00780c9d
 * Entry: 00780c9d
 * Naming: address-based
 */


void FUN_00780c9d(void)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  int in_ECX;
  undefined4 *puVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_80 [16];
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  char *pcVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  int local_10;
  undefined4 *local_c;
  int local_8;
  
  if (DAT_00c285dc == (int *)0x0) {
    return;
  }
  piVar3 = (int *)(**(code **)(*DAT_00c285dc + 0x20))();
  if (piVar3 == (int *)0x0) {
    return;
  }
  if (*(int *)(in_ECX + 8) == 3) {
    return;
  }
  FUN_008e8c9b();
  iVar1 = *(int *)(DAT_00c1de90 + 0x6dc);
  if ((iVar1 == 2) || (iVar1 == 3)) {
    local_10 = (**(code **)(*DAT_00c285dc + 0x30))();
    puVar2 = *(undefined4 **)(local_10 + 4);
    local_8 = 1;
    if (puVar2 == (undefined4 *)0x0) {
      local_c = (undefined4 *)0x0;
    }
    else {
      local_c = (undefined4 *)*puVar2;
    }
    if (local_c == puVar2) {
      return;
    }
    do {
      piVar3 = (int *)thunk_FUN_004204e0();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
      if (local_8 == 1) {
        pcVar7 = "ToolTip/1_16x16.tga";
LAB_00781037:
        uStack_5c = 0x781040;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  (local_2c,pcVar7);
      }
      else {
        if (local_8 == 2) {
          pcVar7 = "ToolTip/2_16x16.tga";
          goto LAB_00781037;
        }
        if (local_8 == 3) {
          pcVar7 = "ToolTip/3_16x16.tga";
          goto LAB_00781037;
        }
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
      if (piVar3[0x2b] == 2) {
        pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (DAT_00c1de90 + 0x5e8);
LAB_0078106f:
        uStack_5c = 0x781079;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  (local_48,pbVar5);
      }
      else if (piVar3[0x2b] == 1) {
        pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (DAT_00c1de90 + 0x588);
        goto LAB_0078106f;
      }
      uStack_5c = 0;
      uStack_60 = 0x41800000;
      uStack_64 = 0x41800000;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_80,local_2c);
      uStack_68 = FUN_008e3ec4(*(undefined4 *)(in_ECX + 4));
      uStack_6c = 0;
      uStack_70 = 0x7810c2;
      FUN_008e8728();
      uStack_5c = 0x41800000;
      uStack_60 = 0x41800000;
      uStack_64 = 0x41800000;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_80,local_48);
      uStack_68 = FUN_008e3ec4(*(undefined4 *)(in_ECX + 4));
      uStack_6c = 1;
      uStack_70 = 0x781103;
      FUN_008e8728();
      uStack_5c = 0x3f800000;
      uStack_60 = 0x3f800000;
      uStack_64 = 0x3f800000;
      uStack_68 = 0x781124;
      pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(*piVar3 + 0x18))();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_80,pbVar5);
      FUN_008e8665(2);
      uStack_5c = 0x3f800000;
      uStack_60 = 0x3f800000;
      uStack_64 = 0x3f800000;
      FUN_00601cbf(abStack_80,&DAT_00af43a8,piVar3[0x3d]);
      FUN_008e8665(3);
      uStack_5c = 0x3f800000;
      uStack_60 = 0x3f800000;
      uStack_64 = 0x3f800000;
      FUN_00601cbf(abStack_80,&DAT_00af43a8,piVar3[0x36]);
      FUN_008e8665(4);
      uStack_5c = 0x3f800000;
      uStack_60 = 0x3f800000;
      uStack_64 = 0x3f800000;
      FUN_00601cbf(abStack_80,&DAT_00af43a8,piVar3[0x35]);
      FUN_008e8665(5);
      uStack_5c = 0x3f800000;
      uStack_60 = 0x3f800000;
      uStack_64 = 0x3f800000;
      FUN_00601cbf(abStack_80,&DAT_00af43a8,piVar3[0x32]);
      FUN_008e8665(6);
      uStack_5c = 0x43d20000;
      uStack_60 = 0x42000000;
      uStack_64 = 0x42000000;
      FUN_00780824(abStack_80,local_8,piVar3[0x2b]);
      uStack_68 = FUN_008e3ec4(*(undefined4 *)(in_ECX + 4));
      uStack_6c = 7;
      uStack_70 = 0x78126f;
      FUN_008e8728();
      if (local_8 == 3) goto LAB_00780fb7;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
      local_c = (undefined4 *)*local_c;
      local_8 = local_8 + 1;
      if (local_c == *(undefined4 **)(local_10 + 4)) {
        return;
      }
    } while( true );
  }
  if (((iVar1 != 0) && (iVar1 != 1)) && (iVar1 != 4)) {
    return;
  }
  local_8 = 1;
  local_c = (undefined4 *)(**(code **)(*DAT_00c285dc + 0x30))();
  puVar2 = (undefined4 *)local_c[1];
  if (puVar2 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    puVar6 = (undefined4 *)*puVar2;
  }
  if (puVar6 != puVar2) {
    do {
      piVar4 = (int *)thunk_FUN_004204e0();
      if ((piVar4 == piVar3) || (3 < local_8)) break;
      puVar6 = (undefined4 *)*puVar6;
      local_8 = local_8 + 1;
    } while (puVar6 != (undefined4 *)local_c[1]);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  if (local_8 == 1) {
    pcVar7 = "ToolTip/1_16x16.tga";
  }
  else if (local_8 == 2) {
    pcVar7 = "ToolTip/2_16x16.tga";
  }
  else if (local_8 == 3) {
    pcVar7 = "ToolTip/3_16x16.tga";
  }
  else {
    pcVar7 = "Debriefing/medals/empty_8x8.tga";
  }
  uStack_5c = 0x780d89;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_2c,pcVar7);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
  if (piVar3[0x2b] == 2) {
    pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (DAT_00c1de90 + 0x5e8);
  }
  else {
    if (piVar3[0x2b] != 1) goto LAB_00780dc2;
    pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (DAT_00c1de90 + 0x588);
  }
  uStack_5c = 0x780dc2;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_48,pbVar5);
LAB_00780dc2:
  uStack_5c = 0;
  uStack_60 = 0x41800000;
  uStack_64 = 0x41800000;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_80,local_2c);
  uStack_68 = FUN_008e3ec4(*(undefined4 *)(in_ECX + 4));
  uStack_6c = 0;
  uStack_70 = 0x780e0b;
  FUN_008e8728();
  uStack_5c = 0x41800000;
  uStack_60 = 0x41800000;
  uStack_64 = 0x41800000;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_80,local_48);
  uStack_68 = FUN_008e3ec4(*(undefined4 *)(in_ECX + 4));
  uStack_6c = 1;
  uStack_70 = 0x780e4c;
  FUN_008e8728();
  uStack_5c = 0x3f800000;
  uStack_60 = 0x3f800000;
  uStack_64 = 0x3f800000;
  uStack_68 = 0x780e6d;
  pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (**(code **)(*piVar3 + 0x18))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_80,pbVar5);
  FUN_008e8665(2);
  uStack_5c = 0x3f800000;
  uStack_60 = 0x3f800000;
  uStack_64 = 0x3f800000;
  FUN_00601cbf(abStack_80,&DAT_00af43a8,piVar3[0x3d]);
  FUN_008e8665(3);
  uStack_5c = 0x3f800000;
  uStack_60 = 0x3f800000;
  uStack_64 = 0x3f800000;
  FUN_00601cbf(abStack_80,&DAT_00af43a8,piVar3[0x36]);
  FUN_008e8665(4);
  uStack_5c = 0x3f800000;
  uStack_60 = 0x3f800000;
  uStack_64 = 0x3f800000;
  FUN_00601cbf(abStack_80,&DAT_00af43a8,piVar3[0x35]);
  FUN_008e8665(5);
  uStack_5c = 0x3f800000;
  uStack_60 = 0x3f800000;
  uStack_64 = 0x3f800000;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_80,"");
  FUN_008e8665(6);
  uStack_5c = 0x43d20000;
  uStack_60 = 0x42000000;
  uStack_64 = 0x42000000;
  FUN_00780824(abStack_80,local_8,piVar3[0x2b]);
  uStack_68 = FUN_008e3ec4(*(undefined4 *)(in_ECX + 4));
  uStack_6c = 7;
  uStack_70 = 0x780fb7;
  FUN_008e8728();
LAB_00780fb7:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  return;
}


