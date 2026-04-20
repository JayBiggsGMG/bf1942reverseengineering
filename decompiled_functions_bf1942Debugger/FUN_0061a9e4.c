/*
 * Program: BF1942_r.exe
 * Function: FUN_0061a9e4
 * Entry: 0061a9e4
 * Naming: address-based
 */


float10 FUN_0061a9e4(float param_1,int param_2,float param_3)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar6;
  int in_ECX;
  int iVar7;
  uint uVar8;
  float10 fVar9;
  ulonglong uVar10;
  char cStack0000002c;
  int in_stack_00000030;
  double dVar11;
  double dVar12;
  undefined8 local_160;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar13;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_130 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_114 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_dc [28];
  undefined4 local_c0;
  uint uStack_bc;
  undefined4 local_b8;
  uint uStack_b4;
  undefined4 local_b0;
  uint uStack_ac;
  undefined4 local_a8;
  uint uStack_a4;
  undefined4 local_a0;
  uint uStack_9c;
  undefined4 local_98;
  uint uStack_94;
  undefined4 local_90;
  uint uStack_8c;
  undefined4 local_88;
  uint uStack_84;
  undefined1 local_80;
  int *local_7c;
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
  float local_3c;
  float local_38;
  int local_34;
  int *local_30;
  int local_2c;
  float local_28;
  float local_24;
  float local_20;
  undefined4 local_1c;
  uint uStack_18;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *local_14;
  undefined4 local_10;
  basic_ostream<char,struct_std::char_traits<char>_> *pbStack_c;
  char local_5;
  
  if (in_stack_00000030 == 0) {
    param_1 = 0.0;
  }
  else {
    local_80 = param_1._3_1_;
    local_2c = in_ECX;
    FUN_00619ccf();
    local_20 = 0.0;
    FUN_0061a736();
    local_5 = ((cStack0000002c == '\0') - 1U & 0xf3) + 0x73;
    if (cStack0000002c == '\0') {
      local_1c = DAT_00c54360;
      pbStack_c = (basic_ostream<char,struct_std::char_traits<char>_> *)(DAT_00c54364 & 0x80000000);
      uStack_18 = DAT_00c54364 & 0x7fffffff;
      local_10 = 0;
      fVar9 = (-(float10)(longlong)(((ulonglong)*(uint *)(in_ECX + 0xc) & 0x80000000) << 0x20) +
              (float10)(*(ulonglong *)(in_ECX + 8) & 0x7fffffffffffffff)) /
              (-(float10)(longlong)(((ulonglong)DAT_00c54364 & 0x80000000) << 0x20) +
              (float10)(CONCAT44(DAT_00c54364,DAT_00c54360) & 0x7fffffffffffffff));
    }
    else {
      fVar9 = (float10)*(int *)(in_ECX + 0x24c4);
      if (*(int *)(in_ECX + 0x24c4) < 0) {
        fVar9 = fVar9 + (float10)4.2949673e+09;
      }
    }
    local_30 = local_7c;
    local_28 = (float)((float10)1.0 / fVar9);
    if (local_7c != (int *)*local_7c) {
      do {
        iVar2 = FUN_00618cd4();
        local_34 = *(int *)(iVar2 + 8);
        iVar2 = *(int *)((int)param_1 + 0x40 + local_34 * 4);
        uVar8 = *(uint *)(iVar2 + 0xc);
        local_b0 = *(undefined4 *)(iVar2 + 8);
        uStack_68 = uVar8 & 0x80000000;
        local_a0 = *(undefined4 *)(local_2c + 8);
        uVar1 = *(uint *)(local_2c + 0xc);
        uStack_ac = uVar8 & 0x7fffffff;
        local_6c = 0;
        uStack_70 = uVar1 & 0x80000000;
        uStack_9c = uVar1 & 0x7fffffff;
        local_74 = 0;
        fVar9 = (-(float10)(longlong)(((ulonglong)uVar8 & 0x80000000) << 0x20) +
                (float10)(*(ulonglong *)(iVar2 + 8) & 0x7fffffffffffffff)) * (float10)100.0;
        local_98 = *(undefined4 *)((int)param_1 + 8);
        uVar8 = *(uint *)((int)param_1 + 0xc);
        uStack_58 = uVar8 & 0x80000000;
        uStack_94 = uVar8 & 0x7fffffff;
        local_5c = 0;
        local_3c = (float)(fVar9 / (-(float10)(longlong)(((ulonglong)uVar1 & 0x80000000) << 0x20) +
                                   (float10)(*(ulonglong *)(local_2c + 8) & 0x7fffffffffffffff)));
        local_24 = (float)(fVar9 / (-(float10)(longlong)(((ulonglong)uVar8 & 0x80000000) << 0x20) +
                                   (float10)(*(ulonglong *)((int)param_1 + 8) & 0x7fffffffffffffff))
                          );
        local_20 = local_24 + local_20;
        if (param_3 <= local_3c) {
          local_a8 = *(undefined4 *)(iVar2 + 0x10);
          local_88 = DAT_00c54360;
          uStack_50 = DAT_00c54364 & 0x80000000;
          uStack_84 = DAT_00c54364 & 0x7fffffff;
          uVar8 = *(uint *)(iVar2 + 0x14);
          local_54 = 0;
          uStack_40 = uVar8 & 0x80000000;
          uStack_a4 = uVar8 & 0x7fffffff;
          fVar9 = -(float10)(longlong)(((ulonglong)DAT_00c54364 & 0x80000000) << 0x20) +
                  (float10)(CONCAT44(DAT_00c54364,DAT_00c54360) & 0x7fffffffffffffff);
          uVar1 = *(uint *)(iVar2 + 0x1c);
          local_c0 = *(undefined4 *)(iVar2 + 0x18);
          local_14 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )(float)fVar9;
          local_44 = 0;
          uStack_bc = uVar1 & 0x7fffffff;
          uStack_48 = uVar1 & 0x80000000;
          local_4c = 0;
          pbStack_c = (basic_ostream<char,struct_std::char_traits<char>_> *)
                      (*(uint *)(iVar2 + 0x30) / 0x1e);
          local_38 = (float)(((-(float10)(longlong)(((ulonglong)uVar8 & 0x80000000) << 0x20) +
                              (float10)(*(ulonglong *)(iVar2 + 0x10) & 0x7fffffffffffffff)) *
                             (float10)1000.0) / fVar9);
          fVar9 = ((-(float10)(longlong)(((ulonglong)uVar1 & 0x80000000) << 0x20) +
                   (float10)(*(ulonglong *)(iVar2 + 0x18) & 0x7fffffffffffffff)) * (float10)1000.0)
                  / fVar9;
          if (pbStack_c != (basic_ostream<char,struct_std::char_traits<char>_> *)0x0) {
            uVar10 = __aulldiv();
            uVar8 = (uint)(uVar10 >> 0x20);
            local_b8 = (undefined4)uVar10;
            local_64 = 0;
            uStack_60 = uVar8 & 0x80000000;
            uStack_b4 = uVar8 & 0x7fffffff;
            local_38 = (float)(((-(float10)(longlong)(((ulonglong)uVar8 & 0x80000000) << 0x20) +
                                (float10)(uVar10 & 0x7fffffffffffffff)) * (float10)1000.0) /
                              (float10)(float)local_14);
            uVar10 = __aulldiv();
            uVar8 = (uint)(uVar10 >> 0x20);
            local_90 = (undefined4)uVar10;
            uStack_18 = uVar8 & 0x80000000;
            uStack_8c = uVar8 & 0x7fffffff;
            local_1c = 0;
            fVar9 = ((-(float10)(longlong)(((ulonglong)uVar8 & 0x80000000) << 0x20) +
                     (float10)(uVar10 & 0x7fffffffffffffff)) * (float10)1000.0) /
                    (float10)(float)local_14;
          }
          iVar7 = (int)local_5;
          local_14 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )((local_34 + 0x22) * 0x20 + local_2c);
          pbStack_c = (basic_ostream<char,struct_std::char_traits<char>_> *)
                      (-(uint)(param_2 != 0) & param_2 + 8U);
          local_160 = (double)fVar9;
          dVar12 = (double)local_38;
          fVar9 = (float10)FUN_006178cc(*(undefined4 *)(iVar2 + 8),*(undefined4 *)(iVar2 + 0xc));
          dVar11 = (double)(fVar9 * (float10)local_28);
          pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                   ::c_str(local_14);
          pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   FUN_00601cbf(local_114,
                                "%-35s % 3.4f ms/%c [% 3.4f, % 3.4f] % 3.2f c/%c %3.2f%% (%3.2f%%) \n"
                                ,pcVar3,dVar11,iVar7,dVar12);
          pbVar13 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    &stack0x00000010;
          pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   FUN_00601cbf();
          local_160 = (double)CONCAT44(0x61ad17,(undefined4)local_160);
          pbVar6 = std::operator<<(pbStack_c,pbVar5);
          pbVar6 = std::operator<<(pbVar6,pbVar13);
          std::operator<<(pbVar6,pbVar4);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_114);
          std::operator+((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)&local_160,&stack0x00000010);
          fVar9 = (float10)FUN_0061a9e4(iVar2,param_2,param_3);
          if ((float10)0.0 < fVar9) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                      (local_14);
            pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )FUN_00601cbf();
            pbVar13 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)&stack0x00000010;
            pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )FUN_00601cbf();
            local_160 = (double)CONCAT44(0x61adc5,(undefined4)local_160);
            pbVar6 = std::operator<<(pbStack_c,pbVar5);
            pbVar6 = std::operator<<(pbVar6,pbVar13);
            std::operator<<(pbVar6,pbVar4);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_130)
            ;
          }
        }
        FUN_00618972();
      } while (local_30 != (int *)*local_7c);
    }
    FUN_0061a4f8();
    param_1 = local_20;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000010);
  return (float10)param_1;
}


