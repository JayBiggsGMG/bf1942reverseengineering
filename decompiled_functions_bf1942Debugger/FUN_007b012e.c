/*
 * Program: BF1942_r.exe
 * Function: FUN_007b012e
 * Entry: 007b012e
 * Naming: address-based
 */


undefined4 FUN_007b012e(void)

{
  int iVar1;
  int *piVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  int in_ECX;
  undefined1 auStack_148 [20];
  undefined4 uStack_134;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *apbStack_12c [3];
  undefined4 uStack_120;
  undefined4 uStack_11c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_118;
  char *pcVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  int local_24;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  local_24 = in_ECX;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_40,"BFMenu\\CampaignMenu.cpp");
  pbStack_118 = local_40;
  uStack_11c = 0;
  uStack_120 = 0x7b0176;
  iVar1 = FUN_006018db();
  pbStack_118 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x7b0187;
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                  "doneCampaign");
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  if (*(int *)(*(int *)(DAT_00d0a410 + 0x38) + 8) == 2) {
    if (*(int *)(in_ECX + 0x7c) < 7) {
      if (*(char *)(DAT_00c1de90 + 2000) != '\0') {
        FUN_0077c7a9();
        *(undefined1 *)(DAT_00c1de90 + 2000) = 0;
      }
      iVar1 = *(int *)(in_ECX + 0x7c);
      if (iVar1 < 4) {
        if (iVar1 == 1) {
          pcVar4 = "DEBRIEFING_ALLIED_TOTAL_VICTORY";
        }
        else if (iVar1 == 2) {
          pcVar4 = "DEBRIEFING_ALLIED_MAJOR_VICTORY";
        }
        else {
          pcVar4 = "DEBRIEFING_ALLIED_MINOR_VICTORY";
        }
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_20,pcVar4);
        apbStack_12c[0] = local_20;
        uStack_134 = 0x7b02b9;
        FUN_0060237b();
        apbStack_12c[0] =
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             0x7b02c0;
        FUN_007808a3();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
        pcVar4 = "DEBRIEFING_ALLIED_VICTORY";
      }
      else {
        if (iVar1 == 4) {
          pcVar4 = "DEBRIEFING_AXIS_TOTAL_VICTORY";
        }
        else if (iVar1 == 5) {
          pcVar4 = "DEBRIEFING_AXIS_MAJOR_VICTORY";
        }
        else {
          pcVar4 = "DEBRIEFING_AXIS_MINOR_VICTORY";
        }
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_20,pcVar4);
        apbStack_12c[0] = local_20;
        uStack_134 = 0x7b0317;
        FUN_0060237b();
        apbStack_12c[0] =
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             0x7b031e;
        FUN_007808a3();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
        pcVar4 = "DEBRIEFING_AXIS_VICTORY";
      }
    }
    else {
      if (*(char *)(DAT_00c1de90 + 2000) != '\0') {
        FUN_0077c7a9();
        *(undefined1 *)(DAT_00c1de90 + 2000) = 0;
      }
      iVar1 = *(int *)(in_ECX + 0x7c);
      if (iVar1 < 10) {
        if (iVar1 == 7) {
          pcVar4 = "DEBRIEFING_ALLIED_TOTAL_DEFEAT";
        }
        else if (iVar1 == 8) {
          pcVar4 = "DEBRIEFING_ALLIED_MAJOR_DEFEAT";
        }
        else {
          pcVar4 = "DEBRIEFING_ALLIED_MINOR_DEFEAT";
        }
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_20,pcVar4);
        apbStack_12c[0] = local_20;
        uStack_134 = 0x7b0399;
        FUN_0060237b();
        apbStack_12c[0] =
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             0x7b03a0;
        FUN_007808a3();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
        pcVar4 = "DEBRIEFING_ALLIED_DEFEAT";
      }
      else {
        if (iVar1 == 10) {
          pcVar4 = "DEBRIEFING_AXIS_TOTAL_DEFEAT";
        }
        else if (iVar1 == 0xb) {
          pcVar4 = "DEBRIEFING_AXIS_MAJOR_DEFEAT";
        }
        else {
          pcVar4 = "DEBRIEFING_AXIS_MINOR_DEFEAT";
        }
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_20,pcVar4);
        apbStack_12c[0] = local_20;
        uStack_134 = 0x7b03f1;
        FUN_0060237b();
        apbStack_12c[0] =
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             0x7b03f8;
        FUN_007808a3();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
        pcVar4 = "DEBRIEFING_AXIS_DEFEAT";
      }
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,pcVar4);
    apbStack_12c[0] = local_20;
    uStack_134 = 0x7b0428;
    FUN_0060237b();
    apbStack_12c[0] =
         (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x7b042f;
    FUN_007808df();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"BFMenu\\CampaignMenu.cpp");
    pbStack_118 = local_20;
    uStack_11c = 0;
    uStack_120 = 0x7b046e;
    iVar1 = FUN_006018db();
    pbStack_118 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x7b0479;
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "Show splash screen!");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    *(undefined4 *)(*(int *)(DAT_00d0a410 + 0x38) + 8) = 3;
    FUN_007af596();
  }
  else {
    piVar2 = (int *)(**(code **)(*DAT_00c06104 + 8))();
    if (((piVar2 != (int *)0x0) && (*(int *)(*(int *)(DAT_00d0a410 + 0x38) + 8) != 3)) ||
       ((*(int *)(*(int *)(DAT_00d0a410 + 0x38) + 8) == 3 && (*(int *)(local_24 + 0x7c) < 7)))) {
      iVar1 = *piVar2;
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00772f4d();
      uStack_134 = 0x7b0208;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 apbStack_12c,pbVar3);
      (**(code **)(iVar1 + 0x28c))();
    }
    uStack_134 = 0x7b021c;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               apbStack_12c,"");
    FUN_00601cbf(auStack_148,"+goToInterface %d",1);
    thunk_FUN_0048ca01();
  }
  return 1;
}


