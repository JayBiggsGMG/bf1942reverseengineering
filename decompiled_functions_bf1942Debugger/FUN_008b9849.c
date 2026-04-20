/*
 * Program: BF1942_r.exe
 * Function: FUN_008b9849
 * Entry: 008b9849
 * Naming: address-based
 */


float10 FUN_008b9849(undefined4 param_1,undefined4 param_2,float param_3,undefined4 param_4,
                    float param_5,float param_6,int param_7)

{
  char cVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int *in_ECX;
  int *in_EDX;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  int local_10;
  int *local_c;
  int local_8;
  
  if (in_EDX + 9 == (int *)0x0) {
    local_c = (int *)0x0;
  }
  else {
    local_c = (int *)in_EDX[9];
  }
  if (local_c == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_2c,"pObjPhysical");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_48,"AIBotBehaviour\\VehicleUrgencyCalculator.cpp");
    local_8 = FUN_006018db(3,local_48,0x86,local_2c);
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*(int *)in_EDX[8] + 0x90))();
    pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),
                             "Physical plugin missing: ");
    std::operator<<(pbVar3,pbVar2);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  }
  if (in_EDX == (int *)0xffffffdc) {
    local_8 = 0;
  }
  else {
    local_8 = in_EDX[0xc];
  }
  if (local_8 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_48,"pObjUnit");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_2c,"AIBotBehaviour\\VehicleUrgencyCalculator.cpp");
    local_10 = FUN_006018db(3,local_2c,0x89,local_48);
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*(int *)in_EDX[8] + 0x90))();
    pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_10 + 0x40)
                             ,"Unit plugin missing: ");
    std::operator<<(pbVar3,pbVar2);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
  }
  if ((((param_3._0_1_ == '\0') || (cVar1 = FUN_0082a66b(), cVar1 == '\0')) ||
      (cVar1 = FUN_008b8510(param_7), cVar1 != '\0')) && (cVar1 = FUN_008b8d33(), cVar1 == '\0')) {
    fVar7 = (float10)FUN_008b8d8c(param_7,param_1,param_2,param_3,param_4);
    uVar4 = (**(code **)(*in_ECX + 0xdc))(param_3,param_4);
    fVar8 = (float10)FUN_008b8a61(uVar4,param_3,param_4);
    fVar9 = (float10)(**(code **)(*local_c + 0x10))();
    fVar9 = (float10)FUN_008aa343((float)fVar9);
    param_3 = (float)((float10)(float)in_EDX[5] +
                     fVar9 * (float10)(float)(fVar8 * (float10)param_6 +
                                             (float10)(float)(((float10)param_5 + (float10)0.15) *
                                                             fVar7)));
    fVar7 = (float10)(**(code **)(*DAT_00d35240 + 4))();
    fVar8 = (float10)(**(code **)(*in_ECX + 0x18c))();
    fVar8 = (float10)(float)fVar7 - fVar8;
    if ((float10)15.0 <= fVar8) {
      (**(code **)(*in_ECX + 0x180))();
    }
    else {
      uVar4 = (**(code **)(*in_ECX + 0x188))();
      piVar5 = (int *)FUN_007f13a4(uVar4);
      if (piVar5 == in_EDX) {
        param_3 = (float)fVar8 * param_3 * 0.06667;
      }
    }
    iVar6 = (**(code **)(*in_EDX + 0x2c))();
    if (iVar6 == param_7) {
      fVar8 = (float10)FUN_008b84e5();
      fVar8 = (float10)(float)fVar7 - fVar8;
      if (fVar8 < (float10)15.0) {
        return fVar8 * (float10)param_3 * (float10)0.06667;
      }
    }
    fVar7 = (float10)param_3;
  }
  else {
    fVar7 = (float10)0.0;
  }
  return fVar7;
}


