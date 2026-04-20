/*
 * Program: BF1942_r.exe
 * Function: FUN_006fa359
 * Entry: 006fa359
 * Naming: address-based
 */


undefined4
FUN_006fa359(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            int *param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *piVar9;
  int in_ECX;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  char *pcVar10;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_64 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  piVar9 = param_2;
  iVar2 = (**(code **)(*param_2 + 0x14))();
  if (iVar2 == 1) {
    local_c = 0;
  }
  else {
    local_c = (**(code **)(*piVar9 + 0x14))();
  }
  if (*(char *)(in_ECX + 0x39) == '\0') {
    local_c = 1;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c,param_1);
  param_2 = (int *)(**(code **)(*piVar9 + 0x10))();
  FUN_006f9cb1(&local_8,&param_2);
  if (local_8 != *(int *)(in_ECX + 0x78)) {
    param_2 = *(int **)(local_8 + 0x10);
  }
  piVar3 = (int *)(**(code **)(*piVar9 + 8))(0x7a12f);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)(**(code **)(*piVar9 + 8))(0x7a130);
    if (piVar3 != (int *)0x0) {
      uVar4 = (**(code **)(*piVar3 + 0x18))();
      uVar6 = (**(code **)(*piVar3 + 0x1c))();
      uVar7 = (**(code **)(*piVar3 + 0x20))();
      iVar2 = (int)param_2;
      param_2 = (int *)*DAT_00c549c4;
      uVar8 = (**(code **)(*piVar9 + 0x14))(iVar2,1,local_2c);
      uVar4 = (**(code **)((int)param_2 + 0xb8))(uVar4,uVar6,uVar7,uVar8);
      goto LAB_006fa4e7;
    }
    piVar9 = (int *)(**(code **)(*piVar9 + 8))(0x7a131);
    if (piVar9 != (int *)0x0) {
      iVar2 = *DAT_00c549c4;
      uVar4 = (**(code **)(*piVar9 + 0x18))(local_c,param_2,1,local_2c);
      uVar4 = (**(code **)(iVar2 + 0xbc))(uVar4);
      goto LAB_006fa4e7;
    }
LAB_006fa4e5:
    uVar4 = 0;
  }
  else {
    local_8 = (**(code **)(*piVar3 + 0x18))();
    local_10 = (**(code **)(*piVar3 + 0x1c))();
    cVar1 = FUN_006f8069();
    uVar4 = extraout_EDX;
    if ((cVar1 == '\0') ||
       (cVar1 = FUN_006f8069(), uVar4 = extraout_EDX_00, uVar6 = 1, cVar1 == '\0')) {
      if (*(int *)(in_ECX + 0x44) == 5) {
        uVar6 = 0x21;
        local_c = uVar4;
      }
      else {
        if (*(int *)(in_ECX + 0x44) != 4) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_64,"Engine\\RendTexture\\TextureManager.cpp");
          iVar2 = FUN_006018db(0,local_64,0x389,local_48);
          pcVar10 = "\"";
          pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                   (iVar2 + 0x40),"Ignoring non-pow2 texture \"");
          pbVar5 = std::operator<<(pbVar5,param_1);
          std::operator<<(pbVar5,pcVar10);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
          goto LAB_006fa4e5;
        }
        FUN_006f8046();
        FUN_006f8046();
        uVar6 = 1;
      }
    }
    uVar4 = 0;
    if (param_3 != (int *)0x0) {
      uVar4 = (**(code **)(*param_3 + 8))(0x7a125);
    }
    uVar4 = (**(code **)(*DAT_00c549c4 + 0xb4))
                      (local_8,local_10,local_c,param_2,uVar6,local_2c,uVar4);
  }
LAB_006fa4e7:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  return uVar4;
}


