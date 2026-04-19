// Function: FUN_0066bbd0
// Address: 0066bbd0


undefined1 * __thiscall
FUN_0066bbd0(undefined1 *param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            undefined1 *param_3,int param_4)

{
  ushort uVar1;
  undefined2 *puVar2;
  char cVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar7;
  int iVar8;
  uint uVar9;
  ushort *puVar10;
  uint uVar11;
  undefined4 *puVar12;
  char *pcVar13;
  char *pcVar14;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar15;
  uint auStack_160 [2];
  int iStack_158;
  uint uStack_154;
  undefined1 *puStack_150;
  uint uStack_14c;
  undefined1 *local_148;
  int iStack_144;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_140 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_124 [27];
  undefined1 uStack_109;
  char acStack_108 [260];
  
  param_1[3] = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  local_148 = param_1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x14));
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined2 *)(param_1 + 0x40) = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0xf;
  *(undefined4 *)(param_1 + 0x44) = 0;
  FUN_00583840();
  *param_1 = 0;
  param_1[1] = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x14),param_2);
  param_1[2] = 0;
  *param_3 = 0;
  if (param_4 == 0) {
    cVar3 = FUN_00583a20(param_2,2,0,0);
    if (cVar3 == '\0') goto LAB_0066c071;
    piVar4 = (int *)FUN_00474ca0();
    uVar5 = FUN_005838c0();
    DAT_00a5a524 = (int *)FUN_0045baf0(uVar5);
    iVar8 = *piVar4;
    DAT_00a5a528 = (ushort *)DAT_00a5a524;
    uVar5 = FUN_005838c0();
    (**(code **)(iVar8 + 0xc))(DAT_00a5a528,uVar5);
    iVar8 = *(int *)DAT_00a5a528;
    if (iVar8 != 3) {
      DAT_00a5a528 = DAT_00a5a528 + 2;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_140,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_124,"");
      iVar6 = FUN_005821a0(4,abStack_124,0,abStack_140);
      pcVar14 = "\n";
      pcVar13 = " wrong file version ";
      pbVar7 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),
                               "BoneAnimation file ");
      pbVar7 = std::operator<<(pbVar7,param_2);
      pbVar7 = std::operator<<(pbVar7,pcVar13);
      pbVar7 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar7,iVar8);
      std::operator<<(pbVar7,pcVar14);
      FUN_00582270();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_124);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_140);
      FUN_00583850();
      return param_1;
    }
    uVar1 = DAT_00a5a528[2];
    uVar11 = (uint)uVar1;
    iStack_158 = CONCAT22(iStack_158._2_2_,uVar1);
    DAT_00a5a528 = DAT_00a5a528 + 3;
    uStack_14c = uVar11;
    FUN_005af4c0(uVar11);
    FUN_006276a0(0,0);
    FUN_005af4c0(uVar11);
    FUN_006276a0(0,0);
    if (uVar11 != 0) {
      puStack_150 = &uStack_109;
      uStack_154 = uVar11;
      do {
        auStack_160[0] = 0xffff;
        FUN_004989a0(auStack_160);
        auStack_160[0] = (uint)*DAT_00a5a528;
        puVar10 = DAT_00a5a528 + 1;
        pcVar13 = acStack_108;
        for (uVar11 = (uint)(*DAT_00a5a528 >> 2); uVar11 != 0; uVar11 = uVar11 - 1) {
          *(undefined4 *)pcVar13 = *(undefined4 *)puVar10;
          puVar10 = puVar10 + 2;
          pcVar13 = pcVar13 + 4;
        }
        for (uVar11 = auStack_160[0] & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
          *pcVar13 = (char)*puVar10;
          puVar10 = (ushort *)((int)puVar10 + 1);
          pcVar13 = pcVar13 + 1;
        }
        DAT_00a5a528 = (ushort *)((int)(DAT_00a5a528 + 1) + auStack_160[0]);
        pcVar13 = acStack_108;
        do {
          cVar3 = *pcVar13;
          pcVar13 = pcVar13 + 1;
        } while (cVar3 != '\0');
        pcVar13 = puStack_150 + ((int)pcVar13 - (int)(acStack_108 + 1));
        cVar3 = *pcVar13;
        for (; (cVar3 == ' ' && (pcVar13 != acStack_108)); pcVar13 = pcVar13 + -1) {
          *pcVar13 = '\0';
          cVar3 = pcVar13[-1];
        }
        pcVar13 = acStack_108;
        cVar3 = acStack_108[0];
        while (cVar3 != '\0') {
          iVar8 = tolower((int)*pcVar13);
          *pcVar13 = (char)iVar8;
          pcVar14 = pcVar13 + 1;
          pcVar13 = pcVar13 + 1;
          cVar3 = *pcVar14;
        }
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_140,acStack_108);
        pbVar15 = abStack_140;
        FUN_00616880(pbVar15);
        auStack_160[0] = FUN_006167e0(pbVar15);
        iVar8 = *(int *)(param_1 + 0x34);
        if ((iVar8 == 0) ||
           ((uint)(*(int *)(param_1 + 0x3c) - iVar8 >> 1) <=
            (uint)(*(int *)(param_1 + 0x38) - iVar8 >> 1))) {
          FUN_005aec20(*(undefined4 *)(param_1 + 0x38),1,auStack_160);
        }
        else {
          puVar2 = *(undefined2 **)(param_1 + 0x38);
          if (puVar2 != (undefined2 *)0x0) {
            *puVar2 = (short)auStack_160[0];
          }
          *(undefined2 **)(param_1 + 0x38) = puVar2 + 1;
        }
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_140);
        uStack_154 = uStack_154 - 1;
      } while (uStack_154 != 0);
      uStack_154 = 0;
      uVar11 = uStack_14c;
    }
    uVar1 = DAT_00a5a528[2];
    *(short *)(param_1 + 0x40) = (short)*(undefined4 *)DAT_00a5a528;
    DAT_00a5a528 = (ushort *)((int)DAT_00a5a528 + 5);
    param_1[0x42] = (undefined1)iStack_158;
    param_1[0x43] = (char)uVar1;
    uVar5 = FUN_0045baf0(uVar11 * 0x10);
    *(undefined4 *)(param_1 + 0x44) = uVar5;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_140,"");
    FUN_00622710(abStack_140,uVar11 * 0x10 + 4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_140);
    uStack_154 = 0;
    if (0 < (int)uVar11) {
      iStack_158 = 0;
      puVar10 = DAT_00a5a528;
      do {
        uVar1 = *puVar10;
        DAT_00a5a528 = puVar10 + 1;
        uVar5 = FUN_0045baf0((uint)uVar1 * 2);
        *(undefined4 *)(iStack_158 + 0xc + *(int *)(param_1 + 0x44)) = uVar5;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_140,"")
        ;
        FUN_00622710(abStack_140,(uint)uVar1 * 2 + 4);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_140);
        puStack_150 = (undefined1 *)0x0;
        auStack_160[0] = 0;
        puVar10 = DAT_00a5a528;
        do {
          uVar1 = *puVar10;
          iStack_144 = CONCAT22(iStack_144._2_2_,uVar1);
          uVar11 = (uint)uVar1 * 2;
          DAT_00a5a528 = puVar10 + 1;
          puVar10 = DAT_00a5a528;
          puVar12 = (undefined4 *)
                    (*(int *)(iStack_158 + 0xc + *(int *)(param_1 + 0x44)) +
                    ((uint)puStack_150 & 0xffff) * 2);
          for (uVar9 = uVar11 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
            *puVar12 = *(undefined4 *)puVar10;
            puVar10 = puVar10 + 2;
            puVar12 = puVar12 + 1;
          }
          for (uVar11 = uVar11 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
            *(char *)puVar12 = (char)*puVar10;
            puVar10 = (ushort *)((int)puVar10 + 1);
            puVar12 = (undefined4 *)((int)puVar12 + 1);
          }
          puVar10 = DAT_00a5a528 + uVar1;
          puStack_150 = puStack_150 + iStack_144;
          DAT_00a5a528 = puVar10;
          if ((int)auStack_160[0] < 6) {
            *(short *)(*(int *)(local_148 + 0x44) + (auStack_160[0] + uStack_154 * 8) * 2) =
                 (short)puStack_150;
          }
          auStack_160[0] = auStack_160[0] + 1;
          param_1 = local_148;
        } while ((int)auStack_160[0] < 7);
        uStack_154 = uStack_154 + 1;
        iStack_158 = iStack_158 + 0x10;
      } while ((int)uStack_154 < (int)uStack_14c);
    }
    FUN_0045bb60(DAT_00a5a524);
  }
  *param_3 = 1;
LAB_0066c071:
  FUN_00583850();
  return param_1;
}


