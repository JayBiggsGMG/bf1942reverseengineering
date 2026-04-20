/*
 * Program: BF1942_r.exe
 * Function: FUN_005f75f5
 * Entry: 005f75f5
 * Naming: address-based
 */


void FUN_005f75f5(float param_1)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar6;
  int *in_ECX;
  char *pcVar7;
  char *pcVar8;
  float fVar9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  int *local_c;
  int local_8;
  
  uVar2 = (**(code **)(*in_ECX + 0x6c))();
  if ((((uVar2 & 4) != 0) || (uVar2 = (**(code **)(*in_ECX + 0x6c))(), (uVar2 & 2) != 0)) &&
     (piVar3 = (int *)(**(code **)(*(int *)in_ECX[4] + 0x24))(0x492fe0fe,0x492fe0fe),
     piVar3 != (int *)0x0)) {
    local_c = piVar3;
    if ((10000.0 < param_1) || (param_1 < -10000.0)) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_28,"Engine\\WorldPhysics\\Response.cpp");
      piVar1 = *(int **)(in_ECX[4] + 0x4c);
      iVar4 = (**(code **)(*piVar3 + 0x1c))();
      local_8 = FUN_006018db(0,local_28,0x3df,local_44);
      fVar9 = *(float *)(iVar4 + 0x10) - *(float *)(iVar4 + 4);
      pcVar8 = " boundingBoxSize:";
      pcVar7 = ": CPFIX angle:";
      pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(*piVar1 + 0x14))();
      pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                               (local_8 + 0x40),pbVar5);
      pbVar6 = std::operator<<(pbVar6,pcVar7);
      pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,param_1);
      pbVar6 = std::operator<<(pbVar6,pcVar8);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,fVar9);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
      param_1 = 0.0;
    }
    iVar4 = (**(code **)(*local_c + 0x1c))();
    fVar9 = (*(float *)(iVar4 + 0x10) - *(float *)(iVar4 + 4)) * 0.5;
    if (fVar9 < 0.05) {
      fVar9 = 0.05;
    }
    fVar9 = param_1 / fVar9 + (float)in_ECX[0x30];
    in_ECX[0x30] = (int)fVar9;
    if (360.0 < fVar9) {
      in_ECX[0x30] = (int)(fVar9 - 360.0);
    }
    if ((float)in_ECX[0x30] < -360.0) {
      in_ECX[0x30] = (int)((float)in_ECX[0x30] + 360.0);
    }
    FUN_0057f673(in_ECX[0x30]);
  }
  return;
}


