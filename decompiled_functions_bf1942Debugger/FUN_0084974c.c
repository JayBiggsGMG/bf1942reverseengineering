/*
 * Program: BF1942_r.exe
 * Function: FUN_0084974c
 * Entry: 0084974c
 * Naming: address-based
 */


void FUN_0084974c(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  float *pfVar6;
  int in_ECX;
  float10 fVar7;
  float10 fVar8;
  char *pcVar9;
  _func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
  *p_Var10;
  char *pcVar11;
  _func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
  *p_Var12;
  char *pcVar13;
  _func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
  *p_Var14;
  char *pcVar15;
  _func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
  *p_Var16;
  char *pcVar17;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  int local_8;
  
  if (*(char *)(in_ECX + 0x1c) == '\0') {
    local_8 = in_ECX;
    piVar1 = (int *)(**(code **)(*param_1 + 0x10))();
    piVar1 = (int *)(**(code **)(*piVar1 + 0x24))(0xc4a4,0xc4a4);
    if (piVar1 == (int *)0x0) {
      fVar8 = (float10)1e+06;
    }
    else {
      fVar7 = (float10)(**(code **)(*piVar1 + 0x1c))();
      fVar8 = (float10)(**(code **)(*piVar1 + 0x2c))();
      fVar8 = (float10)(float)fVar7 - fVar8;
    }
    *(float *)(in_ECX + 4) = (float)fVar8;
    piVar1 = (int *)(**(code **)(*param_1 + 0x10))();
    piVar1 = (int *)(**(code **)(*piVar1 + 0x24))(0xc422,0xc422);
    if (piVar1 == (int *)0x0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"AIKnowledge\\AITemplatePhysical.cpp");
      iVar3 = (**(code **)(*param_1 + 0x10))();
      piVar1 = *(int **)(iVar3 + 0x4c);
      iVar3 = FUN_006018db(2,local_3c,0x70,local_58);
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(*piVar1 + 0x14))();
      pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                               "IPhysicsNode not available for object of template: ");
      std::operator<<(pbVar5,pbVar4);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
    }
    else {
      fVar8 = (float10)(**(code **)(*piVar1 + 0xa0))();
      *(float *)(in_ECX + 8) = (float)fVar8;
    }
    iVar3 = *DAT_00d35248;
    uVar2 = (**(code **)(*param_1 + 0x10))();
    piVar1 = (int *)(**(code **)(iVar3 + 0xec))(uVar2);
    if (piVar1 == (int *)0x0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"pGeometry != 0");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_58,"AIKnowledge\\AITemplatePhysical.cpp");
      iVar3 = (**(code **)(*param_1 + 0x10))();
      piVar1 = *(int **)(iVar3 + 0x4c);
      iVar3 = FUN_006018db(3,local_58,0x76,local_3c);
      pcVar17 = "Don\'t come buggering me about it.";
      pcVar15 = "and/or made headless changes in .con-files without respecting the AI,";
      pcVar13 = " an AI problem. It is you who has buggered up the freaking collision mesh,";
      pcVar11 = "This is NOT, I repeat NOT,";
      pcVar9 = ".";
      p_Var10 = endl_exref;
      p_Var12 = endl_exref;
      p_Var14 = endl_exref;
      p_Var16 = endl_exref;
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(*piVar1 + 0x14))();
      pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                               "No valid geometry found in: ");
      pbVar5 = std::operator<<(pbVar5,pbVar4);
      pbVar5 = std::operator<<(pbVar5,pcVar9);
      pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,p_Var10);
      pbVar5 = std::operator<<(pbVar5,pcVar11);
      pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,p_Var12);
      pbVar5 = std::operator<<(pbVar5,pcVar13);
      pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,p_Var14);
      pbVar5 = std::operator<<(pbVar5,pcVar15);
      pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,p_Var16);
      std::operator<<(pbVar5,pcVar17);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    }
    else {
      pfVar6 = (float *)(**(code **)(*piVar1 + 0x1c))();
      local_14 = *pfVar6;
      local_10 = pfVar6[1];
      local_c = pfVar6[2];
      local_20 = pfVar6[3];
      local_1c = pfVar6[4];
      local_18 = pfVar6[5];
      *(float *)(local_8 + 0xc) =
           (local_18 - local_c) * (local_1c - local_10) * (local_20 - local_14);
      fVar8 = (float10)(**(code **)(*piVar1 + 0x20))();
      *(float *)(local_8 + 0x14) = (float)fVar8;
    }
    *(undefined1 *)(local_8 + 0x1c) = 1;
  }
  return;
}


