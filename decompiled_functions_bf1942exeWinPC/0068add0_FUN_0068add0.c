// Function: FUN_0068add0
// Address: 0068add0


void FUN_0068add0(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  undefined4 uVar7;
  int iVar8;
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar9;
  float unaff_retaddr;
  undefined *puVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  _func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
  *p_Var15;
  char *pcVar16;
  longlong lVar17;
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
  abStack_154 [28];
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_138 [8]
  ;
  basic_ostream<char,struct_std::char_traits<char>_> abStack_130 [100];
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_cc [60]
  ;
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_90 [8];
  basic_ostream<char,struct_std::char_traits<char>_> abStack_88 [136];
  
  iVar8 = 0;
  if (*(int **)(param_3 + 4) != (int *)0x0) {
    iVar8 = **(int **)(param_3 + 4);
  }
  piVar3 = (int *)(**(code **)(**(int **)(iVar8 + 8) + 8))();
  puVar4 = (undefined4 *)(**(code **)(*piVar3 + 0x70))();
  pbVar9 = abStack_154;
  for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
    *(undefined4 *)pbVar9 = *puVar4;
    puVar4 = puVar4 + 1;
    pbVar9 = pbVar9 + 4;
  }
  if ((int *)piVar3[0x14] != (int *)0x0) {
    iVar8 = (**(code **)(*(int *)piVar3[0x14] + 8))();
    if (iVar8 != 0) {
      FUN_005f7590();
      cVar2 = FUN_00618eb0();
      if (cVar2 != '\0') {
        floor((double)unaff_retaddr);
        FUN_00804af0();
        FUN_0040f570();
        std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_90,3);
        lVar17 = ZEXT48(endl_exref) << 0x20;
        pcVar16 = " ";
        FUN_00488e50();
        FUN_006191b0();
        std::operator<<(abStack_88,"ObjectTemplate.setRotation ");
        pbVar5 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_0041ac70();
        pbVar5 = std::operator<<(pbVar5,pcVar16);
        pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                           (pbVar5,(uint)lVar17);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                  (pbVar5,(_func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
                           *)((ulonglong)lVar17 >> 0x20));
        iVar1 = *DAT_009a9420;
        std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
                  (abStack_90);
        (**(code **)(iVar1 + 4))();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &stack0xfffffe58);
        (**(code **)(*piVar3 + 0x74))();
        std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_138,3);
        p_Var15 = endl_exref;
        pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (**(code **)(**(int **)(iVar8 + 0x4c) + 0x14))();
        pbVar5 = std::operator<<(abStack_130,"objectAssembler.addModifiedTemplate ");
        pbVar5 = std::operator<<(pbVar5,pbVar6);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,p_Var15);
        iVar8 = *DAT_009a9420;
        uVar14 = 0;
        uVar13 = 0;
        uVar12 = 0;
        uVar11 = 0;
        puVar10 = &DAT_009a9428;
        uVar7 = std::
                basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                str(abStack_138);
        (**(code **)(iVar8 + 4))(uVar7,puVar10,uVar11,uVar12,uVar13,uVar14);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &stack0xfffffe38);
        std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        _vbase_destructor_(abStack_154);
        std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        _vbase_destructor_(abStack_cc);
      }
    }
  }
  return;
}


