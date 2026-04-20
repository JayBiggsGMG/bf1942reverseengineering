/*
 * Program: BF1942_r.exe
 * Function: FUN_008c50ba
 * Entry: 008c50ba
 * Naming: address-based
 */


uint FUN_008c50ba(float param_1,float param_2,float param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,float param_8)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  uint extraout_EAX;
  undefined4 *puVar4;
  float *pfVar5;
  uint uVar6;
  int *in_EDX;
  float10 fVar7;
  float fVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_8c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_70 [28];
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  int *local_c;
  int *local_8;
  
  local_24 = 0.0;
  local_20 = 0.0;
  local_1c = 0.0;
  if (in_EDX == (int *)0xffffffdc) {
    local_c = (int *)0x0;
  }
  else {
    local_c = (int *)in_EDX[0xb];
  }
  if (local_c == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70,"false");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_8c,"AIPlanInterpreter\\PlaneControl.cpp");
    iVar3 = FUN_006018db(3,local_8c,0x4d,local_70);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                    "Flying bot with no mobile plugin.");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_8c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70);
    uVar6 = extraout_EAX & 0xffffff00;
  }
  else {
    iVar3 = (**(code **)(*in_EDX + 0x24))();
    piVar1 = DAT_00d35248;
    local_34 = *(float *)(iVar3 + 0x30) - param_1;
    fVar8 = *(float *)(iVar3 + 0x38) - param_3;
    local_28 = local_34 * local_34 + fVar8 * fVar8;
    local_48 = iVar3;
    if (local_28 < 10000.0) {
      fVar8 = param_3;
      fVar7 = (float10)(**(code **)(*DAT_00d35248 + 0x98))(param_1,param_3);
      fVar7 = (float10)(**(code **)(*piVar1 + 0xb0))(param_1,param_3,(float)fVar7);
      fVar7 = (float10)FUN_004ef93d((float)fVar7,fVar8);
      fVar7 = (float10)FUN_004ef93d(*(undefined4 *)(iVar3 + 0x34),(float)(fVar7 + (float10)param_8))
      ;
      fVar7 = ((float10)param_2 - fVar7) * (float10)local_28 * (float10)0.0001 + fVar7;
      if ((float10)param_2 < fVar7) {
        param_2 = (float)fVar7;
      }
    }
    local_18 = 0.0;
    local_14 = 0.0;
    local_10 = 0.0;
    puVar4 = (undefined4 *)(**(code **)(*in_EDX + 0x18))();
    local_54 = *puVar4;
    uStack_50 = puVar4[1];
    uStack_4c = puVar4[2];
    pfVar5 = (float *)(**(code **)(*local_c + 0x10))();
    local_34 = *pfVar5;
    local_30 = pfVar5[1];
    local_2c = pfVar5[2];
    local_18 = local_34;
    local_14 = local_30;
    local_10 = local_2c;
    fVar7 = (float10)(**(code **)(*local_c + 0x18))();
    local_44 = (float)fVar7;
    if (fVar7 != (float10)0.0) {
      fVar7 = (float10)1 / fVar7;
      local_18 = (float)((float10)local_18 * fVar7);
      local_14 = (float)((float10)local_14 * fVar7);
      local_10 = (float)((float10)local_10 * fVar7);
    }
    local_18 = local_18 * 100.0;
    local_14 = local_14 * 100.0;
    local_10 = local_10 * 100.0;
    cVar2 = (**(code **)(*local_8 + 0x17c))();
    cVar2 = '\x01' - (cVar2 != '\0');
    local_28 = (float)CONCAT31(local_28._1_3_,cVar2);
    if (((cVar2 != '\0') &&
        (fVar7 = (float10)(**(code **)(*in_EDX + 0x20))(), (float10)50.0 < fVar7)) &&
       (fVar7 = (float10)FUN_00833d09(), (float10)0.5 < (float10)local_44 / fVar7)) {
      (**(code **)(*local_8 + 0x178))();
    }
    fVar7 = (float10)(**(code **)(*in_EDX + 0x1c))(&local_18);
    local_8 = (int *)(float)fVar7;
    if (local_14 < -50.0) {
      local_40 = local_34;
      local_3c = 0.0;
      local_38 = local_2c;
      thunk_FUN_0042be2c();
      local_40 = local_40 * 100.0;
      local_3c = local_3c * 100.0;
      local_38 = local_38 * 100.0;
      local_34 = local_40;
      local_30 = local_3c;
      local_2c = local_38;
      fVar7 = (float10)(**(code **)(*in_EDX + 0x1c))(&local_40);
      fVar7 = (float10)FUN_006038ce(local_8,(float)fVar7);
      local_8 = (int *)(float)fVar7;
    }
    if (local_28._0_1_ != '\0') {
      param_2 = 200.0;
    }
    pfVar5 = (float *)thunk_FUN_0046e4f4(&local_34,&param_1);
    local_24 = *pfVar5;
    local_20 = pfVar5[1];
    local_1c = pfVar5[2];
    fVar7 = (float10)thunk_FUN_004273e3(local_24 * local_24 +
                                        local_20 * local_20 + local_1c * local_1c);
    param_3 = (float)fVar7;
    if (fVar7 == (float10)0.0) {
      iVar3 = (**(code **)(*in_EDX + 0x24))();
      local_20 = *(float *)(iVar3 + 0x24);
      local_24 = *(float *)(iVar3 + 0x20);
      local_1c = *(float *)(iVar3 + 0x28);
    }
    else {
      fVar8 = 1.0 / param_3;
      local_24 = local_24 * fVar8;
      local_20 = local_20 * fVar8;
      local_1c = local_1c * fVar8;
    }
    if (in_EDX == (int *)0xffffffdc) {
      iVar3 = 0;
    }
    else {
      iVar3 = in_EDX[0xe];
    }
    uVar6 = FUN_008c4314(param_3,local_48,param_8 - (float)local_8,param_8,local_28,param_5,param_6,
                         param_7,local_c,iVar3,0x3f800000,local_44,0);
  }
  return uVar6;
}


