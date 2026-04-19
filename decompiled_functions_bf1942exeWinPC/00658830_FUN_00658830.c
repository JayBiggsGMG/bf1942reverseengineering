// Function: FUN_00658830
// Address: 00658830


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_00658830(int param_1)

{
  char cVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 unaff_EBP;
  int *piVar9;
  float unaff_ESI;
  float unaff_EDI;
  int iVar10;
  float10 fVar11;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_38 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1c [28];
  
  fVar11 = (float10)(**(code **)(**(int **)(param_1 + 0x1c) + 0x68))();
  FUN_00655b40((float)fVar11);
  fVar11 = (float10)(**(code **)(**(int **)(param_1 + 0x1c) + 0x70))();
  DAT_00959e6c = (float)(fVar11 * (float10)_DAT_00905e04);
  _DAT_00a5c444 = (float)((fVar11 * (float10)_DAT_00905e04) / (float10)DAT_00a5c43c);
  if (DAT_009c9fe0 == '\0') {
    DAT_009c9fe0 = '\x01';
  }
  else {
    *(float *)(*(int *)(param_1 + 0x1c) + 0x24) = DAT_00959e6c;
  }
  pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (**(code **)(**(int **)(param_1 + 0x1c) + 0x20))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_38,pbVar2);
  iVar3 = (**(code **)(**(int **)(param_1 + 0x1c) + 0x60))();
  fVar11 = (float10)(**(code **)(*DAT_009ab868 + 0x3c))();
  fStack_48 = (float)fVar11;
  fVar11 = (float10)(**(code **)(*DAT_009ab868 + 0x18))();
  fStack_3c = (float)(fVar11 / (float10)fStack_48);
  fVar11 = (float10)(**(code **)(*DAT_009ab868 + 0x2c))();
  fStack_40 = (float)fVar11;
  fVar11 = (float10)(**(code **)(*DAT_009ab868 + 0x34))();
  fStack_44 = (float)fVar11;
  if (*(char *)(param_1 + 0x32c) != '\0') {
    FUN_00658490();
  }
  if (DAT_009a945c == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_1c,"HeightMap");
    (**(code **)(*DAT_009a4f50 + 0x30))(abStack_1c,DAT_00903530);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c);
  }
  uVar8 = DAT_009034d0;
  piVar4 = (int *)(**(code **)(*DAT_009a945c + 8))(DAT_009034d0);
  if ((piVar4 != (int *)0x0) && (cVar1 = (**(code **)(*piVar4 + 0xc))(&fStack_3c), cVar1 != '\0')) {
    uVar5 = (**(code **)(*DAT_009a945c + 0x14))();
    FUN_00655bc0(uVar5);
    *(int *)(param_1 + 0x368) = iVar3 * 0x14;
    *(int *)(param_1 + 0x364) = iVar3 * 0x14;
    cVar1 = FUN_00685030();
    if (cVar1 != '\0') {
      FUN_00685010();
      *(int *)(param_1 + 0x330) = (DAT_00959e64 + -1) * (DAT_00959e64 + -1);
      iVar3 = (**(code **)(*DAT_009a945c + 0x14))();
      iVar3 = iVar3 / (DAT_00959e64 + -1);
      iVar10 = iVar3 * iVar3;
      *(int *)(param_1 + 0x338) = iVar3;
      piVar4 = (int *)FUN_0045baf0(iVar10 * 0x50 + 4);
      if (piVar4 == (int *)0x0) {
        piVar9 = (int *)0x0;
      }
      else {
        piVar9 = piVar4 + 1;
        *piVar4 = iVar10;
        FUN_00401140(piVar9,0x50,iVar10,&LAB_00685c70);
      }
      *(int **)(param_1 + 0x334) = piVar9;
      if (piVar9 != (int *)0x0) {
        iVar3 = *(int *)(param_1 + 0x338) * *(int *)(param_1 + 0x338);
        iVar10 = iVar3 * 4;
        *(int *)(param_1 + 0x344) = iVar10;
        *(int *)(param_1 + 0x340) = iVar10;
        piVar4 = (int *)FUN_0045baf0(iVar3 * 0x140 + 4);
        if (piVar4 == (int *)0x0) {
          piVar9 = (int *)0x0;
        }
        else {
          piVar9 = piVar4 + 1;
          *piVar4 = iVar10;
          FUN_00401140(piVar9,0x50,iVar10,&LAB_00685c70);
        }
        *(int **)(param_1 + 0x33c) = piVar9;
        if (piVar9 != (int *)0x0) {
          FUN_00686cb0();
          iVar3 = *(int *)(param_1 + 0x338) * 3;
          *(int *)(param_1 + 0x34c) = iVar3;
          iVar3 = FUN_0045baf0(iVar3 * iVar3 * 4);
          *(int *)(param_1 + 0x348) = iVar3;
          if (iVar3 != 0) {
            *(undefined4 *)(param_1 + 0x360) = 0;
            FUN_007470b0();
            FUN_006865d0(*(undefined4 *)(param_1 + 0x344),*(undefined4 *)(param_1 + 0xe0));
            puVar6 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x1c) + 0x90))();
            FUN_00655b20(*puVar6,puVar6[1],puVar6[2]);
            *(undefined4 *)(param_1 + 0x308) = 0;
            *(undefined4 *)(param_1 + 0x30c) = 0;
            iVar3 = FUN_00686920();
            if (iVar3 != -1) {
              uVar5 = (**(code **)(*DAT_009a99d8 + 0x48))();
              (**(code **)(*DAT_009a99d8 + 0x44))(0);
              iVar3 = *DAT_009a99d8;
              uVar7 = (**(code **)(**(int **)(param_1 + 0x1c) + 0x40))();
              piVar4 = (int *)(**(code **)(iVar3 + 0x10))(uVar7);
              if (piVar4 != (int *)0x0) {
                uVar7 = (**(code **)(*piVar4 + 8))(DAT_00903a78);
                *(undefined4 *)(param_1 + 0x3e0) = uVar7;
              }
              (**(code **)(*DAT_009a99d8 + 0x44))(uVar5);
              FUN_00619e90(unaff_EBP,uVar8,(_DAT_008c53c8 / DAT_00a5c43c) * unaff_ESI,
                           unaff_EDI * (_DAT_008c53c8 / DAT_00a5c43c));
              FUN_006561d0(unaff_ESI,unaff_EDI);
              FUN_006561b0(unaff_EBP,uVar8);
              *(undefined4 *)(param_1 + 0x31c) = 0x3d75c28f;
              FUN_00656410();
              uVar8 = (**(code **)(**(int **)(param_1 + 0x1c) + 0x60))();
              FUN_00655e70(uVar8);
              *(undefined1 *)(param_1 + 0x32c) = 1;
              FUN_005a2800();
              uVar8 = FUN_00403db0();
              FUN_00462640(uVar8);
              *(float *)(*(int *)(param_1 + 0x1c) + 0x38) = DAT_00a5c43c;
              *(float *)(*(int *)(param_1 + 0x1c) + 0x10) = DAT_00a5c43c;
              *(float *)(*(int *)(param_1 + 0x1c) + 0x24) = DAT_00959e6c;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)&fStack_48);
              return 1;
            }
          }
        }
      }
      FUN_00658490();
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &fStack_3c);
  return 0;
}


