/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0047edf9
 * Entry: 00406d16
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool thunk_FUN_0047edf9(void)

{
  double dVar1;
  undefined4 uVar2;
  char cVar3;
  DWORD DVar4;
  int iVar5;
  int *piVar6;
  int in_ECX;
  bool bVar7;
  float10 fVar8;
  float10 fVar9;
  undefined8 uVar10;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_34 [28];
  double dStack_18;
  undefined8 uStack_10;
  char cStack_5;
  
  thunk_FUN_00474845();
  if ((*(char *)(in_ECX + 0x3ee) != '\0') &&
     (DVar4 = WaitForSingleObject(*(HANDLE *)(in_ECX + 0xaa4),0), DVar4 == 0)) {
    *(undefined1 *)(in_ECX + 0x14d) = 1;
  }
  if (*(char *)(in_ECX + 0x14d) == '\0') {
    if (*(int *)(*(int *)(in_ECX + 0x2d8) + 0x34) != 0) {
      fVar8 = (float10)FUN_00602944();
      fVar9 = (fVar8 - (float10)_DAT_00c1dba8) * (float10)*(float *)(in_ECX + 0x178);
      *(float *)(in_ECX + 0x180) = (float)fVar9;
      if (fVar9 < (float10)0.01) {
        *(float *)(in_ECX + 0x180) = 0.01;
      }
      _DAT_00c1dba8 = (double)fVar8;
      if (*(char *)(in_ECX + 0x2dc) != '\0') {
        thunk_FUN_004a80c2();
      }
      return true;
    }
    uStack_10 = (double)(1.0 / *(float *)(in_ECX + 0x17c));
    fVar8 = (float10)FUN_00602944();
    uStack_10 = (double)(((float10)uStack_10 - (fVar8 - (float10)_DAT_00c1db98)) + fVar8);
    while (dStack_18 = (double)fVar8, fVar8 < (float10)uStack_10) {
      fVar8 = (float10)FUN_00602944();
    }
    *(float *)(in_ECX + 0x180) = (float)(fVar8 - (float10)_DAT_00c1db98);
    if (*(int *)(in_ECX + 0x128) != 0) {
      thunk_FUN_0049687d();
    }
    cVar3 = (**(code **)(**(int **)(in_ECX + 0xc4) + 0x14))();
    if (cVar3 == '\0') {
      (**(code **)(*DAT_00c4d2a8 + 0x1c))(0xffffffff);
    }
    else {
      (**(code **)(*DAT_00c4d2a8 + 0x18))();
    }
    if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
      FUN_00617943(&DAT_00bfbcec,"Input");
    }
    do {
      thunk_FUN_0047d157();
      if (*(char *)(*(int *)(in_ECX + 0x2d8) + 0xd9) != '\0') break;
    } while (*(int *)(in_ECX + 0x31c) == 0);
    if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
      FUN_00618534(DAT_00bfbcec);
    }
    if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
      FUN_00617943(&DAT_00bfbce8,&DAT_00b059f4);
    }
    if (DAT_00c06104 != (int *)0x0) {
      fVar8 = (float10)FUN_00602944();
      uStack_10 = (double)CONCAT44((float)fVar8,(undefined4)uStack_10);
      if (((*(int *)(in_ECX + 0x31c) != 0) && (thunk_FUN_004a6e38(), 0 < *(int *)(in_ECX + 0x31c)))
         || (iVar5 = (**(code **)(*DAT_00c06104 + 8))(0x1d4c1), iVar5 != 0)) {
        (**(code **)(*DAT_00c06104 + 0x28))
                  (*(undefined4 *)(in_ECX + 0x31c),*(undefined4 *)(in_ECX + 0x184));
      }
      if (0 < *(int *)(in_ECX + 0x31c)) {
        fVar8 = (float10)FUN_00602944();
        DAT_00c1c23c = (float)(fVar8 - (float10)uStack_10._4_4_);
      }
    }
    if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
      FUN_00618534(DAT_00bfbce8);
    }
    if (*(char *)(in_ECX + 0x2dc) == '\0') {
      cVar3 = thunk_FUN_00471900();
      if (cVar3 == '\0') {
        thunk_FUN_004a553b();
      }
      else {
        thunk_FUN_004a5f65();
      }
    }
    else {
      if (DAT_00c54454 != (int *)0x0) {
        (**(code **)(*DAT_00c54454 + 0x20))(*(undefined4 *)(in_ECX + 0x180));
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_34,"PatchTerrain");
      piVar6 = (int *)(**(code **)(*DAT_00c549cc + 0x28))(abStack_34);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_34);
      if (piVar6 != (int *)0x0) {
        piVar6 = (int *)(**(code **)(*piVar6 + 8))(0xebaf3bf9);
        (**(code **)(*piVar6 + 0x48))(*(undefined4 *)(in_ECX + 0x180));
      }
      if ((DAT_00c06104 != (int *)0x0) &&
         (iVar5 = (**(code **)(*DAT_00c06104 + 0x74))(), iVar5 != 6)) {
        thunk_FUN_0046f862(*(undefined4 *)(in_ECX + 0x180));
      }
    }
    if (*(char *)(in_ECX + 0x2dc) == '\0') {
LAB_0047f110:
      thunk_FUN_004911e7(*(undefined4 *)(in_ECX + 0x180));
      _DAT_00c1db98 = dStack_18;
      if ((DAT_00c06104 == (int *)0x0) ||
         (iVar5 = (**(code **)(*DAT_00c06104 + 0x74))(), iVar5 == 4)) {
LAB_0047f189:
        if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
          FUN_00617943(&DAT_00bfbcdc,"fileManagerUpdate");
        }
      }
      else {
        if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
          FUN_00617943(&DAT_00bfbce0,"ObjectManagerFrameUpdate");
        }
        (**(code **)(*DAT_00c285d4 + 0x18))(*(undefined4 *)(in_ECX + 0x180));
        if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
          FUN_00618534(DAT_00bfbce0);
          goto LAB_0047f189;
        }
      }
      (**(code **)(*DAT_00c4d2a0 + 0x34))();
      if ((*(char *)(DAT_00c54368 + 0x24c8) != '\0') &&
         (FUN_00618534(DAT_00bfbcdc), *(char *)(DAT_00c54368 + 0x24c8) != '\0')) {
        FUN_00617943(&DAT_00bfbcd8,"fileChangeManagerUpdate");
      }
      (**(code **)(*DAT_00c4d2a4 + 0x28))();
      if ((*(char *)(DAT_00c54368 + 0x24c8) != '\0') &&
         (FUN_00618534(DAT_00bfbcd8), *(char *)(DAT_00c54368 + 0x24c8) != '\0')) {
        FUN_00617943(&DAT_00bfbcd4,"Console");
      }
      thunk_FUN_00474995();
      if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
        FUN_00618534(DAT_00bfbcd4);
      }
      uVar10 = thunk_FUN_00471900();
      iVar5 = (int)((ulonglong)uVar10 >> 0x20);
      if ((char)uVar10 == '\0') {
        if (DAT_00c5692c == '\0') {
          if (*(char *)(iVar5 + 0x24c8) != '\0') {
            FUN_00617943(&DAT_00bfbccc,"StandardUpdate");
          }
          thunk_FUN_0047bf33();
          cVar3 = *(char *)(DAT_00c54368 + 0x24c8);
          uVar2 = DAT_00bfbccc;
        }
        else {
          if (*(char *)(iVar5 + 0x24c8) != '\0') {
            FUN_00617943(&DAT_00bfbcd0,"TerrainEditor");
          }
          thunk_FUN_0047be9d();
          cVar3 = *(char *)(DAT_00c54368 + 0x24c8);
          uVar2 = DAT_00bfbcd0;
        }
        if (cVar3 != '\0') {
          FUN_00618534(uVar2);
        }
      }
      else if (*(char *)(in_ECX + 0x14d) != '\0') goto LAB_0047f263;
      if (*(char *)(in_ECX + 0x8c0) != '\0') {
        thunk_FUN_004710fa(*(undefined1 *)(in_ECX + 0x8c1));
      }
      if ((*(char *)(in_ECX + 0x8be) != '\0') && (*(int *)(in_ECX + 800) != 0)) {
        FUN_006451ad();
      }
      if ((*(char *)(in_ECX + 0x3ee) != '\0') &&
         (FUN_00602944(), dVar1 = 1.0 / (double)*(float *)(in_ECX + 0x17c),
         0.0 < (dVar1 - (dVar1 * 0.1 + (dStack_18 - _DAT_00c1db98))) * 1000.0)) {
        DVar4 = FUN_00921ea8();
        Sleep(DVar4);
      }
    }
    else {
      if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
        FUN_00617943(&DAT_00bfbce4,"Render");
      }
      cStack_5 = thunk_FUN_004a80c2();
      if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
        FUN_00618534(DAT_00bfbce4);
      }
      if (cStack_5 != '\0') goto LAB_0047f110;
    }
    bVar7 = *(char *)(in_ECX + 0x14d) == '\0';
  }
  else {
LAB_0047f263:
    bVar7 = false;
  }
  return bVar7;
}


