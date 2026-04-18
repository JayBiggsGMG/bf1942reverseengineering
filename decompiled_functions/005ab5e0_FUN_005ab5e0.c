// Function: FUN_005ab5e0
// Address: 005ab5e0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * __thiscall
FUN_005ab5e0(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            undefined4 param_3)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  undefined4 *puVar7;
  char *pcVar8;
  undefined4 *puVar9;
  code *pcVar10;
  int *piVar11;
  float10 fVar12;
  float10 fVar13;
  ulonglong uVar14;
  undefined4 uVar15;
  int iVar16;
  double dVar17;
  double dVar18;
  uint uVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  _func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
  *p_Var23;
  float local_140;
  float local_134;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_b4 [28];
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_98 [8];
  basic_ostream<char,struct_std::char_traits<char>_> local_90 [140];
  
  if (*(int *)(param_1 + 8) != 0 || *(int *)(param_1 + 0xc) != 0) {
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_98,3);
    iVar16 = *(int *)(param_1 + 0x24c4);
    pcVar10 = operator<<_exref;
    if (iVar16 != 0) {
      fVar22 = (float)((-(float10)(longlong)
                                  (((ulonglong)*(uint *)(param_1 + 0xc) & 0x80000000) << 0x20) +
                       (float10)(*(ulonglong *)(param_1 + 8) & 0x7fffffffffffffff)) /
                      (-(float10)(longlong)(((ulonglong)DAT_009ab5f4 & 0x80000000) << 0x20) +
                      (float10)(CONCAT44(DAT_009ab5f4,DAT_009ab5f0) & 0x7fffffffffffffff)));
      fVar21 = (float)iVar16;
      if (iVar16 < 0) {
        fVar21 = fVar21 + _DAT_008c40a0;
      }
      fVar21 = fVar21 / fVar22;
      fVar12 = -(float10)(longlong)(((ulonglong)*(uint *)(param_1 + 0x14) & 0x80000000) << 0x20) +
               (float10)(*(ulonglong *)(param_1 + 0x10) & 0x7fffffffffffffff);
      fVar13 = -(float10)(longlong)(((ulonglong)*(uint *)(param_1 + 0x1c) & 0x80000000) << 0x20) +
               (float10)(*(ulonglong *)(param_1 + 0x18) & 0x7fffffffffffffff);
      if (*(uint *)(param_1 + 0x30) / 0x1e != 0) {
        uVar14 = __aulldiv();
        fVar12 = -(float10)(longlong)((uVar14 >> 0x20 & 0x80000000) << 0x20) +
                 (float10)(uVar14 & 0x7fffffffffffffff);
        uVar14 = __aulldiv();
        fVar13 = -(float10)(longlong)((uVar14 >> 0x20 & 0x80000000) << 0x20) +
                 (float10)(uVar14 & 0x7fffffffffffffff);
      }
      pcVar10 = operator<<_exref;
      local_134 = (float)fVar12;
      local_140 = (float)fVar13;
      uVar19 = *(uint *)(param_1 + 0x24c4);
      p_Var23 = endl_exref;
      pbVar5 = std::operator<<(local_90,"Frames:           ");
      pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,uVar19);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,p_Var23);
      fVar20 = fVar22;
      p_Var23 = endl_exref;
      pbVar5 = std::operator<<(local_90,"Seconds:          ");
      pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,fVar20);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,p_Var23);
      p_Var23 = endl_exref;
      pbVar5 = std::operator<<(local_90,"------------------");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,p_Var23);
      p_Var23 = endl_exref;
      pbVar5 = std::operator<<(local_90,"Average fps:      ");
      pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,fVar21);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,p_Var23);
      fVar21 = (float)((-(float10)(longlong)(((ulonglong)DAT_009ab5f4 & 0x80000000) << 0x20) +
                       (float10)(CONCAT44(DAT_009ab5f4,DAT_009ab5f0) & 0x7fffffffffffffff)) /
                      (float10)local_140);
      p_Var23 = endl_exref;
      pbVar5 = std::operator<<(local_90,"Min     fps:      ");
      pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,fVar21);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,p_Var23);
      fVar21 = (float)((-(float10)(longlong)(((ulonglong)DAT_009ab5f4 & 0x80000000) << 0x20) +
                       (float10)(CONCAT44(DAT_009ab5f4,DAT_009ab5f0) & 0x7fffffffffffffff)) /
                      (float10)local_134);
      p_Var23 = endl_exref;
      pbVar5 = std::operator<<(local_90,"Max     fps:      ");
      pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,fVar21);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,p_Var23);
      p_Var23 = endl_exref;
      pbVar5 = std::operator<<(local_90,"------------------");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,p_Var23);
      fVar21 = (float)*(int *)(param_1 + 0x24c4);
      if (*(int *)(param_1 + 0x24c4) < 0) {
        fVar21 = fVar21 + _DAT_008c40a0;
      }
      fVar21 = (fVar22 * _DAT_008c4fb4) / fVar21;
      p_Var23 = endl_exref;
      pbVar5 = std::operator<<(local_90,"Average ms/frame: ");
      pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,fVar21);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,p_Var23);
      fVar22 = (float)(((float10)local_134 * (float10)_DAT_008c4fb4) /
                      (-(float10)(longlong)(((ulonglong)DAT_009ab5f4 & 0x80000000) << 0x20) +
                      (float10)(CONCAT44(DAT_009ab5f4,DAT_009ab5f0) & 0x7fffffffffffffff)));
      p_Var23 = endl_exref;
      pbVar5 = std::operator<<(local_90,"Min     ms/frame: ");
      pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,fVar22);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,p_Var23);
      fVar22 = (float)(((float10)local_140 * (float10)_DAT_008c4fb4) /
                      (-(float10)(longlong)(((ulonglong)DAT_009ab5f4 & 0x80000000) << 0x20) +
                      (float10)(CONCAT44(DAT_009ab5f4,DAT_009ab5f0) & 0x7fffffffffffffff)));
      p_Var23 = endl_exref;
      pbVar5 = std::operator<<(local_90,"Max     ms/frame: ");
      pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,fVar22);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,p_Var23);
      p_Var23 = endl_exref;
      pbVar5 = std::operator<<(local_90,"------------------");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,p_Var23);
    }
    fVar22 = (float)*(int *)(param_1 + 0x24c4);
    if (*(int *)(param_1 + 0x24c4) < 0) {
      fVar22 = fVar22 + _DAT_008c40a0;
    }
    __aulldiv();
    __aulldiv();
    __aulldiv();
    __aulldiv(*(undefined4 *)(param_1 + 0x2520));
    uVar14 = __aulldiv(*(undefined4 *)(param_1 + 0x2510),*(undefined4 *)(param_1 + 0x2514),10000);
    dVar18 = -(double)(longlong)((uVar14 >> 0x20 & 0x80000000) << 0x20) +
             (double)(uVar14 & 0x7fffffffffffffff);
    uVar14 = __aulldiv(*(undefined4 *)(param_1 + 0x2500),*(undefined4 *)(param_1 + 0x2504),10000,0);
    pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00580eb0(local_b4,
                          "%-25s %2x: userTime/f = %5.2fms [%5.2f, %5.2f], kernelTime/f = %5.2fms  [%5.2f, %5.2f]\n\n"
                          ,"Process",*(undefined4 *)(param_1 + 0x24d0),
                          (-(double)(longlong)((uVar14 >> 0x20 & 0x80000000) << 0x20) +
                          (double)(uVar14 & 0x7fffffffffffffff)) / (double)fVar22,dVar18);
    std::operator<<(local_90,pbVar6);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_b4);
    puVar7 = (undefined4 *)FUN_0045baf0();
    if (puVar7 != (undefined4 *)0x0) {
      *puVar7 = 0;
    }
    if (puVar7 + 1 != (undefined4 *)0x0) {
      puVar7[1] = 0;
    }
    if (puVar7 + 2 != (undefined4 *)0x0) {
      puVar7[2] = 0;
    }
    *(undefined1 *)(puVar7 + 4) = 1;
    *(undefined1 *)((int)puVar7 + 0x11) = 0;
    *(undefined1 *)((int)puVar7 + 0x11) = 1;
    puVar7[1] = puVar7;
    *puVar7 = puVar7;
    puVar7[2] = puVar7;
    (*pcVar10)();
    piVar11 = *(int **)(param_1 + 0x2534);
    piVar2 = (int *)*piVar11;
    while (piVar2 != piVar11) {
      bVar4 = std::operator!=((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                               *)(piVar2 + 7),"UnknownThread");
      if (bVar4) {
        fVar22 = (float)*(int *)(param_1 + 0x24c4);
        if (*(int *)(param_1 + 0x24c4) < 0) {
          fVar22 = fVar22 + _DAT_008c40a0;
        }
        __aulldiv();
        __aulldiv();
        __aulldiv();
        __aulldiv(piVar2[0x1a]);
        uVar14 = __aulldiv(piVar2[0x16],piVar2[0x17],10000);
        dVar18 = -(double)(longlong)((uVar14 >> 0x20 & 0x80000000) << 0x20) +
                 (double)(uVar14 & 0x7fffffffffffffff);
        uVar14 = __aulldiv(piVar2[0x12],piVar2[0x13],10000,0);
        uVar15 = piVar2[6];
        dVar17 = (-(double)(longlong)((uVar14 >> 0x20 & 0x80000000) << 0x20) +
                 (double)(uVar14 & 0x7fffffffffffffff)) / (double)fVar22;
        pcVar8 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 c_str((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)(piVar2 + 7));
        pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00580eb0(local_b4,
                              "%-25s %2x: userTime/f = %5.2fms [%5.2f, %5.2f], kernelTime/f = %5.2fms  [%5.2f, %5.2f]\n"
                              ,pcVar8,uVar15,dVar17,dVar18);
        std::operator<<(local_90,pbVar6);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_b4);
        FUN_005aa440();
      }
      FUN_004445e0();
      piVar11 = *(int **)(param_1 + 0x2534);
    }
    piVar11 = (int *)**(int **)(param_1 + 0x2534);
    if (piVar11 != *(int **)(param_1 + 0x2534)) {
      do {
        puVar9 = (undefined4 *)FUN_00740a00();
        if (((undefined4 *)*puVar9 == puVar7) &&
           (bVar4 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                     *)(piVar11 + 7),"UnknownThread"), bVar4)) {
          fVar22 = (float)*(int *)(param_1 + 0x24c4);
          if (*(int *)(param_1 + 0x24c4) < 0) {
            fVar22 = fVar22 + _DAT_008c40a0;
          }
          __aulldiv();
          __aulldiv();
          __aulldiv();
          __aulldiv(piVar11[0x1a]);
          uVar14 = __aulldiv(piVar11[0x16],piVar11[0x17],10000);
          dVar18 = -(double)(longlong)((uVar14 >> 0x20 & 0x80000000) << 0x20) +
                   (double)(uVar14 & 0x7fffffffffffffff);
          uVar14 = __aulldiv(piVar11[0x12],piVar11[0x13],10000,0);
          iVar16 = piVar11[6];
          dVar17 = (-(double)(longlong)((uVar14 >> 0x20 & 0x80000000) << 0x20) +
                   (double)(uVar14 & 0x7fffffffffffffff)) / (double)fVar22;
          pcVar8 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                   ::c_str((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            *)(piVar11 + 7));
          pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   FUN_00580eb0(local_b4,
                                "%-25s %2x: userTime/f = %5.2fms [%5.2f, %5.2f], kernelTime/f = %5.2fms  [%5.2f, %5.2f]\n"
                                ,pcVar8,iVar16,dVar17,dVar18);
          std::operator<<(local_90,pbVar6);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_b4);
        }
        if (*(char *)((int)piVar11 + 0x79) == '\0') {
          piVar2 = (int *)piVar11[2];
          if (*(char *)((int)piVar2 + 0x79) == '\0') {
            cVar1 = *(char *)(*piVar2 + 0x79);
            piVar11 = piVar2;
            piVar2 = (int *)*piVar2;
            while (cVar1 == '\0') {
              cVar1 = *(char *)(*piVar2 + 0x79);
              piVar11 = piVar2;
              piVar2 = (int *)*piVar2;
            }
          }
          else {
            cVar1 = *(char *)(piVar11[1] + 0x79);
            piVar3 = (int *)piVar11[1];
            piVar2 = piVar11;
            while ((piVar11 = piVar3, cVar1 == '\0' && (piVar2 == (int *)piVar11[2]))) {
              cVar1 = *(char *)(piVar11[1] + 0x79);
              piVar3 = (int *)piVar11[1];
              piVar2 = piVar11;
            }
          }
        }
      } while (piVar11 != *(int **)(param_1 + 0x2534));
    }
    std::operator<<(local_90,"\n");
    pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00580eb0();
    std::operator<<(local_90,pbVar6);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_b4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffffe84,"");
    FUN_005aaff0(param_1,local_98,param_3);
    pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00580eb0();
    std::operator<<(local_90,pbVar6);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_b4);
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
              (local_98);
    FUN_005aa760();
    FUN_0045bb60();
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    _vbase_destructor_(local_98);
    return param_2;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (param_2,"No profiling data available\n");
  return param_2;
}


