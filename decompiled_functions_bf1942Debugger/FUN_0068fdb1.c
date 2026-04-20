/*
 * Program: BF1942_r.exe
 * Function: FUN_0068fdb1
 * Entry: 0068fdb1
 * Naming: address-based
 */


void FUN_0068fdb1(int *param_1,undefined4 param_2)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  char *pcVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  float fVar8;
  char *pcVar9;
  float fVar10;
  char *pcVar11;
  float fVar12;
  undefined4 uVar13;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_88 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_6c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_50 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_34 [28];
  int local_18;
  float local_14;
  float local_10 [2];
  float local_8;
  
  for (piVar7 = param_1; piVar7 != (int *)0x0; piVar7 = (int *)piVar7[0x15]) {
    param_1 = piVar7;
    if ((piVar7[0x17] != 0) && ((int *)piVar7[0x13] != (int *)0x0)) {
      this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*(int *)piVar7[0x13] + 0x14))();
      pcVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str(this);
      iVar2 = _strnicmp(pcVar1,"lamp:",5);
      if (iVar2 == 0) {
        local_18 = 0;
        local_8 = 10.0;
        local_10[0] = 10.0;
        local_14 = 1.0;
        iVar2 = sscanf(pcVar1 + 5,"%d_radius:%f_fov:%f_intensity:%f",&local_18,&local_8,local_10,
                       &local_14);
        if (iVar2 != 4) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_34,"Engine\\ToolRayTracer\\RayTracer.cpp");
          iVar2 = FUN_006018db(4,local_34,0x300,local_6c);
          pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                   (iVar2 + 0x40),"lamp light format error: ");
          std::operator<<(pbVar3,pcVar1);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c);
        }
        (**(code **)(*piVar7 + 0x58))();
        FUN_004e1030(&param_1);
        FUN_0068fc9b();
        puVar4 = (undefined4 *)FUN_0068c8e2();
        piVar7 = param_1;
        *(undefined1 *)(puVar4 + 4) = 1;
        iVar2 = (**(code **)(*param_1 + 0x3c))();
        uVar13 = *(undefined4 *)(iVar2 + 0x38);
        uVar6 = *(undefined4 *)(iVar2 + 0x30);
        puVar4[1] = *(undefined4 *)(iVar2 + 0x34);
        *puVar4 = uVar6;
        puVar4[2] = uVar13;
        puVar4[3] = local_8;
        *(undefined1 *)(puVar4 + 0xc) = 1;
        puVar4[9] = 0x3f800000;
        puVar4[10] = local_10[0];
        puVar4[8] = 0x3f800000;
        *(undefined1 *)((int)puVar4 + 0x31) = 1;
        puVar4[0xb] = local_8;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_88,"Engine\\ToolRayTracer\\RayTracer.cpp");
        iVar5 = FUN_006018db(0,local_88,0x315,local_50);
        pcVar11 = " intensity:";
        pcVar9 = " fov:";
        pcVar1 = " Radius:";
        iVar2 = local_18;
        fVar8 = local_8;
        fVar10 = local_10[0];
        fVar12 = local_14;
        pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar5 + 0x40),"addLamp ");
        pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,iVar2);
        pbVar3 = std::operator<<(pbVar3,pcVar1);
        pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,fVar8);
        pbVar3 = std::operator<<(pbVar3,pcVar9);
        pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,fVar10);
        pbVar3 = std::operator<<(pbVar3,pcVar11);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,fVar12);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_88);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
      }
    }
    uVar13 = param_2;
    uVar6 = (**(code **)(*piVar7 + 0x78))(param_2);
    FUN_0068fdb1(uVar6,uVar13);
  }
  return;
}


