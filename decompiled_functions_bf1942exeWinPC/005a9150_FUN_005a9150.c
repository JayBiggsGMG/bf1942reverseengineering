// Function: FUN_005a9150
// Address: 005a9150


/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * __thiscall
FUN_005a9150(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  float fVar1;
  float fVar2;
  char *pcVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int *piVar8;
  float10 fVar9;
  float10 fVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_44054;
  int iStack_44050;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_44040 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_44024 [36];
  int aiStack_44000 [2];
  undefined4 auStack_43ff8 [69629];
  
  fVar1 = (float)*(int *)(param_1 + 0x24c4);
  if (*(int *)(param_1 + 0x24c4) < 0) {
    fVar1 = fVar1 + _DAT_008c40a0;
  }
  fVar1 = _DAT_008c53c8 / fVar1;
  fVar2 = (float)*(int *)(param_1 + 0x30);
  if (*(int *)(param_1 + 0x30) < 0) {
    fVar2 = fVar2 + _DAT_008c40a0;
  }
  dVar13 = (double)(fVar2 * fVar1);
  fVar9 = (float10)FUN_005a8850(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
  FUN_00580eb0(abStack_44040,"    %-30s % 3.4f ms/f % 3.2f c/f\n","Global time",
               (double)(fVar9 * (float10)fVar1),dVar13);
  puVar6 = auStack_43ff8;
  pbStack_44054 =
       (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x100;
  do {
    puVar6[-4] = 0;
    puVar6[-3] = 0;
    puVar6[-2] = 0;
    puVar6[-1] = 0;
    *puVar6 = 0x4876e800;
    puVar6[1] = 0x17;
    puVar6[2] = 0;
    puVar6[3] = 0;
    puVar6[4] = 0;
    puVar6[5] = 0;
    puVar6[6] = 0;
    puVar6[7] = 0;
    puVar6[8] = 0;
    puVar6[9] = 0;
    puVar6[10] = 0;
    puVar6[0xb] = 0x41200000;
    puVar7 = puVar6 + 0xc;
    for (iVar5 = 0x100; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar7 = 0;
      puVar7 = puVar7 + 1;
    }
    puVar6 = puVar6 + 0x110;
    pbStack_44054 =
         (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
         ((int)pbStack_44054 + -1);
  } while (pbStack_44054 !=
           (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0);
  pbStack_44054 =
       (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
       (param_1 + 0x440);
  iStack_44050 = 0;
  piVar8 = aiStack_44000;
  do {
    FUN_005a8800();
    if (param_1 != -0x40) {
      FUN_005a8e80();
    }
    iVar5 = piVar8[1];
    if ((iVar5 != 0) || (*piVar8 != 0)) {
      fVar9 = (float10)FUN_005a8850(*piVar8,iVar5);
      fVar10 = (float10)FUN_005a8850(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
      dVar13 = (double)(((float10)(float)fVar9 / fVar10) * (float10)_DAT_008c3e80);
      fVar9 = (float10)FUN_005a8850(*piVar8,iVar5);
      dVar12 = (double)(fVar9 * (float10)fVar1);
      fVar2 = (float)piVar8[10];
      if (piVar8[10] < 0) {
        fVar2 = fVar2 + _DAT_008c40a0;
      }
      dVar11 = (double)(fVar2 * fVar1);
      pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str(pbStack_44054);
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00580eb0(abStack_44024,"%-3d %-30s % 3.2f c/f % 3.4f ms/f (%2.2f%%)\n",
                            iStack_44050,pcVar3,dVar11,dVar12,dVar13);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator+=
                (abStack_44040,pbVar4);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_44024);
    }
    iStack_44050 = iStack_44050 + 1;
    pbStack_44054 = pbStack_44054 + 0x20;
    piVar8 = piVar8 + 0x110;
  } while (iStack_44050 < 0x100);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (param_2,abStack_44040);
  iVar5 = 0x100;
  do {
    FUN_005a8fd0();
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_44040);
  return param_2;
}


