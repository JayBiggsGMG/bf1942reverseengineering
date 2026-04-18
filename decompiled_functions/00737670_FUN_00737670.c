// Function: FUN_00737670
// Address: 00737670


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00737670(undefined4 param_1,int *param_2)

{
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  int iVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 *unaff_EBP;
  float10 fVar10;
  float fVar11;
  undefined4 uVar12;
  float fVar13;
  char *pcVar14;
  float fVar15;
  float fVar16;
  undefined4 *puStack_31c;
  undefined4 uStack_318;
  undefined4 auStack_304 [2];
  undefined4 uStack_2fc;
  undefined4 uStack_2f8;
  undefined4 *local_2f4 [2];
  undefined4 *local_2ec;
  undefined4 local_2e8;
  float fStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
  abStack_2c0 [96];
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_260 [8]
  ;
  basic_ostream<char,struct_std::char_traits<char>_> abStack_258 [32];
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
  abStack_238 [132];
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1b4 [4]
  ;
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1b0 [4]
  ;
  basic_ostream<char,struct_std::char_traits<char>_> abStack_1ac [4];
  basic_ostream<char,struct_std::char_traits<char>_> abStack_1a8 [100];
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_144 [8]
  ;
  basic_ostream<char,struct_std::char_traits<char>_> abStack_13c [20];
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
  abStack_128 [120];
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_b0 [8];
  basic_ostream<char,struct_std::char_traits<char>_> abStack_a8 [8];
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
  abStack_a0 [136];
  int *piStack_18;
  
  uStack_318 = 0x14;
  puStack_31c = (undefined4 *)0x737685;
  puVar3 = (undefined4 *)FUN_0045baf0();
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = puVar3;
  }
  if (puVar3 + 1 != (undefined4 *)0x0) {
    puVar3[1] = puVar3;
  }
  local_2e8 = 0;
  uStack_318 = 0x7376ae;
  local_2f4[0] = puVar3;
  local_2ec = puVar3;
  FUN_00722910();
  piVar1 = DAT_00a89fb8;
  uStack_318 = 1;
  puStack_31c = (undefined4 *)0x7376c6;
  auStack_304[0] = (**(code **)(*param_2 + 8))();
  puStack_31c = (undefined4 *)0x1;
  uStack_2dc = (**(code **)(*param_2 + 8))();
  fVar16 = 1.4013e-45;
  (**(code **)(*param_2 + 8))(1);
  (**(code **)(*param_2 + 8))();
  fVar10 = (float10)(**(code **)(*piVar1 + 0x98))(*unaff_EBP,*(undefined4 *)((int)fStack_2e4 + 4));
  local_2e8 = *puStack_31c;
  fStack_2e4 = (float)(fVar10 + (float10)_DAT_00935ca8);
  uStack_2e0 = uStack_318;
  uStack_2fc = 0;
  uStack_2f8 = 0;
  local_2f4[0] = (undefined4 *)0x0;
  cVar2 = FUN_00610c10(DAT_009ab868);
  if (cVar2 == '\0') {
    unaff_EBP = puVar3;
    if (puVar3 == (undefined4 *)0x0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *puVar3;
    }
  }
  else {
    puStack_31c = (undefined4 *)FUN_00804af0();
    fVar13 = (float)(int)puStack_31c;
    puStack_31c = (undefined4 *)FUN_00804af0();
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_1b0,3);
    pcVar14 = " ";
    pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                       (abStack_1a8,param_2[0x3b]);
    std::operator<<(pbVar5,pcVar14);
    std::operator<<(abStack_1a8,
                    (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    (param_2 + 0x50));
    iVar6 = FUN_00722a40();
    if (0 < iVar6) {
      pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_007230e0(param_2[0x3e]);
      pbVar5 = std::operator<<(abStack_1a8," ");
      std::operator<<(pbVar5,pbVar7);
    }
    uVar4 = 0x10;
    cVar2 = (**(code **)(*param_2 + 0x3c))(0x10);
    if (cVar2 != '\0') {
      std::operator<<(abStack_1ac," [CP]");
    }
    iVar6 = *piStack_18;
    uVar8 = std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ::str(abStack_1b4);
    uVar12 = uStack_318;
    (**(code **)(iVar6 + 0x10))(uStack_318,fVar13,uVar8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &local_2ec);
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_b0,3)
    ;
    fVar11 = (float)param_2[0x28];
    pbVar5 = std::operator<<(abStack_a8,"Temp: Axis: ");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,fVar11);
    fVar11 = (float)param_2[0x29];
    fVar15 = fVar11;
    pbVar5 = std::operator<<(abStack_a8," Allies: ");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,fVar11);
    iVar6 = *piStack_18;
    uVar8 = std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ::str(abStack_b0);
    fVar16 = fVar16 + _DAT_008dbe18;
    puVar3 = (undefined4 *)0x1;
    (**(code **)(iVar6 + 0x10))(1,fVar16,uVar8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &uStack_2f8);
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_144,3);
    std::operator<<(abStack_13c,"Accepts: ");
    iVar6 = FUN_0045f320();
    piVar1 = DAT_00a89778;
    if (iVar6 == -1) {
      std::operator<<(abStack_13c,"All");
    }
    else {
      iVar6 = 0;
      iVar9 = (**(code **)(*DAT_00a89778 + 0x54))();
      if (0 < iVar9) {
        do {
          cVar2 = FUN_00740750(iVar6);
          if (cVar2 != '\0') {
            pcVar14 = "|";
            pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )(**(code **)(*piVar1 + 0x60))(iVar6);
            pbVar5 = std::operator<<(abStack_13c,pbVar7);
            std::operator<<(pbVar5,pcVar14);
          }
          iVar6 = iVar6 + 1;
          iVar9 = (**(code **)(*piVar1 + 0x54))();
        } while (iVar6 < iVar9);
      }
    }
    iVar6 = *piStack_18;
    uVar8 = std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ::str(abStack_144);
    (**(code **)(iVar6 + 0x10))(uVar4,fVar15 + _DAT_008d5a34,uVar8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               auStack_304);
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_260,3);
    iVar6 = FUN_00740820(1);
    pbVar5 = std::operator<<(abStack_258,"Axis: P: ");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,iVar6);
    iVar6 = FUN_007407f0(1);
    pbVar5 = std::operator<<(abStack_258," A: ");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,iVar6);
    iVar6 = FUN_00740800(1);
    pbVar5 = std::operator<<(abStack_258," D: ");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,iVar6);
    iVar6 = FUN_00740810(1);
    pbVar5 = std::operator<<(abStack_258," Ass: ");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,iVar6);
    std::operator<<(abStack_258," St: ");
    FUN_00734e50();
    iVar6 = *piStack_18;
    uVar4 = std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ::str(abStack_260);
    (**(code **)(iVar6 + 0x10))(uVar12,fVar13 + _DAT_008c3f4c,uVar4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffffcf0);
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
               )local_2f4,3);
    iVar6 = FUN_00740820(2);
    pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)&local_2ec,
                             "Allies: P: ");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,iVar6);
    iVar6 = FUN_007407f0(2);
    pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)&local_2ec," A: "
                            );
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,iVar6);
    iVar6 = FUN_00740800(2);
    pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)&local_2ec," D: "
                            );
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,iVar6);
    iVar6 = FUN_00740810(2);
    pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)&local_2ec,
                             " Ass: ");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,iVar6);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)&local_2ec," St: ");
    FUN_00734e50();
    iVar6 = *piStack_18;
    uVar4 = std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ::str((basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                   *)local_2f4);
    (**(code **)(iVar6 + 0x10))(puVar3,fVar16 + _DAT_008d586c,uVar4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &puStack_31c);
    piVar1 = DAT_00a89fb8;
    (**(code **)(*param_2 + 8))(1);
    iVar6 = (**(code **)(*param_2 + 8))(1);
    (**(code **)(*param_2 + 8))(1);
    (**(code **)(*param_2 + 8))(1);
    (**(code **)(*piVar1 + 0x98))(*puVar3,*(undefined4 *)(iVar6 + 4));
    iVar6 = FUN_005a1f00();
    for (puVar3 = *(undefined4 **)(iVar6 + 4); iVar6 = FUN_005a1f00(),
        puVar3 != *(undefined4 **)(iVar6 + 8); puVar3 = puVar3 + 1) {
      FUN_00736910(piStack_18,*puVar3,&local_2e8);
    }
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    _vbase_destructor_(abStack_2c0);
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    _vbase_destructor_(abStack_238);
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    _vbase_destructor_(abStack_128);
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    _vbase_destructor_(abStack_a0);
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    _vbase_destructor_(abStack_1b0);
    if (unaff_EBP == (undefined4 *)0x0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *unaff_EBP;
    }
  }
  FUN_0078ffe0(&stack0xfffffcf4,uVar4,unaff_EBP);
  FUN_0045bb60(auStack_304[0]);
  return;
}


