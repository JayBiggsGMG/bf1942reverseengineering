// Function: FUN_0044abc0
// Address: 0044abc0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __fastcall FUN_0044abc0(int param_1)

{
  float fVar1;
  double dVar2;
  float fVar3;
  char cVar4;
  undefined4 uVar5;
  DWORD DVar6;
  uint3 uVar9;
  undefined2 extraout_var_00;
  undefined3 uVar10;
  undefined3 extraout_var;
  int iVar7;
  int *piVar8;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  undefined4 uStack_34;
  undefined4 local_30;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_28 [36];
  
  uVar5 = FUN_00444670();
  DVar6 = CONCAT31((int3)((uint)uVar5 >> 8),*(char *)(param_1 + 0x3ee));
  if ((*(char *)(param_1 + 0x3ee) != '\0') &&
     (DVar6 = WaitForSingleObject(*(HANDLE *)(param_1 + 0xaa4),0), DVar6 == 0)) {
    *(undefined1 *)(param_1 + 0x14d) = 1;
  }
  uVar9 = (uint3)(DVar6 >> 8);
  if (*(char *)(param_1 + 0x14d) == '\0') {
    if (*(int *)(*(int *)(param_1 + 0x2d8) + 0x34) != 0) {
      fVar11 = (float10)FUN_00581960();
      fVar12 = (fVar11 - (float10)_DAT_00973398) * (float10)*(float *)(param_1 + 0x178);
      *(float *)(param_1 + 0x180) = (float)fVar12;
      fVar13 = (float10)_DAT_008c409c;
      if (fVar12 < fVar13) {
        *(undefined4 *)(param_1 + 0x180) = 0x3c23d70a;
      }
      uVar10 = (undefined3)
               (CONCAT22(extraout_var_00,
                         (ushort)(fVar12 < fVar13) << 8 | (ushort)(NAN(fVar12) || NAN(fVar13)) << 10
                         | (ushort)(fVar12 == fVar13) << 0xe) >> 8);
      _DAT_00973398 = (double)fVar11;
      if (*(char *)(param_1 + 0x2dc) != '\0') {
        FUN_00466d80();
        uVar10 = extraout_var;
      }
      return CONCAT31(uVar10,1);
    }
    fVar1 = *(float *)(param_1 + 0x17c);
    fVar3 = (float)_DAT_008d1a60;
    fVar13 = (float10)FUN_00581960();
    dVar2 = (double)(((float10)(fVar3 / fVar1) -
                     (fVar13 - (float10)(double)CONCAT44(_DAT_00973394,_DAT_00973390))) + fVar13);
    if (fVar13 < (float10)dVar2) {
      do {
        fVar13 = (float10)FUN_00581960();
      } while (fVar13 < (float10)dVar2);
    }
    *(float *)(param_1 + 0x180) =
         (float)(fVar13 - (float10)(double)CONCAT44(_DAT_00973394,_DAT_00973390));
    if (*(int *)(param_1 + 0x128) != 0) {
      FUN_0045cc00();
    }
    cVar4 = (**(code **)(**(int **)(param_1 + 0xc4) + 0x14))();
    if (cVar4 == '\0') {
      (**(code **)(*DAT_009a2388 + 0x1c))(0xffffffff);
    }
    else {
      (**(code **)(*DAT_009a2388 + 0x18))();
    }
    do {
      local_30 = SUB84((double)fVar13,0);
      uStack_34 = (undefined4)((ulonglong)dVar2 >> 0x20);
      FUN_00449470();
      if (*(char *)(*(int *)(param_1 + 0x2d8) + 0xd9) != '\0') break;
    } while (*(int *)(param_1 + 0x31c) == 0);
    if (DAT_0095f8d4 != (int *)0x0) {
      fVar13 = (float10)FUN_00581960();
      if (((*(int *)(param_1 + 0x31c) != 0) && (FUN_00465f10(), 0 < *(int *)(param_1 + 0x31c))) ||
         (iVar7 = (**(code **)(*DAT_0095f8d4 + 8))(DAT_008c578c), iVar7 != 0)) {
        (**(code **)(*DAT_0095f8d4 + 0x28))
                  (*(undefined4 *)(param_1 + 0x31c),*(undefined4 *)(param_1 + 0x184));
      }
      if (0 < *(int *)(param_1 + 0x31c)) {
        fVar11 = (float10)FUN_00581960();
        DAT_00971ea4 = (float)(fVar11 - (float10)(float)fVar13);
      }
    }
    if (*(char *)(param_1 + 0x2dc) == '\0') {
      if (*(char *)(param_1 + 0x3ee) == '\0') {
        cVar4 = *(char *)(*(int *)(param_1 + 0x2d8) + 0xe3);
      }
      else {
        cVar4 = *(char *)(param_1 + 0xa29);
      }
      if (cVar4 == '\0') {
        FUN_004647e0();
      }
      else {
        FUN_004650d0();
      }
    }
    else {
      if (DAT_009a9464 != (int *)0x0) {
        (**(code **)(*DAT_009a9464 + 0x20))(*(undefined4 *)(param_1 + 0x180));
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_28,"PatchTerrain");
      piVar8 = (int *)(**(code **)(*DAT_009a99dc + 0x28))(abStack_28);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_28);
      if (piVar8 != (int *)0x0) {
        piVar8 = (int *)(**(code **)(*piVar8 + 8))(DAT_00903528);
        (**(code **)(*piVar8 + 0x48))(*(undefined4 *)(param_1 + 0x180));
      }
      if ((DAT_0095f8d4 != (int *)0x0) &&
         (iVar7 = (**(code **)(*DAT_0095f8d4 + 0x74))(), iVar7 != 6)) {
        FUN_00441b70(*(undefined4 *)(param_1 + 0x180));
      }
    }
    if ((*(char *)(param_1 + 0x2dc) == '\0') || (cVar4 = FUN_00466d80(), cVar4 != '\0')) {
      FUN_00458ea0(*(undefined4 *)(param_1 + 0x180));
      _DAT_00973394 = local_30;
      _DAT_00973390 = uStack_34;
      if ((DAT_0095f8d4 != (int *)0x0) &&
         (iVar7 = (**(code **)(*DAT_0095f8d4 + 0x74))(), iVar7 != 4)) {
        (**(code **)(*DAT_0097d764 + 0x18))(*(undefined4 *)(param_1 + 0x180));
      }
      (**(code **)(*DAT_009a2380 + 0x34))();
      (**(code **)(*DAT_009a2384 + 0x28))();
      uVar5 = FUN_004447c0();
      uVar9 = (uint3)((uint)uVar5 >> 8);
      if (*(char *)(param_1 + 0x3ee) == '\0') {
        cVar4 = *(char *)(*(int *)(param_1 + 0x2d8) + 0xe3);
        uVar9 = (uint3)((uint)*(int *)(param_1 + 0x2d8) >> 8);
      }
      else {
        cVar4 = *(char *)(param_1 + 0xa29);
      }
      if (cVar4 == '\0') {
        if (DAT_009ab94c == '\0') {
          FUN_00448470();
        }
        else {
          FUN_004483f0();
        }
      }
      else if (*(char *)(param_1 + 0x14d) != '\0') goto LAB_0044af00;
      if (*(char *)(param_1 + 0x8c0) != '\0') {
        FUN_00442540(*(undefined1 *)(param_1 + 0x8c1));
      }
      if ((*(char *)(param_1 + 0x8be) != '\0') && (*(int *)(param_1 + 800) != 0)) {
        FUN_005bcd50();
      }
      if ((*(char *)(param_1 + 0x3ee) != '\0') &&
         (FUN_00581960(), dVar2 = (double)_DAT_008c53c8 / (double)*(float *)(param_1 + 0x17c),
         _DAT_008d2a78 <
         (dVar2 - (dVar2 * _DAT_008d1a78 +
                  ((double)CONCAT44(local_30,uStack_34) -
                  (double)CONCAT44(_DAT_00973394,_DAT_00973390)))) * _DAT_008d1a40)) {
        DVar6 = FUN_00804af0();
        Sleep(DVar6);
      }
      FUN_0046f4b0();
      FUN_0045ba40();
    }
    return (uint)(*(char *)(param_1 + 0x14d) == '\0');
  }
LAB_0044af00:
  return (uint)uVar9 << 8;
}


