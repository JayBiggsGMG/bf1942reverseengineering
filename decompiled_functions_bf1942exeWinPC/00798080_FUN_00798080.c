// Function: FUN_00798080
// Address: 00798080


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00798080(int param_1,double *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  uint uVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
  bool bVar10;
  ushort uVar11;
  float10 fVar12;
  float10 fVar13;
  undefined4 uVar14;
  bool bStack_65;
  undefined4 *puStack_64;
  int *piStack_60;
  int *local_5c;
  int *piStack_58;
  float fStack_54;
  float fStack_50;
  int local_4c;
  double dStack_48;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  double dStack_30;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_24 [32];
  
  piVar7 = DAT_00a89fb0;
  local_5c = DAT_00a89fb0;
  local_4c = param_1;
  fVar12 = (float10)(**(code **)(*DAT_00a89fb0 + 0xc))();
  dStack_30 = (double)(fVar12 + (float10)*param_2);
  FUN_00723ee0(0,0);
  FUN_00723ee0(0,0);
  FUN_00723ee0(0,0);
  *(undefined4 *)(param_1 + 0xf8) = 0;
  *(undefined4 *)(param_1 + 0xfc) = 0;
  *(undefined4 *)(param_1 + 0x100) = 0;
  fVar12 = (float10)(**(code **)(*DAT_00a89778 + 0x3c))();
  fStack_54 = (float)((fVar12 + (float10)_DAT_008c53c8) * (float10)_DAT_008c53cc);
  fVar13 = (float10)(**(code **)(*piVar7 + 8))();
  fVar12 = (float10)fStack_54;
  fStack_54 = *(float *)(param_1 + 0x48);
  fStack_50 = (float)(fVar13 * fVar12);
  if (*(undefined4 **)(param_1 + 0x44) == (undefined4 *)0x0) {
    piStack_60 = (int *)0x0;
  }
  else {
    piStack_60 = (int *)**(undefined4 **)(param_1 + 0x44);
  }
  do {
    if (fStack_54 == 0.0) {
      return;
    }
    puVar9 = *(undefined4 **)(*(int *)(param_1 + 0x34) + piStack_60[2] * 4);
    piVar7 = (int *)*puVar9;
    puStack_64 = puVar9;
    uVar5 = (**(code **)(*piVar7 + 0xcc))();
    if (((uVar5 & 0xffff) == 0) ||
       (puVar1 = (undefined4 *)(*DAT_00a786f0 + -8 + (uVar5 & 0xffff) * 8),
       *(short *)((int)puVar1 + 6) != (short)(uVar5 >> 0x10))) {
      piStack_58 = (int *)0x0;
    }
    else {
      piStack_58 = (int *)*puVar1;
    }
    (**(code **)(*(int *)*puVar9 + 0xb0))();
    pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00741f40();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24,pbVar6);
    cVar4 = (**(code **)(*piVar7 + 0xb8))();
    if (cVar4 != '\0') {
      puVar9[1] = 2;
      (**(code **)(*(int *)*puVar9 + 0x28))();
      (**(code **)(*piVar7 + 0xd0))(0xffffffff);
      uVar14 = 0;
      (**(code **)(*piVar7 + 0xb0))(0);
      FUN_00741ff0(uVar14);
      iVar8 = *(int *)(param_1 + 0x50);
      local_5c = *(int **)(iVar8 + 4);
      piVar7 = (int *)FUN_0045baf0(0xc);
      if (piVar7 != (int *)0x0) {
        *piVar7 = iVar8;
        piVar7[1] = (int)local_5c;
        piVar7[2] = puStack_64[2];
      }
                    /* WARNING: Subroutine does not return */
      FUN_00468bd0(1);
    }
    if (piStack_58 != (int *)0x0) {
      if (((uint)piStack_58[4] >> 4 & 1) != 0) {
        if (piStack_58 == (int *)0xffffffdc) {
          piStack_58 = (int *)0x0;
        }
        else {
          piStack_58 = (int *)piStack_58[0xd];
        }
        iVar8 = *piStack_58;
        uVar14 = (**(code **)(*piVar7 + 0xd4))();
        (**(code **)(iVar8 + 0x30))(fStack_50,uVar14);
        param_1 = local_4c;
      }
      fVar12 = (float10)(**(code **)(*local_5c + 8))();
      *(double *)(puVar9 + 6) = (double)(fVar12 + (float10)*(double *)(puVar9 + 6));
      fVar12 = (float10)(**(code **)(*local_5c + 0xc))();
      dStack_48 = (double)fVar12;
      bVar10 = dStack_30 <= dStack_48;
      if (!bVar10) {
        uStack_38 = 0;
        uStack_34 = 0;
        (**(code **)(*piVar7 + 0xc))(&uStack_38);
        fVar12 = (float10)(**(code **)(*piStack_60 + 0xc))();
        *(double *)(puVar9 + 0xc) =
             (double)((fVar12 - (float10)dStack_48) + (float10)*(double *)(puVar9 + 0xc));
        puVar9[9] = puVar9[9] + 1;
      }
      bStack_65 = !bVar10;
      iVar8 = (**(code **)(*piVar7 + 8))();
      if (iVar8 == 0) {
        puVar9[2] = puVar9[2] + *(int *)(param_1 + 0x84);
        puVar9[4] = puVar9[4] + *(int *)(param_1 + 0x84);
        *(int *)(param_1 + 0xf8) = *(int *)(param_1 + 0xf8) + 1;
        cVar4 = (**(code **)(*piVar7 + 0x50))();
        if ((cVar4 == '\0') || (cVar4 = (**(code **)(*piVar7 + 0x54))(), cVar4 != '\0')) {
          uVar11 = (ushort)(*(double *)(puVar9 + 6) < *(double *)(param_1 + 0xb0)) << 8 |
                   (ushort)(*(double *)(puVar9 + 6) == *(double *)(param_1 + 0xb0)) << 0xe;
        }
        else {
          uVar11 = (ushort)(*(double *)(puVar9 + 6) < *(double *)(param_1 + 0x98)) << 8 |
                   (ushort)(*(double *)(puVar9 + 6) == *(double *)(param_1 + 0x98)) << 0xe;
        }
joined_r0x00798416:
        if (uVar11 == 0) {
LAB_0079843a:
          FUN_00797670(&puStack_64);
          puVar9 = puStack_64;
        }
      }
      else {
        if (iVar8 == 1) {
          puVar9[2] = puVar9[2] + *(int *)(param_1 + 0x88);
          puVar9[4] = puVar9[4] + *(int *)(param_1 + 0x88);
          *(int *)(param_1 + 0xfc) = *(int *)(param_1 + 0xfc) + 1;
          cVar4 = (**(code **)(*piVar7 + 0x50))();
          if ((cVar4 == '\0') || (cVar4 = (**(code **)(*piVar7 + 0x54))(), cVar4 != '\0')) {
            uVar11 = (ushort)(*(double *)(puVar9 + 6) < *(double *)(param_1 + 0xb8)) << 8 |
                     (ushort)(*(double *)(puVar9 + 6) == *(double *)(param_1 + 0xb8)) << 0xe;
          }
          else {
            uVar11 = (ushort)(*(double *)(puVar9 + 6) < *(double *)(param_1 + 0xa0)) << 8 |
                     (ushort)(*(double *)(puVar9 + 6) == *(double *)(param_1 + 0xa0)) << 0xe;
          }
          goto joined_r0x00798416;
        }
        if (iVar8 == 2) {
          puVar9[2] = puVar9[2] + *(int *)(param_1 + 0x8c);
          puVar9[4] = puVar9[4] + *(int *)(param_1 + 0x8c);
          *(int *)(param_1 + 0x100) = *(int *)(param_1 + 0x100) + 1;
          cVar4 = (**(code **)(*piVar7 + 0x50))();
          if ((cVar4 == '\0') || (cVar4 = (**(code **)(*piVar7 + 0x54))(), cVar4 != '\0')) {
            if (*(double *)(param_1 + 0xc0) < *(double *)(puVar9 + 6)) goto LAB_0079843a;
            goto LAB_00798443;
          }
          if (*(double *)(puVar9 + 6) <= *(double *)(param_1 + 0xa8)) goto LAB_00798443;
          goto LAB_0079843a;
        }
      }
LAB_00798443:
      iVar8 = *(int *)(param_1 + 0x10);
      iVar2 = *(int *)(iVar8 + 4);
      dStack_48 = (double)CONCAT44(dStack_48._4_4_,iVar8);
      if (iVar2 == 0) {
        piStack_58 = (int *)0x0;
LAB_00798488:
        FUN_0056dcd0(*(undefined4 *)(iVar8 + 8),1,&puStack_64);
        iVar8 = dStack_48._0_4_;
      }
      else {
        piStack_58 = (int *)(*(int *)(iVar8 + 8) - iVar2 >> 2);
        if ((int *)(*(int *)(iVar8 + 0xc) - iVar2 >> 2) <= piStack_58) goto LAB_00798488;
        piVar3 = *(int **)(iVar8 + 8);
        if (piVar3 != (int *)0x0) {
          *piVar3 = (int)puVar9;
        }
        *(int **)(iVar8 + 8) = piVar3 + 1;
      }
      uStack_3c = CONCAT31(uStack_3c._1_3_,*(undefined1 *)(iVar8 + 0x10));
      if (1 < *(int *)(iVar8 + 8) - *(int *)(iVar8 + 4) >> 2) {
        FUN_007968a0(*(int *)(iVar8 + 4),*(undefined4 *)(*(int *)(iVar8 + 8) + -4),uStack_3c);
      }
      (**(code **)(*piVar7 + 0xb4))(bVar10);
      if (bStack_65) {
        puStack_64 = (undefined4 *)piStack_60[2];
        iVar8 = *piStack_60;
        if (piStack_60 != *(int **)(param_1 + 0x44)) {
          *(int *)piStack_60[1] = iVar8;
          *(int *)(*piStack_60 + 4) = piStack_60[1];
          FUN_0045bb60(piStack_60);
          *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + -1;
        }
        piStack_58 = *(int **)(param_1 + 0x44);
        dStack_48 = (double)CONCAT44(dStack_48._4_4_,*(undefined4 *)((int)piStack_58 + 4));
        piStack_60 = (int *)iVar8;
        piVar7 = (int *)FUN_0045baf0(0xc);
        if (piVar7 != (int *)0x0) {
          *piVar7 = (int)piStack_58;
          piVar7[1] = dStack_48._0_4_;
          piVar7[2] = (int)puStack_64;
        }
                    /* WARNING: Subroutine does not return */
        FUN_00468bd0(1);
      }
    }
    piStack_60 = (int *)*piStack_60;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
    fStack_54 = (float)((int)fStack_54 + -1);
  } while( true );
}


