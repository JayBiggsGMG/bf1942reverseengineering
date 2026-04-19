// Function: FUN_0068ce50
// Address: 0068ce50


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0068ce50(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *puVar5;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar6;
  undefined4 uVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar8;
  undefined4 *puVar9;
  float unaff_retaddr;
  undefined *puVar10;
  _func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
  *p_Var11;
  float *pfVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  char *pcVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined1 *puVar19;
  undefined4 uStack_18c;
  int iStack_188;
  float afStack_17c [3];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_170 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_154 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_148 [16];
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_138 [8]
  ;
  basic_ostream<char,struct_std::char_traits<char>_> abStack_130 [32];
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
  abStack_110 [124];
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_94 [8];
  basic_ostream<char,struct_std::char_traits<char>_> abStack_8c [4];
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
  abStack_88 [136];
  
  puVar5 = *(undefined4 **)(param_3 + 4);
  if (puVar5 == (undefined4 *)0x0) {
    puVar9 = (undefined4 *)0x0;
  }
  else {
    puVar9 = (undefined4 *)*puVar5;
  }
  if (puVar9 != puVar5) {
    do {
      piVar3 = (int *)(**(code **)(*(int *)puVar9[2] + 8))(DAT_008dcbe0);
      if (piVar3 == (int *)0x0) {
        return;
      }
      if ((int *)piVar3[0x14] == (int *)0x0) {
        return;
      }
      uVar4 = (**(code **)(*(int *)piVar3[0x14] + 8))(DAT_008dcbe0);
      if (uVar4 == 0) {
        return;
      }
      FUN_005f7590(*(undefined4 *)(uVar4 + 0x4c));
      uStack_18c = 0;
      cVar2 = FUN_00618eb0(&uStack_18c);
      if (cVar2 == '\0') {
        return;
      }
      if (_DAT_008c41ac <= unaff_retaddr) {
        if (unaff_retaddr <= _DAT_008c41ac) {
          unaff_retaddr = 0.0;
        }
        else {
          unaff_retaddr = -*(float *)(*(int *)(iStack_188 + 0x7c) + *(int *)(iStack_188 + 0x6c) * 4)
          ;
        }
      }
      else {
        unaff_retaddr = *(float *)(*(int *)(iStack_188 + 0x7c) + *(int *)(iStack_188 + 0x6c) * 4);
      }
      (**(code **)(*piVar3 + 0x68))();
      afStack_17c[0] = unaff_retaddr * *(float *)(param_1 + 8);
      puVar19 = &stack0xfffffe64;
      (**(code **)(*piVar3 + 0x6c))();
      std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_94,3);
      puVar5 = (undefined4 *)(**(code **)(*piVar3 + 0x68))();
      pcVar15 = " ";
      p_Var11 = endl_exref;
      FUN_006191b0(*puVar5,puVar5[1],puVar5[2],0x3c23d70a);
      std::operator<<(abStack_8c,"ObjectTemplate.setPosition ");
      pbVar6 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_0041ac70();
      pbVar6 = std::operator<<(pbVar6,pcVar15);
      pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,uVar4);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,p_Var11);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 afStack_17c);
      iVar1 = *DAT_009a9420;
      uVar18 = 0;
      uVar17 = 0;
      uVar16 = 0;
      uVar14 = 0;
      uVar13 = 0;
      pfVar12 = afStack_17c;
      uVar7 = std::
              basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              str(abStack_94);
      (**(code **)(iVar1 + 4))(uVar7,pfVar12,uVar13,uVar14,uVar16,uVar17,uVar18);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_154);
      std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_138,3);
      p_Var11 = endl_exref;
      pbVar8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(**(int **)(puVar19 + 0x4c) + 0x14))();
      pbVar6 = std::operator<<(abStack_130,"objectAssembler.addModifiedTemplate ");
      pbVar6 = std::operator<<(pbVar6,pbVar8);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,p_Var11);
      iVar1 = *DAT_009a9420;
      uVar18 = 0;
      uVar17 = 0;
      uVar16 = 0;
      uVar14 = 0;
      uVar13 = 0;
      puVar10 = &DAT_009a9428;
      uVar7 = std::
              basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              str(abStack_138);
      (**(code **)(iVar1 + 4))(uVar7,puVar10,uVar13,uVar14,uVar16,uVar17,uVar18);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_148);
      std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      _vbase_destructor_(abStack_110);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_170);
      std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      _vbase_destructor_(abStack_88);
      puVar9 = (undefined4 *)*puVar9;
    } while (puVar9 != *(undefined4 **)(param_3 + 4));
  }
  return;
}


