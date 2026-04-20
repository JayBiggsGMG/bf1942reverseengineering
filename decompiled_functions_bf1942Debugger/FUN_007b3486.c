/*
 * Program: BF1942_r.exe
 * Function: FUN_007b3486
 * Entry: 007b3486
 * Naming: address-based
 */


void FUN_007b3486(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  undefined4 uVar5;
  int in_ECX;
  undefined1 auStack_178 [20];
  undefined4 uStack_164;
  undefined4 uStack_15c;
  undefined1 *puStack_158;
  char *pcStack_154;
  char *pcStack_150;
  char *pcStack_14c;
  char *pcStack_148;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_140 [4];
  undefined4 uStack_13c;
  int iStack_138;
  char *pcVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  *(int *)(in_ECX + 0xc) = param_1[5];
  piVar1 = (int *)(**(code **)(*DAT_00c285dc + 0x20))();
  (**(code **)(*piVar1 + 0x44))();
  iVar2 = thunk_FUN_004732a2();
  if (*(uint *)(iVar2 + 8) <= (uint)param_1[1]) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_58,"BFMenu\\MapVoteInterface.cpp");
    iStack_138 = 0x7b34f8;
    iVar3 = FUN_006018db();
    pcVar6 = " to zero.";
    iVar2 = param_1[1];
    iStack_138 = 0x7b3511;
    pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                             "clamping map index ");
    pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,iVar2);
    std::operator<<(pbVar4,pcVar6);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  iVar3 = thunk_FUN_004732a2();
  iVar2 = 0;
  if (*(int **)(iVar3 + 4) != (int *)0x0) {
    iVar2 = **(int **)(iVar3 + 4);
  }
  FUN_0051ee52();
  pcStack_148 = (undefined1 *)0x7b3574;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_140,
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (iVar2 + 8));
  FUN_007b2813();
  iVar2 = param_1[5];
  if (iVar2 == 0) {
    *(undefined4 *)(in_ECX + 0x10) = param_2;
    pcStack_148 = (char *)param_1[2];
    pcStack_14c = (char *)0x7b35a1;
    pcStack_14c = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::c_str(local_3c);
    pcStack_150 = (char *)param_1[1];
    pcStack_154 = "New Map Vote Issued. Vote Cast On map %d, %s. (%d cast of %d needed)";
    uStack_15c = 0x7b35b0;
    puStack_158 = abStack_140;
    FUN_00601cbf();
    FUN_0077f278();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"VOTEMSG_MAP_PROGRESS");
    pcStack_148 = (char *)abStack_140;
    pcStack_14c = (char *)0x7b35e0;
    FUN_0060237b();
    FUN_007b27d7();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    iStack_138 = param_1[6];
    uStack_13c = 0x7b360c;
    uVar5 = FUN_00789696();
    *(undefined4 *)(in_ECX + 0x40) = uVar5;
  }
  else {
    if (iVar2 == 3) {
      pcStack_148 = (char *)param_1[2];
      pcStack_14c = (char *)0x7b362d;
      pcStack_14c = std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    c_str(local_3c);
      pcStack_150 = (char *)param_1[1];
      pcStack_154 = "Vote Cast On Map %d, %s. (%d cast of %d needed)";
      uStack_15c = 0x7b363c;
      puStack_158 = abStack_140;
      FUN_00601cbf();
      FUN_0077f278();
      iStack_138 = 0x7b3663;
      FUN_00789252();
      piVar1 = (int *)(**(code **)(*DAT_00c285dc + 0x20))();
      iVar2 = (**(code **)(*piVar1 + 0x44))();
      if (*param_1 != iVar2) goto LAB_007b3767;
    }
    else {
      if (iVar2 == 1) {
        pcStack_14c = (char *)abStack_140;
        pcStack_148 = "Map Vote was non-conclusive. %d more vote(s) needed.";
        pcStack_150 = (char *)0x7b369d;
        FUN_00601cbf();
        FUN_0077f278();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_20,"VOTEMSG_MAP_NONCONCLUSIVE");
        pcStack_148 = (char *)abStack_140;
        pcStack_14c = (char *)0x7b36cd;
        FUN_0060237b();
      }
      else {
        if (iVar2 != 2) goto LAB_007b3767;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                  (local_3c);
        pcStack_154 = (char *)abStack_140;
        pcStack_148 = (char *)param_1[1];
        pcStack_14c = (char *)param_1[2];
        pcStack_150 = "Map Vote Result %d Players voted for map #%d, %s.";
        puStack_158 = (undefined1 *)0x7b36f8;
        FUN_00601cbf();
        FUN_0077f278();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_20,"VOTEMSG_MAP_SUCCESS");
        uStack_164 = 0x7b3729;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &uStack_15c,"#MAPNAME#");
        FUN_0060237b(auStack_178,local_20);
        FUN_00788811();
      }
      FUN_007b27d7();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    }
    FUN_00788aec();
  }
LAB_007b3767:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  return;
}


