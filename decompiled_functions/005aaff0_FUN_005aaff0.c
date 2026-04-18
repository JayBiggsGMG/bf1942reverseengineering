// Function: FUN_005aaff0
// Address: 005aaff0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall FUN_005aaff0(int param_1,int param_2,int param_3,float param_4)

{
  undefined4 *puVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  undefined4 *puVar6;
  int iVar7;
  char *pcVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar10;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar11;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar12;
  bool bVar13;
  float10 fVar14;
  float10 fVar15;
  ulonglong uVar16;
  char cStack0000002c;
  int in_stack_00000030;
  double dVar17;
  double dVar18;
  undefined8 local_164;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar19;
  basic_ostream<char,struct_std::char_traits<char>_> *local_12c;
  float local_110;
  float local_100;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_78 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [32];
  
  if (in_stack_00000030 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x00000010);
    return (float10)_DAT_008c41ac;
  }
  puVar6 = (undefined4 *)FUN_0045baf0();
  if (puVar6 != (undefined4 *)0x0) {
    *puVar6 = 0;
  }
  if (puVar6 + 1 != (undefined4 *)0x0) {
    puVar6[1] = 0;
  }
  if (puVar6 + 2 != (undefined4 *)0x0) {
    puVar6[2] = 0;
  }
  *(undefined1 *)((int)puVar6 + 0x21) = 0;
  *(undefined1 *)(puVar6 + 8) = 1;
  *(undefined1 *)((int)puVar6 + 0x21) = 1;
  puVar6[1] = puVar6;
  *puVar6 = puVar6;
  puVar6[2] = puVar6;
  local_110 = 0.0;
  FUN_005aac80();
  bVar13 = cStack0000002c == '\0';
  if (cStack0000002c == '\0') {
    fVar14 = (-(float10)(longlong)(((ulonglong)*(uint *)(param_1 + 0xc) & 0x80000000) << 0x20) +
             (float10)(*(ulonglong *)(param_1 + 8) & 0x7fffffffffffffff)) /
             (-(float10)(longlong)(((ulonglong)DAT_009ab5f4 & 0x80000000) << 0x20) +
             (float10)(CONCAT44(DAT_009ab5f4,DAT_009ab5f0) & 0x7fffffffffffffff));
  }
  else {
    fVar14 = (float10)*(int *)(param_1 + 0x24c4);
    if (*(int *)(param_1 + 0x24c4) < 0) {
      fVar14 = fVar14 + (float10)_DAT_008c40a0;
    }
  }
  fVar5 = (float10)_DAT_008c53c8;
  puVar1 = (undefined4 *)*puVar6;
  while (puVar6 != puVar1) {
    FUN_00596ed0();
    iVar3 = puVar6[6];
    iVar4 = *(int *)(param_2 + 0x40 + iVar3 * 4);
    fVar15 = (-(float10)(longlong)(((ulonglong)*(uint *)(iVar4 + 0xc) & 0x80000000) << 0x20) +
             (float10)(*(ulonglong *)(iVar4 + 8) & 0x7fffffffffffffff)) * (float10)_DAT_008c3e80;
    local_110 = (float)(fVar15 / (-(float10)(longlong)
                                            (((ulonglong)*(uint *)(param_2 + 0xc) & 0x80000000) <<
                                            0x20) +
                                 (float10)(*(ulonglong *)(param_2 + 8) & 0x7fffffffffffffff))) +
                local_110;
    if (param_4 <=
        (float)(fVar15 / (-(float10)(longlong)
                                    (((ulonglong)*(uint *)(param_1 + 0xc) & 0x80000000) << 0x20) +
                         (float10)(*(ulonglong *)(param_1 + 8) & 0x7fffffffffffffff)))) {
      fVar2 = (float)(-(float10)(longlong)(((ulonglong)DAT_009ab5f4 & 0x80000000) << 0x20) +
                     (float10)(CONCAT44(DAT_009ab5f4,DAT_009ab5f0) & 0x7fffffffffffffff));
      fVar15 = ((-(float10)(longlong)(((ulonglong)*(uint *)(iVar4 + 0x14) & 0x80000000) << 0x20) +
                (float10)(*(ulonglong *)(iVar4 + 0x10) & 0x7fffffffffffffff)) *
               (float10)_DAT_008c4fb4) / (float10)fVar2;
      dVar18 = ((-(double)(longlong)(((ulonglong)*(uint *)(iVar4 + 0x1c) & 0x80000000) << 0x20) +
                (double)(*(ulonglong *)(iVar4 + 0x18) & 0x7fffffffffffffff)) * (double)_DAT_008c4fb4
               ) / (double)fVar2;
      if (*(uint *)(iVar4 + 0x30) / 0x1e != 0) {
        uVar16 = __aulldiv();
        fVar15 = ((-(float10)(longlong)((uVar16 >> 0x20 & 0x80000000) << 0x20) +
                  (float10)(uVar16 & 0x7fffffffffffffff)) * (float10)_DAT_008c4fb4) / (float10)fVar2
        ;
        uVar16 = __aulldiv();
        dVar18 = ((-(double)(longlong)((uVar16 >> 0x20 & 0x80000000) << 0x20) +
                  (double)(uVar16 & 0x7fffffffffffffff)) * (double)_DAT_008c4fb4) / (double)fVar2;
      }
      local_164 = dVar18;
      local_100 = (float)fVar15;
      if (param_3 == 0) {
        local_12c = (basic_ostream<char,struct_std::char_traits<char>_> *)0x0;
      }
      else {
        local_12c = (basic_ostream<char,struct_std::char_traits<char>_> *)(param_3 + 8);
      }
      iVar7 = (int)(char)((bVar13 - 1U & 0xf3) + 0x73);
      pbVar12 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                ((iVar3 + 0x22) * 0x20 + param_1);
      dVar18 = (double)local_100;
      fVar15 = (float10)FUN_005a8850(*(undefined4 *)(iVar4 + 8),*(undefined4 *)(iVar4 + 0xc));
      dVar17 = (double)(fVar15 * (float10)(float)(fVar5 / fVar14));
      pcVar8 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str(pbVar12);
      pbVar9 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00580eb0(local_40,
                            "%-35s % 3.4f ms/%c [% 3.4f, % 3.4f] % 3.2f c/%c %3.2f%% (%3.2f%%) \n",
                            pcVar8,dVar17,iVar7,dVar18);
      pbVar19 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                &stack0x00000010;
      pbVar10 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                FUN_00580eb0();
      local_164 = (double)CONCAT44(0x5ab489,(undefined4)local_164);
      pbVar11 = std::operator<<(local_12c,pbVar10);
      pbVar11 = std::operator<<(pbVar11,pbVar19);
      std::operator<<(pbVar11,pbVar9);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_78);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
      std::operator+((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&local_164,&stack0x00000010);
      fVar15 = (float10)FUN_005aaff0(iVar4,param_3,param_4);
      if ((float10)_DAT_008c41ac < fVar15) {
        if (param_3 == 0) {
          pbVar11 = (basic_ostream<char,struct_std::char_traits<char>_> *)0x0;
        }
        else {
          pbVar11 = (basic_ostream<char,struct_std::char_traits<char>_> *)(param_3 + 8);
        }
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                  (pbVar12);
        pbVar12 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  FUN_00580eb0();
        pbVar19 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  &stack0x00000010;
        pbVar9 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00580eb0();
        local_164 = (double)CONCAT44(0x5ab54c,(undefined4)local_164);
        pbVar11 = std::operator<<(pbVar11,pbVar9);
        pbVar11 = std::operator<<(pbVar11,pbVar19);
        std::operator<<(pbVar11,pbVar12);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      }
    }
    FUN_00596ed0();
    puVar1 = (undefined4 *)*puVar6;
  }
  FUN_005aa6a0();
  FUN_0045bb60();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000010);
  return (float10)local_110;
}


