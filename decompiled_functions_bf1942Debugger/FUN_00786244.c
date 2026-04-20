/*
 * Program: BF1942_r.exe
 * Function: FUN_00786244
 * Entry: 00786244
 * Naming: address-based
 */


void FUN_00786244(void)

{
  int in_ECX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1a0 [20];
  undefined4 uStack_18c;
  undefined4 uStack_188;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_184;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_180;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_178;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_174;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_170;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_16c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_168;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_150;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_14c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_148;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_144;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_140;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_104 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_e8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_cc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_b0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_94 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_78 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  if (*(char *)(in_ECX + 0x58) != '\0') {
    *(undefined1 *)(in_ECX + 0x59) = 1;
    puVar2 = (undefined4 *)(in_ECX + 0x94);
    puVar3 = (undefined4 *)(in_ECX + 0x5c);
    for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    local_8 = in_ECX;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_cc,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_94,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_78,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_b0,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_e8,"");
    iVar1 = *DAT_00c54414;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_150,"Settings/Default/VideoLow.con");
    thunk_FUN_0047629d();
    (**(code **)(iVar1 + 0x20))();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_104);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_e8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_b0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_78);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_94);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_cc);
    puVar2 = (undefined4 *)(local_8 + 0x5c);
    puVar3 = (undefined4 *)(local_8 + 0x94);
    for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    puVar2 = (undefined4 *)(local_8 + 0xb0);
    puVar3 = (undefined4 *)(local_8 + 0x5c);
    for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    pbStack_140 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x7863a2;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_e8,"");
    pbStack_140 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x7863ac;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_b0,"");
    pbStack_140 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x7863b6;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_78,"");
    pbStack_140 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x7863c0;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
    pbStack_140 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x7863ca;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
    pbStack_140 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x7863d4;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c,"");
    pbStack_140 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x7863de;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_94,"");
    pbStack_140 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x7863e8;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_cc,"");
    iVar1 = *DAT_00c54414;
    pbStack_140 = local_e8;
    pbStack_144 = local_b0;
    pbStack_148 = local_78;
    pbStack_14c = local_24;
    pbStack_150 = local_40;
    pbStack_180 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x786424;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_178,"Settings/Default/VideoMedium.con");
    pbStack_180 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x786436;
    thunk_FUN_0047629d();
    (**(code **)(iVar1 + 0x20))();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_104);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_cc);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_94);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_78);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_b0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_e8);
    puVar2 = (undefined4 *)(local_8 + 0x5c);
    puVar3 = (undefined4 *)(local_8 + 0xb0);
    for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    puVar2 = (undefined4 *)(local_8 + 0xcc);
    puVar3 = (undefined4 *)(local_8 + 0x5c);
    for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    pbStack_168 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x7864c0;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_e8,"");
    pbStack_168 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x7864ca;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_b0,"");
    pbStack_168 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x7864d4;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_78,"");
    pbStack_168 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x7864de;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
    pbStack_168 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x7864e8;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
    pbStack_168 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x7864f2;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c,"");
    pbStack_168 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x7864fc;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_94,"");
    pbStack_168 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x786506;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_cc,"");
    iVar1 = *DAT_00c54414;
    pbStack_168 = local_e8;
    pbStack_16c = local_b0;
    pbStack_170 = local_78;
    pbStack_174 = local_24;
    pbStack_178 = local_40;
    pbStack_180 = local_94;
    pbStack_184 = local_cc;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_1a0,"Settings/Default/VideoHigh.con");
    uStack_188 = thunk_FUN_0047629d(local_104);
    uStack_18c = 0x78655e;
    (**(code **)(iVar1 + 0x20))();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_104);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_cc);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_94);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_78);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_b0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_e8);
    *(undefined1 *)(local_8 + 0x59) = 0;
    *(undefined1 *)(local_8 + 0x58) = 0;
    puVar2 = (undefined4 *)(local_8 + 0x5c);
    puVar3 = (undefined4 *)(local_8 + 0xcc);
    for (iVar1 = 7; in_ECX = local_8, iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  iVar1 = *(int *)(in_ECX + 0x24);
  if (iVar1 == 0) {
    return;
  }
  if (iVar1 == 1) {
    puVar2 = (undefined4 *)(in_ECX + 0x94);
  }
  else if (iVar1 == 2) {
    puVar2 = (undefined4 *)(in_ECX + 0xb0);
  }
  else {
    if (iVar1 != 3) goto LAB_007865fb;
    puVar2 = (undefined4 *)(in_ECX + 0xcc);
  }
  puVar3 = (undefined4 *)(in_ECX + 0x5c);
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
LAB_007865fb:
  if (*(int *)(in_ECX + 8) != *(int *)(in_ECX + 0x5c)) {
    *(undefined4 *)(in_ECX + 0x24) = 0;
  }
  if (*(char *)(in_ECX + 0x10) != *(char *)(in_ECX + 0x60)) {
    *(undefined4 *)(in_ECX + 0x24) = 0;
  }
  if (*(char *)(in_ECX + 0x12) != *(char *)(in_ECX + 0x62)) {
    *(undefined4 *)(in_ECX + 0x24) = 0;
  }
  if (*(char *)(in_ECX + 0x13) != *(char *)(in_ECX + 99)) {
    *(undefined4 *)(in_ECX + 0x24) = 0;
  }
  if (*(int *)(in_ECX + 0x14) != *(int *)(in_ECX + 100)) {
    *(undefined4 *)(in_ECX + 0x24) = 0;
  }
  if (*(int *)(in_ECX + 0x18) != *(int *)(in_ECX + 0x68)) {
    *(undefined4 *)(in_ECX + 0x24) = 0;
  }
  if (*(int *)(in_ECX + 0x20) != *(int *)(in_ECX + 0x70)) {
    *(undefined4 *)(in_ECX + 0x24) = 0;
  }
  if (*(char *)(in_ECX + 0x28) != *(char *)(in_ECX + 0x74)) {
    *(undefined4 *)(in_ECX + 0x24) = 0;
  }
  return;
}


