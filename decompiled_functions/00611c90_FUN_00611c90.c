// Function: FUN_00611c90
// Address: 00611c90


int * __thiscall
FUN_00611c90(int *param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            undefined1 *param_3,int *param_4)

{
  int iVar1;
  undefined1 *puVar2;
  char cVar3;
  undefined2 uVar4;
  int iVar5;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int unaff_EBX;
  int unaff_ESI;
  ushort unaff_DI;
  undefined4 uVar10;
  undefined4 *puVar11;
  char *pcVar12;
  char *pcVar13;
  undefined1 local_1dc [4];
  int iStack_1d8;
  int local_1d0;
  undefined4 uStack_1cc;
  int iStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined1 *puStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  char acStack_110 [15];
  undefined1 auStack_101 [257];
  
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 10));
  param_1[0x11] = -1;
  FUN_00583840();
  *param_3 = 0;
  if (param_4 == (int *)0x0) {
    cVar3 = FUN_00583a20();
    if (cVar3 == '\0') goto LAB_006121e6;
    param_4 = (int *)FUN_00474ca0();
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 10),param_2);
  (**(code **)(*param_4 + 0xc))();
  if ((local_1d0 == 1) || (local_1d0 == 2)) {
    (**(code **)(*param_4 + 0xc))();
    param_1[1] = unaff_EBX;
    if ((uint)(unaff_EBX * 0xe8) < 0x911) {
      iVar7 = (**(code **)(*DAT_009c9660 + 0x10))();
      *(undefined1 *)(iVar7 + 0xe4) = 0;
    }
    else {
      iVar7 = (**(code **)(*DAT_009c965c + 0x10))();
      *(undefined1 *)(iVar7 + 0xe4) = 1;
    }
    if (iVar7 == 0) {
      iVar7 = 0;
    }
    else {
      FUN_00401140();
    }
    iVar5 = 0;
    *param_1 = iVar7;
    iStack_1c8 = 0;
    if (0 < iStack_1d8) {
      puStack_198 = auStack_101;
      do {
        puVar2 = puStack_198;
        (**(code **)(*param_4 + 0xc))();
        (**(code **)(*param_4 + 0xc))();
        pcVar12 = acStack_110;
        do {
          cVar3 = *pcVar12;
          pcVar12 = pcVar12 + 1;
        } while (cVar3 != '\0');
        cVar3 = puVar2[(int)pcVar12 - (int)(acStack_110 + 1)];
        for (pcVar12 = puVar2 + ((int)pcVar12 - (int)(acStack_110 + 1));
            (cVar3 == ' ' && (pcVar12 != acStack_110)); pcVar12 = pcVar12 + -1) {
          *pcVar12 = '\0';
          cVar3 = pcVar12[-1];
        }
        pcVar12 = acStack_110;
        cVar3 = acStack_110[0];
        while (cVar3 != '\0') {
          iVar7 = tolower((int)*pcVar12);
          *pcVar12 = (char)iVar7;
          pcVar13 = pcVar12 + 1;
          pcVar12 = pcVar12 + 1;
          cVar3 = *pcVar13;
        }
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &uStack_12c,acStack_110);
        puVar11 = &uStack_12c;
        FUN_00616880(puVar11);
        uVar4 = FUN_006167e0(puVar11);
        *(undefined2 *)(iVar5 + *param_1) = uVar4;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &uStack_12c);
        (**(code **)(*param_4 + 0xc))(&stack0xfffffe1c,2);
        if (unaff_DI == 0xffff) {
          iVar7 = 0;
        }
        else {
          iVar7 = (uint)unaff_DI * 0xe8 + *param_1;
        }
        *(int *)(iVar5 + 4 + *param_1) = iVar7;
        if (unaff_ESI == 1) {
          (**(code **)(*param_4 + 0xc))(&uStack_164,0x30);
          uStack_168 = uStack_140;
          uStack_164 = uStack_130;
          uStack_184 = uStack_144;
          uStack_180 = uStack_134;
          uStack_194 = uStack_148;
          uStack_160 = uStack_120;
          uStack_190 = uStack_138;
          uStack_1a8 = uStack_14c;
          uStack_17c = uStack_124;
          uStack_1a4 = uStack_13c;
          uStack_18c = uStack_128;
          uStack_1a0 = uStack_12c;
          puVar11 = (undefined4 *)(iVar5 + 8 + *param_1);
          *puVar11 = uStack_14c;
          puVar11[1] = uStack_13c;
          puVar11[2] = uStack_12c;
          uStack_19c = 0;
          puVar11[3] = 0;
          puVar11[4] = uStack_148;
          puVar11[5] = uStack_138;
          puVar11[6] = uStack_128;
          uStack_188 = 0;
          puVar11[7] = 0;
          puVar11[8] = uStack_144;
          puVar11[9] = uStack_134;
          puVar11[10] = uStack_124;
          uStack_178 = 0;
          puVar11[0xb] = 0;
          puVar11[0xc] = uStack_140;
          puVar11[0xd] = uStack_130;
          uStack_15c = 0x3f800000;
          puVar11[0xe] = uStack_120;
          puVar11[0xf] = 0x3f800000;
        }
        else {
          iVar7 = *param_4;
          uVar10 = 4;
          uStack_1c4 = 0x3f800000;
          local_1d0 = 0;
          uStack_1cc = 0;
          iStack_1c8 = 0;
          uVar8 = FUN_0040caf0(0);
          (**(code **)(iVar7 + 0xc))(uVar8,uVar10);
          iVar7 = *param_4;
          uVar10 = 4;
          uVar8 = FUN_0040caf0(1);
          (**(code **)(iVar7 + 0xc))(uVar8,uVar10);
          iVar7 = *param_4;
          uVar10 = 4;
          uVar8 = FUN_0040caf0(2);
          (**(code **)(iVar7 + 0xc))(uVar8,uVar10);
          (**(code **)(*param_4 + 0xc))(local_1dc,4);
          (**(code **)(*param_4 + 0xc))(&stack0xfffffe04,0xc);
          FUN_00461690();
          puVar11 = (undefined4 *)(iVar5 + 0x38 + *param_1);
          *puVar11 = uStack_1c4;
          puVar11[1] = uStack_1c0;
          puVar11[2] = uStack_1bc;
        }
        iStack_1c8 = iStack_1c8 + 1;
        iVar5 = iVar5 + 0xe8;
      } while (iStack_1c8 < iStack_1d8);
    }
    iVar7 = 0;
    if (0 < iStack_1d8) {
      iVar5 = 0;
      do {
        iVar9 = 0;
        for (iVar1 = *(int *)(*param_1 + 4 + iVar5); iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
          iVar9 = iVar9 + 1;
        }
        *(int *)(*param_1 + iVar5 + 0xcc) = iVar9;
        iVar7 = iVar7 + 1;
        iVar5 = iVar5 + 0xe8;
      } while (iVar7 < iStack_1d8);
    }
    FUN_00611690();
    *param_3 = 1;
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &uStack_184,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &uStack_168,"");
    iVar5 = FUN_005821a0();
    pcVar13 = "\n";
    pcVar12 = " wrong file version ";
    iVar7 = local_1d0;
    pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                             "Skeleton file ");
    pbVar6 = std::operator<<(pbVar6,param_2);
    pbVar6 = std::operator<<(pbVar6,pcVar12);
    pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,iVar7);
    std::operator<<(pbVar6,pcVar13);
    FUN_00582270();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &uStack_168);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &uStack_184);
  }
LAB_006121e6:
  FUN_00583850();
  return param_1;
}


