// Function: FUN_006d5a20
// Address: 006d5a20


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_006d5a20(int param_1)

{
  undefined1 uVar1;
  char cVar2;
  bool bVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  int iVar5;
  undefined4 uStack_2a0;
  char *pcStack_294;
  undefined4 uStack_290;
  char *pcVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_268 [28];
  undefined4 uStack_24c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_248 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_22c [28];
  char local_210 [256];
  char local_110 [268];
  
  pcVar6 = "Default";
  pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_0069b790();
  iVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::compare
                    (pbVar4,pcVar6);
  if (iVar5 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pcStack_294,"Custom");
    FUN_0069b590();
  }
  FUN_00583840();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &uStack_2a0,"Settings/GeneralOptions.con");
  FUN_00445c40(local_268);
  _uStack_290 = (double)CONCAT44(0x6d5aa1,uStack_290);
  cVar2 = FUN_00583a20();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_268);
  if (cVar2 == '\0') {
    iVar5 = FUN_0069b7a0();
    if (iVar5 == 0) {
      iVar5 = FUN_006ddac0();
      if (iVar5 == 0) {
        *(undefined4 *)(DAT_00973ab8 + 0x278) = 4;
        FUN_00583850();
        return 1;
      }
    }
  }
  else {
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_0069b790();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str(pbVar4)
    ;
    _uStack_290 = (double)CONCAT44(0x6d5b21,uStack_290);
    FUN_00580eb0();
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_0069b790();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str(pbVar4)
    ;
    FUN_00580eb0();
    FUN_005839f0();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_268);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
              (local_248);
    FUN_00580eb0();
    FUN_005839f0();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_268);
    FUN_00583870();
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_0069b790();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str(pbVar4)
    ;
    _uStack_290 = (double)CONCAT44(local_110,0x6d5bc9);
    sprintf(local_110,"%s/%s/%s");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &uStack_2a0,local_110);
    FUN_00445c40(local_268);
    _uStack_290 = (double)CONCAT44(0x6d5bff,uStack_290);
    cVar2 = FUN_00583a20();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_268);
    if (cVar2 == '\0') {
      iVar5 = FUN_0069b7a0();
      if (iVar5 == 0) {
        iVar5 = FUN_006ddac0();
        if (iVar5 == 0) {
          *(undefined4 *)(DAT_00973ab8 + 0x278) = 4;
        }
      }
    }
    else {
      FUN_00580eb0();
      FUN_005839f0();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_268);
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_1 + 8);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_22c,pbVar4)
      ;
      FUN_007eb200();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_268,local_210);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                (pbVar4,local_268);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_268);
      if (DAT_0095f8d4 != (int *)0x0) {
        bVar3 = std::operator!=(local_22c,pbVar4);
        if ((bVar3) && (*(int *)(DAT_00973ab8 + 0x6dc) != -1)) {
          (**(code **)(*DAT_0095f8d4 + 0x110))();
        }
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &pcStack_294,pbVar4);
      FUN_006d5340();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                (pbVar4);
      FUN_00580eb0();
      FUN_005839f0();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_268);
      FUN_006d53c0();
      FUN_00580eb0();
      FUN_005839f0();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_268);
      FUN_006d5460();
      FUN_00580eb0();
      FUN_005839f0();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_268);
      uVar1 = *(undefined1 *)(param_1 + 0x2d);
      *(undefined1 *)(DAT_00a6aa20 + 9) = uVar1;
      *(undefined1 *)(*(int *)(DAT_00a5c630 + 0xc) + 0x2e) = uVar1;
      FUN_00580eb0();
      FUN_005839f0();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_268);
      FUN_00804af0();
      FUN_00804af0();
      FUN_00804af0();
      FUN_006d55a0();
      _uStack_290 = (double)*(float *)(param_1 + 0x30);
      pcStack_294 = "game.setCrossHairColor %f %f %f\n";
      FUN_00580eb0();
      FUN_005839f0();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_268);
      uStack_24c = CONCAT31(uStack_24c._1_3_,*(undefined1 *)(param_1 + 0x3c));
      if (*(int *)(DAT_00973ab8 + 0x6e4) != 0) {
        FUN_00467940();
      }
      FUN_00580eb0();
      FUN_005839f0();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_268);
      uStack_24c = *(undefined4 *)(param_1 + 0x40);
      if (*(int *)(DAT_00973ab8 + 0x6e4) != 0) {
        FUN_00467930();
      }
      FUN_00580eb0();
      FUN_005839f0();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_268);
      FUN_00580eb0();
      FUN_005839f0();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_268);
      FUN_00580eb0();
      FUN_005839f0();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_268);
      FUN_00580eb0();
      FUN_005839f0();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_268);
      FUN_00580eb0();
      FUN_005839f0();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_268);
      if (*(int *)(DAT_00a5c630 + 0x24) != 0) {
        uStack_2a0 = 0x6d5fbc;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &stack0xfffffd68,
                   (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (*(int *)(DAT_00a5c630 + 0x24) + 0x278));
        FUN_0069edf0();
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (*(int *)(DAT_00a5c630 + 0x24) + 0x278));
      _uStack_290 = (double)CONCAT44(0x6d5fef,uStack_290);
      FUN_00580eb0();
      FUN_005839f0();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_268);
      _uStack_290 = (double)*(float *)(param_1 + 0x54);
      pcStack_294 = "game.setRadioToolTipColor %f %f %f\n";
      FUN_00580eb0();
      FUN_005839f0();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_268);
      FUN_00580eb0();
      FUN_005839f0();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_268);
      FUN_00580eb0();
      FUN_005839f0();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_268);
      FUN_00580eb0();
      FUN_005839f0();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_268);
      FUN_00580eb0();
      FUN_005839f0();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_268);
      FUN_00580eb0();
      FUN_005839f0();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_268);
      FUN_00580eb0();
      FUN_005839f0();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_268);
      FUN_00580eb0();
      FUN_005839f0();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_268);
      _uStack_290 = (double)CONCAT44(0x6d61cc,uStack_290);
      FUN_00580eb0();
      FUN_005839f0();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_268);
      cVar2 = FUN_006d5690();
      FUN_00583870();
      iVar5 = FUN_0069b7a0();
      if (iVar5 == 0) {
        iVar5 = FUN_006ddac0();
        if (iVar5 == 0) {
          *(uint *)(DAT_00973ab8 + 0x278) = 4 - (uint)(cVar2 != '\0');
        }
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_22c);
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_248);
  }
  FUN_00583850();
  return 1;
}


