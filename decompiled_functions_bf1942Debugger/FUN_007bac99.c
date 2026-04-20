/*
 * Program: BF1942_r.exe
 * Function: FUN_007bac99
 * Entry: 007bac99
 * Naming: address-based
 */


undefined4 FUN_007bac99(void)

{
  bool bVar1;
  char cVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  uint uVar5;
  int iVar6;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar7;
  int in_ECX;
  code *pcVar8;
  undefined4 uStack_618;
  char *pcVar9;
  LPSECURITY_ATTRIBUTES p_Var10;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_524 [64];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4e4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4ac [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_490 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_474 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_458 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_43c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_420 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_404 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3e8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3cc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3b0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_394 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_378 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_35c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_340 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_324 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_308 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2ec [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2d0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2b4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_298 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_27c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_260 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_244 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_228 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1f0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1d4 [28];
  char local_1b8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_194 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_178 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_15c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_140 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_124 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_108 [28];
  int local_ec;
  undefined4 *local_e4;
  undefined4 local_e0;
  undefined4 *local_d8;
  undefined4 local_d4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_d0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_b4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_98 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_7c [44];
  int local_50;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  undefined4 *local_2c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  undefined4 *local_c;
  char local_5;
  
  if (*(char *)(DAT_00c1de90 + 0x7ce) != '\0') {
    return 1;
  }
  local_50 = in_ECX;
  pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_007aa03e();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1f0,pbVar3);
  pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (in_ECX + 0x2c);
  pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_007731bb();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (pbVar3,pbVar4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
  local_5 = '\0';
  bVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::empty
                    (pbVar3);
  if (bVar1) {
    local_5 = '\x01';
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_98,"Custom");
  FUN_00602305();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_98);
  bVar1 = std::operator!=(pbVar3,local_d0);
  if (bVar1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffff9f4,pbVar3);
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_007b9d52();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (pbVar3,pbVar4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
  }
  uVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::find
                    (pbVar3,"/",0);
  if ((0 < (int)uVar5) && (bVar1 = std::operator!=(pbVar3,local_d0), bVar1)) {
    local_5 = '\x01';
  }
  uVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::find
                    (pbVar3,"\\",0);
  if ((0 < (int)uVar5) && (bVar1 = std::operator!=(pbVar3,local_d0), bVar1)) {
    local_5 = '\x01';
  }
  uVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::find
                    (pbVar3,".",0);
  if ((0 < (int)uVar5) && (bVar1 = std::operator!=(pbVar3,local_d0), bVar1)) {
    local_5 = '\x01';
  }
  uVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::find
                    (pbVar3,"*",0);
  if ((0 < (int)uVar5) && (bVar1 = std::operator!=(pbVar3,local_d0), bVar1)) {
    local_5 = '\x01';
  }
  uVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::find
                    (pbVar3,"?",0);
  if ((0 < (int)uVar5) && (bVar1 = std::operator!=(pbVar3,local_d0), bVar1)) {
    local_5 = '\x01';
  }
  uVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::find
                    (pbVar3,"\"",0);
  if ((0 < (int)uVar5) && (bVar1 = std::operator!=(pbVar3,local_d0), bVar1)) {
    local_5 = '\x01';
  }
  uVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::find
                    (pbVar3,":",0);
  if ((0 < (int)uVar5) && (bVar1 = std::operator!=(pbVar3,local_d0), bVar1)) {
    local_5 = '\x01';
  }
  uVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::find
                    (pbVar3,"<",0);
  if ((0 < (int)uVar5) && (bVar1 = std::operator!=(pbVar3,local_d0), bVar1)) {
    local_5 = '\x01';
  }
  uVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::find
                    (pbVar3,">",0);
  if ((0 < (int)uVar5) && (bVar1 = std::operator!=(pbVar3,local_d0), bVar1)) {
    local_5 = '\x01';
  }
  uVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::find
                    (pbVar3,"|",0);
  if ((0 < (int)uVar5) && (bVar1 = std::operator!=(pbVar3,local_d0), bVar1)) {
    local_5 = '\x01';
  }
  uVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::find
                    (pbVar3,"\'",0);
  if ((0 < (int)uVar5) && (bVar1 = std::operator!=(pbVar3,local_d0), bVar1)) {
    local_5 = '\x01';
  }
  uVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::find
                    (pbVar3,";",0);
  if ((0 < (int)uVar5) && (bVar1 = std::operator!=(pbVar3,local_d0), bVar1)) {
    local_5 = '\x01';
  }
  uVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::find
                    (pbVar3,"!",0);
  if ((0 < (int)uVar5) && (bVar1 = std::operator!=(pbVar3,local_d0), bVar1)) {
    local_5 = '\x01';
  }
  if (local_5 != '\0') {
    *(undefined4 *)(local_50 + 0x4c) = 1;
    goto LAB_007bbe97;
  }
  iVar6 = FUN_00601cf4();
  if (iVar6 == 0) {
    pcVar9 = "Custom";
LAB_007bafbf:
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (pbVar3,pcVar9);
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_98,"Default")
    ;
    FUN_00602305();
    iVar6 = FUN_00601cf4();
    local_5 = '\x01' - (iVar6 != 0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_98);
    if (local_5 != '\0') {
      pcVar9 = "Default";
      goto LAB_007bafbf;
    }
  }
  pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           thunk_FUN_00471eed();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_178,pbVar3);
  FUN_00604db6();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_108,"/");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_b4,"Settings/Profiles");
  pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           std::operator+(local_7c,local_178);
  pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           std::operator+(local_48,pbVar3);
  std::operator+(local_28,pbVar3);
  local_5 = FUN_00605358();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_b4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_108);
  if (local_5 == '\0') {
    thunk_FUN_0047295b();
    thunk_FUN_00471eed();
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::operator+(local_48,(char *)local_98);
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::operator+(local_28,pbVar3);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (local_178,pbVar3);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
    pbVar3 = local_98;
  }
  else {
    thunk_FUN_00604d7c();
    local_2c = (undefined4 *)*DAT_00c4d2a0;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_108,"/");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_b4,"Settings/Profiles");
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::operator+(local_7c,local_178);
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::operator+(local_48,pbVar3);
    std::operator+(local_28,pbVar3);
    (*(code *)local_2c[5])();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_b4);
    pbVar3 = local_108;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar3);
  iVar6 = local_50;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_b4,"/");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_7c,"Settings/Profiles");
  pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           thunk_FUN_00471eed();
  pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           std::operator+(local_48,pbVar3);
  pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           std::operator+(local_28,pbVar3);
  std::operator+(local_15c,pbVar3);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_b4);
  cVar2 = (**(code **)(*DAT_00c4d2a0 + 0x10))();
  if (cVar2 == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_108,"/");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_b4,"Settings/Profiles");
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::operator+(local_7c,local_178);
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::operator+(local_48,pbVar3);
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::operator+(local_28,pbVar3);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (local_15c,pbVar3);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_b4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_108);
  }
  else {
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             thunk_FUN_00471eed();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (local_178,pbVar3);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7c,"/");
  pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
           basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                     (local_48,"Settings/Profiles");
  pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           std::operator+(local_28,pbVar3);
  std::operator+(local_194,pbVar3);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_b4,"/");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_7c,"Settings/Profiles");
  pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           std::operator+(local_48,local_178);
  pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           std::operator+(local_28,pbVar3);
  std::operator+(local_140,pbVar3);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_b4);
  cVar2 = (**(code **)(*DAT_00c4d2a0 + 0x10))();
  if (cVar2 == '\0') {
    local_e4 = (undefined4 *)thunk_FUN_0042a3f7();
    local_e0 = 0;
    (**(code **)(*DAT_00c4d2a0 + 0x28))();
    FUN_00604db6();
    cVar2 = FUN_00605358();
    if (cVar2 == '\0') {
      thunk_FUN_0047295b();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_124,"/Battlefield 1942/");
      p_Var10 = (LPSECURITY_ATTRIBUTES)0x0;
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::operator+(local_28,local_98);
      pcVar9 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str(pbVar3);
      pcVar8 = CreateDirectoryA_exref;
      CreateDirectoryA(pcVar9,p_Var10);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      p_Var10 = (LPSECURITY_ATTRIBUTES)0x0;
      pcVar9 = (char *)std::operator+(local_48,local_98);
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::operator+(local_28,pcVar9);
      pcVar9 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str(pbVar3);
      CreateDirectoryA(pcVar9,p_Var10);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
      p_Var10 = (LPSECURITY_ATTRIBUTES)0x0;
      thunk_FUN_00471eed();
      pcVar9 = (char *)std::operator+(local_7c,local_98);
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::operator+(local_48,pcVar9);
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::operator+(local_28,pbVar3);
      pcVar9 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str(pbVar3);
      CreateDirectoryA(pcVar9,p_Var10);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7c);
      p_Var10 = (LPSECURITY_ATTRIBUTES)0x0;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_108,"/Settings/");
      thunk_FUN_00471eed();
      pcVar9 = (char *)std::operator+(local_b4,local_98);
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::operator+(local_7c,pcVar9);
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::operator+(local_48,pbVar3);
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::operator+(local_28,pbVar3);
      pcVar9 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str(pbVar3);
      CreateDirectoryA(pcVar9,p_Var10);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_b4);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_108);
      p_Var10 = (LPSECURITY_ATTRIBUTES)0x0;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_108,"/Settings/Profiles/");
      thunk_FUN_00471eed();
      pcVar9 = (char *)std::operator+(local_b4,local_98);
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::operator+(local_7c,pcVar9);
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::operator+(local_48,pbVar3);
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::operator+(local_28,pbVar3);
      pcVar9 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str(pbVar3);
      CreateDirectoryA(pcVar9,p_Var10);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_b4);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_108);
      p_Var10 = (LPSECURITY_ATTRIBUTES)0x0;
      thunk_FUN_00471eed();
      pcVar9 = (char *)std::operator+(local_b4,local_98);
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::operator+(local_7c,pcVar9);
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::operator+(local_48,pbVar3);
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::operator+(local_28,pbVar3);
      pcVar9 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str(pbVar3);
      CreateDirectoryA(pcVar9,p_Var10);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_b4);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_124);
      pbVar3 = local_98;
    }
    else {
      thunk_FUN_00604d7c();
      (**(code **)(*DAT_00c4d2a0 + 0x14))();
      p_Var10 = (LPSECURITY_ATTRIBUTES)0x0;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"/");
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::operator+(local_28,local_140);
      pcVar9 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str(pbVar3);
      pcVar8 = CreateDirectoryA_exref;
      CreateDirectoryA(pcVar9,p_Var10);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      pbVar3 = local_48;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar3);
    if (local_e4 == (undefined4 *)0x0) {
      local_2c = (undefined4 *)0x0;
    }
    else {
      local_2c = (undefined4 *)*local_e4;
    }
    if (local_2c != local_e4) {
      do {
        thunk_FUN_00471fb2();
        if (local_1b8 == '\0') {
          pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   std::operator+(local_4ac,(char *)local_15c);
          std::operator+(local_20c,pbVar3);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4ac);
          pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   std::operator+(local_228,(char *)local_194);
          std::operator+(local_98,pbVar3);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_228);
          FUN_00604db6();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&uStack_618,local_98);
          thunk_FUN_0047640c(local_260);
          FUN_00605358();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_260);
          thunk_FUN_00604d7c();
          local_c = (undefined4 *)*DAT_00c4d2a0;
          uStack_618 = 0x7bb7f8;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&stack0xfffff9f0,local_98);
          uStack_618 = 0x7bb80a;
          thunk_FUN_0047640c();
          (*(code *)local_c[7])();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c8);
          FUN_00604dbc();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_98);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20c);
        }
        else {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_b4,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_108,"BFMenu\\Profile.cpp");
          iVar6 = FUN_006018db();
          pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   std::operator+(local_3e8,(char *)local_15c);
          pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   std::operator+(local_298,pbVar3);
          pbVar7 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                   (iVar6 + 0x40),"Looking for files in: ");
          std::operator<<(pbVar7,pbVar3);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_298);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3e8);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_108);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_b4);
          FUN_00604db6();
          pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   std::operator+(local_490,(char *)local_140);
          std::operator+(local_2d0,pbVar3);
          local_5 = FUN_00605358();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2d0);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_490);
          if (local_5 == '\0') {
            thunk_FUN_0047295b();
            thunk_FUN_00471eed();
            std::operator+((char *)local_7c,
                           (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            *)"/Battlefield 1942/");
            pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )std::operator+(local_244,local_48);
            pcVar9 = (char *)std::operator+(local_3b0,pbVar3);
            pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )std::operator+(local_458,pcVar9);
            pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )std::operator+(local_378,pbVar3);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                      (pbVar3);
            (*pcVar8)();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_378)
            ;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_458)
            ;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3b0)
            ;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_244)
            ;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7c);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
          }
          else {
            thunk_FUN_00604d7c();
            iVar6 = *DAT_00c4d2a0;
            pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )std::operator+(local_420,(char *)local_140);
            std::operator+(local_308,pbVar3);
            (**(code **)(iVar6 + 0x14))();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_308)
            ;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_420)
            ;
            pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )std::operator+(local_4e4,(char *)local_140);
            pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )std::operator+(local_340,pbVar3);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                      (pbVar3);
            (*pcVar8)();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_340)
            ;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4e4)
            ;
          }
          local_d8 = (undefined4 *)thunk_FUN_0042a3f7();
          local_d4 = 0;
          local_c = (undefined4 *)*DAT_00c4d2a0;
          uStack_618 = 0x7bbb34;
          pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   std::operator+(local_2b4,(char *)local_15c);
          std::operator+(local_27c,pbVar3);
          (**(code **)((int)local_c + 0x28))();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_27c);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2b4);
          if (local_d8 == (undefined4 *)0x0) {
            local_c = (undefined4 *)0x0;
          }
          else {
            local_c = (undefined4 *)*local_d8;
          }
          bVar1 = local_c == local_d8;
          while (!bVar1) {
            thunk_FUN_00471fb2();
            pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )std::operator+(local_35c,(char *)local_15c);
            pcVar9 = (char *)std::operator+(local_324,pbVar3);
            pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )std::operator+(local_2ec,pcVar9);
            std::operator+(local_28,pbVar3);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2ec)
            ;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_324)
            ;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_35c)
            ;
            pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )std::operator+(local_404,(char *)local_194);
            pcVar9 = (char *)std::operator+(local_3cc,pbVar3);
            pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )std::operator+(local_394,pcVar9);
            std::operator+(local_124,pbVar3);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_394)
            ;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3cc)
            ;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_404)
            ;
            FUN_00604db6();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)&uStack_618,local_124);
            thunk_FUN_0047640c(local_43c);
            FUN_00605358();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_43c)
            ;
            thunk_FUN_00604d7c();
            local_ec = *DAT_00c4d2a0;
            uStack_618 = 0x7bbcec;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)&stack0xfffff9f0,local_124);
            uStack_618 = 0x7bbcfe;
            thunk_FUN_0047640c();
            (**(code **)(local_ec + 0x1c))();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_474)
            ;
            FUN_00604dbc();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_124)
            ;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_524)
            ;
            local_c = (undefined4 *)*local_c;
            bVar1 = local_c == local_d8;
          }
          thunk_FUN_0042d668();
          FUN_00604dbc();
        }
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1d4);
        local_2c = (undefined4 *)*local_2c;
        iVar6 = local_50;
      } while (local_2c != local_e4);
    }
    FUN_00604dbc();
    thunk_FUN_0042d668();
  }
  FUN_007b9f10();
  if (*(int *)(iVar6 + 0x60) != -1) {
    *(int *)(*(int *)(DAT_00d07898 + 0x10) + 0x2c) = *(int *)(iVar6 + 0x60);
  }
  if (*(int *)(iVar6 + 0x5c) != -1) {
    *(int *)(*(int *)(DAT_00d07898 + 0x10) + 0x24) = *(int *)(iVar6 + 0x5c);
  }
  if (*(int *)(iVar6 + 100) != -1) {
    *(bool *)(*(int *)(DAT_00d07898 + 0x14) + 0x11) = *(int *)(iVar6 + 100) != 0;
  }
  if (*(int *)(iVar6 + 0x68) != -1) {
    *(int *)(*(int *)(DAT_00d07898 + 0x14) + 0xc) = *(int *)(iVar6 + 0x68);
  }
  FUN_007ba9e2();
  *(undefined1 *)(iVar6 + 0x50) = 0;
  FUN_0078ade9();
  FUN_007885aa();
  *(undefined4 *)(iVar6 + 0x54) = 0;
  FUN_007aea4d();
  FUN_007ae479();
  if (*(char *)(DAT_00c1de90 + 0x260) != '\0') {
    FUN_00779a60();
  }
  FUN_0077baf2();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_140);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_194);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_15c);
  FUN_00604dbc();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_178);
LAB_007bbe97:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_d0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1f0);
  return 1;
}


