/*
 * Program: BF1942_r.exe
 * Function: FUN_0068e209
 * Entry: 0068e209
 * Naming: address-based
 */


undefined4 FUN_0068e209(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar7;
  int iVar8;
  undefined4 *puVar9;
  float10 fVar10;
  char *pcVar11;
  char *pcVar12;
  float fVar13;
  char *pcVar14;
  undefined1 *puVar15;
  undefined1 local_4c [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int *local_8;
  
  if (((param_1 != (int *)0x0) && ((param_1[1] & 8U) == 0)) && ((param_1[1] & 0x400U) != 0)) {
    *param_2 = param_1;
    puVar3 = (undefined4 *)(**(code **)(*param_1 + 0x34))();
    uVar4 = puVar3[2];
    uVar1 = *puVar3;
    param_2[2] = puVar3[1];
    param_2[1] = uVar1;
    param_2[3] = uVar4;
    puVar3 = (undefined4 *)(**(code **)(*param_1 + 0x3c))();
    puVar9 = param_2 + 4;
    for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar9 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar9 = puVar9 + 1;
    }
    uVar4 = FUN_0068b865();
    param_2[0x30] = uVar4;
    piVar2 = (int *)param_1[0x17];
    param_2[0x31] = piVar2;
    if (piVar2 != (int *)0x0) {
      local_8 = piVar2;
      fVar10 = (float10)thunk_FUN_00428c37();
      fVar10 = (float10)thunk_FUN_004273e3((float)fVar10);
      if (fVar10 <= (float10)10000.0) {
        uVar4 = (**(code **)(*piVar2 + 0x1c))();
        FUN_00727b25(uVar4);
        FUN_00727cc9(param_2 + 4);
        puVar15 = local_4c;
        (**(code **)(*piVar2 + 0x1c))(puVar15);
        puVar3 = (undefined4 *)FUN_00634cdf(puVar15);
        param_2[0x14] = *puVar3;
        param_2[0x15] = puVar3[1];
        param_2[0x16] = puVar3[2];
        FUN_00576dd8(param_2 + 0x14);
        thunk_FUN_0046e299(param_2 + 1);
        (**(code **)(*local_8 + 0x1c))();
        fVar10 = (float10)FUN_0068e1b9();
        param_2[0x17] = (float)fVar10;
        if ((float10)20000.0 < fVar10) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_40,"Engine\\ToolRayTracer\\RayTracer.cpp");
          piVar2 = (int *)param_1[0x13];
          iVar8 = FUN_006018db(0,local_40,0x21d,local_24);
          fVar13 = (float)param_2[0x17];
          pcVar14 = " which is >20000m, clamping";
          pcVar12 = "\" has radius of ";
          pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (**(code **)(*piVar2 + 0x14))();
          pcVar11 = "\" of template \"";
          pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (**(code **)(*param_1 + 0x2c))();
          pbVar7 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                   (iVar8 + 0x40),"Object \"");
          pbVar7 = std::operator<<(pbVar7,pbVar6);
          pbVar7 = std::operator<<(pbVar7,pcVar11);
          pbVar7 = std::operator<<(pbVar7,pbVar5);
          pbVar7 = std::operator<<(pbVar7,pcVar12);
          pbVar7 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                             (pbVar7,fVar13);
          std::operator<<(pbVar7,pcVar14);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
          param_2[0x17] = 0x469c4000;
        }
        return 1;
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_24,"Engine\\ToolRayTracer\\RayTracer.cpp");
      piVar2 = (int *)param_1[0x13];
      iVar8 = FUN_006018db(0,local_24,0x209,local_40);
      pcVar14 = ", ignoring object";
      pcVar12 = "\" is placed way outside the track at position ";
      pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(*piVar2 + 0x14))();
      pcVar11 = "\" of template \"";
      pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(*param_1 + 0x2c))();
      pbVar7 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar8 + 0x40),
                               "Object \"");
      pbVar7 = std::operator<<(pbVar7,pbVar6);
      pbVar7 = std::operator<<(pbVar7,pcVar11);
      pbVar7 = std::operator<<(pbVar7,pbVar5);
      std::operator<<(pbVar7,pcVar12);
      pbVar7 = (basic_ostream<char,struct_std::char_traits<char>_> *)thunk_FUN_0043ce59();
      std::operator<<(pbVar7,pcVar14);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    }
  }
  return 0;
}


