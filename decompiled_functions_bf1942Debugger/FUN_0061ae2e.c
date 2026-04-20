/*
 * Program: BF1942_r.exe
 * Function: FUN_0061ae2e
 * Entry: 0061ae2e
 * Naming: address-based
 */


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
FUN_0061ae2e(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            undefined4 param_2,undefined4 param_3,char param_4)

{
  bool bVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  char *pcVar4;
  int *piVar5;
  int in_ECX;
  float10 fVar6;
  float10 fVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  double dVar11;
  double dVar12;
  uint uVar13;
  float fVar14;
  _func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
  *p_Var15;
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_134 [8];
  basic_ostream<char,struct_std::char_traits<char>_> local_12c [128];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_ac [28];
  undefined1 local_90;
  int local_8c;
  undefined4 local_84;
  uint uStack_80;
  undefined4 local_7c;
  uint uStack_78;
  undefined4 local_74;
  uint uStack_70;
  undefined4 local_6c;
  uint uStack_68;
  undefined4 local_64;
  uint uStack_60;
  undefined4 local_5c;
  uint uStack_58;
  undefined4 local_54;
  uint uStack_50;
  undefined4 local_4c;
  uint uStack_48;
  undefined4 local_44;
  uint uStack_40;
  undefined4 local_3c;
  uint uStack_38;
  undefined4 local_34;
  uint uStack_30;
  float local_2c;
  undefined4 local_28;
  float fStack_24;
  undefined4 local_20;
  uint uStack_1c;
  float local_18;
  undefined4 local_14;
  uint uStack_10;
  undefined4 local_c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_8;
  
  if (*(int *)(in_ECX + 8) == 0 && *(int *)(in_ECX + 0xc) == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (param_1,"No profiling data available\n");
  }
  else {
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_134,3);
    local_2c = 1.0;
    if (*(int *)(in_ECX + 0x24c4) != 0) {
      local_c = 0;
      fVar7 = (-(float10)(longlong)(((ulonglong)*(uint *)(in_ECX + 0xc) & 0x80000000) << 0x20) +
              (float10)(*(ulonglong *)(in_ECX + 8) & 0x7fffffffffffffff)) /
              (-(float10)(longlong)(((ulonglong)DAT_00c54364 & 0x80000000) << 0x20) +
              (float10)(CONCAT44(DAT_00c54364,DAT_00c54360) & 0x7fffffffffffffff));
      local_2c = (float)fVar7;
      fVar6 = (float10)*(int *)(in_ECX + 0x24c4);
      if (*(int *)(in_ECX + 0x24c4) < 0) {
        fVar6 = fVar6 + (float10)4.2949673e+09;
      }
      local_14 = *(undefined4 *)(in_ECX + 0x18);
      pbStack_8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  (float)(fVar6 / fVar7);
      uStack_10 = *(uint *)(in_ECX + 0x1c) & 0x7fffffff;
      local_20 = 0;
      fStack_24 = (float)(-(float10)(longlong)
                                    (((ulonglong)*(uint *)(in_ECX + 0x14) & 0x80000000) << 0x20) +
                         (float10)(*(ulonglong *)(in_ECX + 0x10) & 0x7fffffffffffffff));
      uStack_1c = *(uint *)(in_ECX + 0x30) / 0x1e;
      local_18 = (float)(-(float10)(longlong)
                                   (((ulonglong)*(uint *)(in_ECX + 0x1c) & 0x80000000) << 0x20) +
                        (float10)(*(ulonglong *)(in_ECX + 0x18) & 0x7fffffffffffffff));
      if (uStack_1c != 0) {
        uVar8 = __aulldiv();
        uVar13 = (uint)(uVar8 >> 0x20);
        local_14 = (undefined4)uVar8;
        local_28 = 0;
        uStack_10 = uVar13 & 0x7fffffff;
        fStack_24 = (float)(-(float10)(longlong)(((ulonglong)uVar13 & 0x80000000) << 0x20) +
                           (float10)(uVar8 & 0x7fffffffffffffff));
        uVar8 = __aulldiv();
        uVar13 = (uint)(uVar8 >> 0x20);
        local_14 = (undefined4)uVar8;
        uStack_1c = uVar13 & 0x80000000;
        uStack_10 = uVar13 & 0x7fffffff;
        local_18 = (float)(-(float10)(longlong)(((ulonglong)uVar13 & 0x80000000) << 0x20) +
                          (float10)(uVar8 & 0x7fffffffffffffff));
      }
      local_20 = 0;
      uVar13 = *(uint *)(in_ECX + 0x24c4);
      p_Var15 = endl_exref;
      pbVar2 = std::operator<<(local_12c,"Frames:           ");
      pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,uVar13);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var15);
      fVar14 = local_2c;
      p_Var15 = endl_exref;
      pbVar2 = std::operator<<(local_12c,"Seconds:          ");
      pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,fVar14);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var15);
      p_Var15 = endl_exref;
      pbVar2 = std::operator<<(local_12c,"------------------");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var15);
      pbVar3 = pbStack_8;
      p_Var15 = endl_exref;
      pbVar2 = std::operator<<(local_12c,"Average fps:      ");
      pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                         (pbVar2,(float)pbVar3);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var15);
      local_c = 0;
      pbStack_8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  (DAT_00c54364 & 0x80000000);
      uStack_10 = DAT_00c54364 & 0x7fffffff;
      local_14 = DAT_00c54360;
      fVar14 = (float)((-(float10)(longlong)(((ulonglong)DAT_00c54364 & 0x80000000) << 0x20) +
                       (float10)(CONCAT44(DAT_00c54364,DAT_00c54360) & 0x7fffffffffffffff)) /
                      (float10)local_18);
      p_Var15 = endl_exref;
      pbVar2 = std::operator<<(local_12c,"Min     fps:      ");
      pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,fVar14);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var15);
      local_14 = DAT_00c54360;
      uStack_10 = DAT_00c54364 & 0x7fffffff;
      pbStack_8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  (DAT_00c54364 & 0x80000000);
      local_c = 0;
      fVar14 = (float)((-(float10)(longlong)(((ulonglong)DAT_00c54364 & 0x80000000) << 0x20) +
                       (float10)(CONCAT44(DAT_00c54364,DAT_00c54360) & 0x7fffffffffffffff)) /
                      (float10)fStack_24);
      p_Var15 = endl_exref;
      pbVar2 = std::operator<<(local_12c,"Max     fps:      ");
      pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,fVar14);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var15);
      p_Var15 = endl_exref;
      pbVar2 = std::operator<<(local_12c,"------------------");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var15);
      fVar14 = (float)*(int *)(in_ECX + 0x24c4);
      if (*(int *)(in_ECX + 0x24c4) < 0) {
        fVar14 = fVar14 + 4.2949673e+09;
      }
      fVar14 = (local_2c * 1000.0) / fVar14;
      p_Var15 = endl_exref;
      pbVar2 = std::operator<<(local_12c,"Average ms/frame: ");
      pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,fVar14);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var15);
      local_c = 0;
      pbStack_8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  (DAT_00c54364 & 0x80000000);
      uStack_10 = DAT_00c54364 & 0x7fffffff;
      local_14 = DAT_00c54360;
      fVar14 = (float)(((float10)fStack_24 * (float10)1000.0) /
                      (-(float10)(longlong)(((ulonglong)DAT_00c54364 & 0x80000000) << 0x20) +
                      (float10)(CONCAT44(DAT_00c54364,DAT_00c54360) & 0x7fffffffffffffff)));
      p_Var15 = endl_exref;
      pbVar2 = std::operator<<(local_12c,"Min     ms/frame: ");
      pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,fVar14);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var15);
      local_c = 0;
      pbStack_8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  (DAT_00c54364 & 0x80000000);
      uStack_10 = DAT_00c54364 & 0x7fffffff;
      local_14 = DAT_00c54360;
      fVar14 = (float)(((float10)local_18 * (float10)1000.0) /
                      (-(float10)(longlong)(((ulonglong)DAT_00c54364 & 0x80000000) << 0x20) +
                      (float10)(CONCAT44(DAT_00c54364,DAT_00c54360) & 0x7fffffffffffffff)));
      p_Var15 = endl_exref;
      pbVar2 = std::operator<<(local_12c,"Max     ms/frame: ");
      pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,fVar14);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var15);
      p_Var15 = endl_exref;
      pbVar2 = std::operator<<(local_12c,"------------------");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,p_Var15);
    }
    fStack_24 = (float)*(int *)(in_ECX + 0x24c4);
    if (*(int *)(in_ECX + 0x24c4) < 0) {
      fStack_24 = fStack_24 + 4.2949673e+09;
    }
    uVar9 = __aulldiv();
    uStack_10 = (uint)((ulonglong)uVar9 >> 0x20);
    local_14 = (undefined4)uVar9;
    local_c = 0;
    pbStack_8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                (uStack_10 & 0x80000000);
    uStack_10 = uStack_10 & 0x7fffffff;
    uVar9 = __aulldiv();
    uStack_10 = (uint)((ulonglong)uVar9 >> 0x20);
    local_14 = (undefined4)uVar9;
    local_c = 0;
    pbStack_8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                (uStack_10 & 0x80000000);
    uStack_10 = uStack_10 & 0x7fffffff;
    uVar9 = __aulldiv();
    uStack_10 = (uint)((ulonglong)uVar9 >> 0x20);
    local_14 = (undefined4)uVar9;
    local_c = 0;
    pbStack_8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                (uStack_10 & 0x80000000);
    uStack_10 = uStack_10 & 0x7fffffff;
    uVar9 = __aulldiv(*(undefined4 *)(in_ECX + 0x2520));
    uStack_10 = (uint)((ulonglong)uVar9 >> 0x20);
    local_14 = (undefined4)uVar9;
    local_c = 0;
    pbStack_8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                (uStack_10 & 0x80000000);
    uStack_10 = uStack_10 & 0x7fffffff;
    uVar8 = __aulldiv(*(undefined4 *)(in_ECX + 0x2510),*(undefined4 *)(in_ECX + 0x2514),10000);
    uVar13 = (uint)(uVar8 >> 0x20);
    local_14 = (undefined4)uVar8;
    pbStack_8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                (uVar13 & 0x80000000);
    local_c = 0;
    uStack_10 = uVar13 & 0x7fffffff;
    dVar12 = -(double)(longlong)(((ulonglong)uVar13 & 0x80000000) << 0x20) +
             (double)(uVar8 & 0x7fffffffffffffff);
    uVar8 = __aulldiv(*(undefined4 *)(in_ECX + 0x2500),*(undefined4 *)(in_ECX + 0x2504),10000,0);
    uVar13 = (uint)(uVar8 >> 0x20);
    local_14 = (undefined4)uVar8;
    local_c = 0;
    pbStack_8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                (uVar13 & 0x80000000);
    uStack_10 = uVar13 & 0x7fffffff;
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_ac,
                          "%-25s %2x: userTime/f = %5.2fms [%5.2f, %5.2f], kernelTime/f = %5.2fms  [%5.2f, %5.2f]\n\n"
                          ,"Process",*(undefined4 *)(in_ECX + 0x24d0),
                          (-(double)(longlong)(((ulonglong)uVar13 & 0x80000000) << 0x20) +
                          (double)(uVar8 & 0x7fffffffffffffff)) / (double)fStack_24,dVar12);
    std::operator<<(local_12c,pbVar3);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_ac);
    local_90 = param_1._3_1_;
    FUN_00619e62();
    std::operator<<(local_12c,"Threads:\n");
    local_18 = (float)**(int **)(in_ECX + 0x2534);
    if ((int *)local_18 != *(int **)(in_ECX + 0x2534)) {
      do {
        bVar1 = std::operator!=((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                 *)((int)local_18 + 0x1c),"UnknownThread");
        if (bVar1) {
          fStack_24 = (float)*(int *)(in_ECX + 0x24c4);
          if (*(int *)(in_ECX + 0x24c4) < 0) {
            fStack_24 = fStack_24 + 4.2949673e+09;
          }
          uVar9 = __aulldiv();
          uStack_10 = (uint)((ulonglong)uVar9 >> 0x20);
          local_14 = (undefined4)uVar9;
          local_20 = 0;
          uStack_1c = uStack_10 & 0x80000000;
          uStack_10 = uStack_10 & 0x7fffffff;
          uVar9 = __aulldiv();
          uStack_70 = (uint)((ulonglong)uVar9 >> 0x20);
          local_74 = (undefined4)uVar9;
          local_44 = 0;
          uStack_40 = uStack_70 & 0x80000000;
          uStack_70 = uStack_70 & 0x7fffffff;
          uVar9 = __aulldiv();
          uStack_78 = (uint)((ulonglong)uVar9 >> 0x20);
          local_7c = (undefined4)uVar9;
          local_54 = 0;
          uStack_50 = uStack_78 & 0x80000000;
          uStack_78 = uStack_78 & 0x7fffffff;
          uVar9 = __aulldiv(*(undefined4 *)((int)local_18 + 0x68));
          uStack_58 = (uint)((ulonglong)uVar9 >> 0x20);
          local_5c = (undefined4)uVar9;
          uStack_48 = uStack_58 & 0x80000000;
          uStack_58 = uStack_58 & 0x7fffffff;
          local_4c = 0;
          uVar8 = __aulldiv(*(undefined4 *)((int)local_18 + 0x58),
                            *(undefined4 *)((int)local_18 + 0x5c),10000);
          uVar13 = (uint)(uVar8 >> 0x20);
          local_6c = (undefined4)uVar8;
          local_3c = 0;
          uStack_38 = uVar13 & 0x80000000;
          uStack_68 = uVar13 & 0x7fffffff;
          dVar12 = -(double)(longlong)(((ulonglong)uVar13 & 0x80000000) << 0x20) +
                   (double)(uVar8 & 0x7fffffffffffffff);
          uVar8 = __aulldiv(*(undefined4 *)((int)local_18 + 0x48),
                            *(undefined4 *)((int)local_18 + 0x4c),10000,0);
          uVar13 = (uint)(uVar8 >> 0x20);
          local_64 = (undefined4)uVar8;
          local_34 = 0;
          uStack_30 = uVar13 & 0x80000000;
          uStack_60 = uVar13 & 0x7fffffff;
          dVar11 = (-(double)(longlong)(((ulonglong)uVar13 & 0x80000000) << 0x20) +
                   (double)(uVar8 & 0x7fffffffffffffff)) / (double)fStack_24;
          uVar10 = *(undefined4 *)((int)local_18 + 0x18);
          pcVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                   ::c_str((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            *)((int)local_18 + 0x1c));
          pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   FUN_00601cbf(local_ac,
                                "%-25s %2x: userTime/f = %5.2fms [%5.2f, %5.2f], kernelTime/f = %5.2fms  [%5.2f, %5.2f]\n"
                                ,pcVar4,uVar10,dVar11,dVar12);
          std::operator<<(local_12c,pbVar3);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_ac);
          pbStack_8 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        **)((int)local_18 + 0x18);
          FUN_00619f56();
        }
        thunk_FUN_0047424a();
      } while (local_18 != (float)*(int *)(in_ECX + 0x2534));
    }
    local_18 = (float)**(int **)(in_ECX + 0x2534);
    if ((int *)local_18 != *(int **)(in_ECX + 0x2534)) {
      do {
        pbStack_8 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      **)((int)local_18 + 0x18);
        piVar5 = (int *)FUN_00619910();
        if (*piVar5 == local_8c) {
          pbStack_8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)((int)local_18 + 0x1c);
          bVar1 = std::operator==(pbStack_8,"UnknownThread");
          if (bVar1) {
            fStack_24 = (float)*(int *)(in_ECX + 0x24c4);
            if (*(int *)(in_ECX + 0x24c4) < 0) {
              fStack_24 = fStack_24 + 4.2949673e+09;
            }
            uVar9 = __aulldiv();
            uStack_60 = (uint)((ulonglong)uVar9 >> 0x20);
            local_64 = (undefined4)uVar9;
            local_34 = 0;
            uStack_30 = uStack_60 & 0x80000000;
            uStack_60 = uStack_60 & 0x7fffffff;
            uVar9 = __aulldiv();
            uStack_68 = (uint)((ulonglong)uVar9 >> 0x20);
            local_6c = (undefined4)uVar9;
            local_3c = 0;
            uStack_38 = uStack_68 & 0x80000000;
            uStack_68 = uStack_68 & 0x7fffffff;
            uVar9 = __aulldiv();
            uStack_58 = (uint)((ulonglong)uVar9 >> 0x20);
            local_5c = (undefined4)uVar9;
            local_4c = 0;
            uStack_48 = uStack_58 & 0x80000000;
            uStack_58 = uStack_58 & 0x7fffffff;
            uVar9 = __aulldiv(*(undefined4 *)((int)local_18 + 0x68));
            uStack_78 = (uint)((ulonglong)uVar9 >> 0x20);
            local_7c = (undefined4)uVar9;
            uStack_50 = uStack_78 & 0x80000000;
            uStack_78 = uStack_78 & 0x7fffffff;
            local_54 = 0;
            uVar8 = __aulldiv(*(undefined4 *)((int)local_18 + 0x58),
                              *(undefined4 *)((int)local_18 + 0x5c),10000);
            uVar13 = (uint)(uVar8 >> 0x20);
            local_74 = (undefined4)uVar8;
            local_44 = 0;
            uStack_40 = uVar13 & 0x80000000;
            uStack_70 = uVar13 & 0x7fffffff;
            dVar12 = -(double)(longlong)(((ulonglong)uVar13 & 0x80000000) << 0x20) +
                     (double)(uVar8 & 0x7fffffffffffffff);
            uVar8 = __aulldiv(*(undefined4 *)((int)local_18 + 0x48),
                              *(undefined4 *)((int)local_18 + 0x4c),10000,0);
            uVar13 = (uint)(uVar8 >> 0x20);
            local_84 = (undefined4)uVar8;
            local_14 = 0;
            uStack_10 = uVar13 & 0x80000000;
            uStack_80 = uVar13 & 0x7fffffff;
            dVar11 = (-(double)(longlong)(((ulonglong)uVar13 & 0x80000000) << 0x20) +
                     (double)(uVar8 & 0x7fffffffffffffff)) / (double)fStack_24;
            uVar10 = *(undefined4 *)((int)local_18 + 0x18);
            pcVar4 = std::
                     basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                     c_str(pbStack_8);
            pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )FUN_00601cbf(local_ac,
                                   "%-25s %2x: userTime/f = %5.2fms [%5.2f, %5.2f], kernelTime/f = %5.2fms  [%5.2f, %5.2f]\n"
                                   ,pcVar4,uVar10,dVar11,dVar12);
            std::operator<<(local_12c,pbVar3);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_ac);
          }
        }
        thunk_FUN_0047424a();
      } while (local_18 != (float)*(int *)(in_ECX + 0x2534));
    }
    std::operator<<(local_12c,"\n");
    if ((param_4 != '\0') &&
       (local_2c = (float)*(int *)(in_ECX + 0x24c4), *(int *)(in_ECX + 0x24c4) < 0)) {
      local_2c = local_2c + 4.2949673e+09;
    }
    local_2c = 1.0 / local_2c;
    FUN_006178cc();
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf();
    std::operator<<(local_12c,pbVar3);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_ac);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffffe9c,"");
    FUN_0061a9e4(in_ECX,local_134,param_2);
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf();
    std::operator<<(local_12c,pbVar3);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_ac);
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
              (local_134);
    FUN_0061a523();
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    _vbase_destructor_(local_134);
  }
  return param_1;
}


