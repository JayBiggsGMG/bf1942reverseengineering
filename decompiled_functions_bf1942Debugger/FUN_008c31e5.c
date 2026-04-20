/*
 * Program: BF1942_r.exe
 * Function: FUN_008c31e5
 * Entry: 008c31e5
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_008c31e5(float param_1,float param_2,int param_3,undefined4 param_4,undefined4 param_5,
            float param_6)

{
  bool bVar1;
  float fVar2;
  char cVar3;
  float *pfVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int *in_ECX;
  float *in_EDX;
  int *piVar8;
  float10 fVar9;
  float10 fVar10;
  float fVar11;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_78 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  undefined4 local_40;
  undefined4 local_3c;
  float local_38;
  float *local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  undefined1 local_18 [4];
  undefined4 local_14;
  float local_10;
  int *local_c;
  int *local_8;
  
  if (in_ECX == (int *)0xffffffdc) {
    piVar8 = (int *)0x0;
  }
  else {
    piVar8 = (int *)in_ECX[0xb];
  }
  local_34 = in_EDX;
  if (piVar8 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_78,"botMobile");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_5c,"AIPlanInterpreter\\BoatControl.cpp");
    FUN_006018db(3,local_5c,0x48,local_78);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_78);
  }
  fVar9 = (float10)(**(code **)(*piVar8 + 0x18))();
  local_1c = (float)fVar9;
  (**(code **)(*piVar8 + 0x10))();
  pfVar4 = (float *)(**(code **)(*piVar8 + 0x14))();
  iVar5 = (**(code **)(*in_ECX + 0x24))();
  local_38 = *pfVar4 * *(float *)(iVar5 + 0x10) +
             *(float *)(iVar5 + 0x14) * pfVar4[1] + *(float *)(iVar5 + 0x18) * pfVar4[2];
  local_40 = 0;
  local_3c = 0;
  local_24 = 0.0;
  local_20 = 0.0;
  local_30 = 0.0;
  local_2c = 0.0;
  (**(code **)(*in_ECX + 0x18))();
  FUN_00847022();
  (**(code **)(*in_ECX + 0x28))(local_18);
  FUN_00847041();
  FUN_008470a0();
  FUN_0070d050();
  iVar5 = *DAT_00d34f40;
  local_c = DAT_00d34f40;
  uVar6 = FUN_0082a68d();
  iVar5 = (**(code **)(iVar5 + 0xbc))(uVar6);
  local_c = *(int **)(iVar5 + 0xc508);
  iVar5 = (**(code **)(*in_ECX + 0x18))();
  puVar7 = (undefined4 *)(**(code **)(*in_ECX + 0x18))();
  local_14 = *puVar7;
  local_10 = *(float *)(iVar5 + 8);
  iVar5 = *DAT_00d34f40;
  local_8 = DAT_00d34f40;
  uVar6 = FUN_0082a68d(&local_14);
  cVar3 = (**(code **)(iVar5 + 0x84))(uVar6);
  local_8 = local_c;
  if (cVar3 != '\0') {
    iVar5 = *DAT_00d34f40;
    local_8 = DAT_00d34f40;
    uVar6 = (**(code **)(*in_ECX + 0x18))();
    uVar6 = FUN_0082a68d(uVar6);
    local_8 = (int *)(**(code **)(iVar5 + 0xc4))(uVar6);
  }
  fVar9 = (float10)thunk_FUN_004273cc(param_2);
  local_10 = (float)fVar9;
  (**(code **)(*(int *)in_ECX[8] + 0xb0))();
  if ((param_1 != 0.0) && ((*(int *)(param_3 + 100) != 0 || (local_10 <= _DAT_00d38060 * 30.0)))) {
    if (param_1 != param_6) {
      param_2 = param_2 * -1.0;
    }
    fVar9 = (float10)FUN_00833d09();
    if ((int)local_c < (int)local_8) {
      bVar1 = _DAT_00d38060 * 50.0 < local_10;
      if ((int)local_c + 1 < (int)local_8) {
        if (bVar1) {
LAB_008c347c:
          fVar9 = fVar9 * (float10)0.6;
        }
        else if (_DAT_00d38060 * 30.0 < local_10) {
          fVar9 = fVar9 * (float10)0.8;
        }
      }
      else {
        if (bVar1) goto LAB_008c345e;
        if (_DAT_00d38060 * 15.0 < local_10) goto LAB_008c347c;
      }
    }
    else if (local_10 <= _DAT_00d38060 * 30.0) {
      if ((_DAT_00d38060 * 15.0 < local_10) || (local_10 <= _DAT_00d38060 + _DAT_00d38060)) {
LAB_008c345e:
        fVar9 = fVar9 * (float10)0.4;
      }
      else {
        fVar9 = fVar9 * (float10)0.5;
      }
    }
    else {
      fVar9 = fVar9 * (float10)0.3;
    }
    fVar9 = (float10)FUN_006038ce(param_4,(float)fVar9);
    if (in_ECX == (int *)0xffffffdc) {
      iVar5 = 0;
    }
    else {
      iVar5 = in_ECX[0xe];
    }
    if (iVar5 == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_5c,"controls");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_78,"AIPlanInterpreter\\BoatControl.cpp");
      FUN_006018db(3,local_78,0xe2,local_5c);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_78);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
    }
    uVar6 = FUN_008c2408();
    fVar10 = (float10)thunk_FUN_00477ab1(uVar6);
    local_28 = (float)fVar10;
    FUN_008b53c5((float)(fVar9 * (float10)param_1) - local_1c,*(float *)(param_3 + 0x58) - local_1c,
                 0x3f800000);
    uVar6 = 0x3f800000;
    fVar9 = (float10)FUN_007832fb(0xbfc90fdb,param_2,0x3fc90fdb);
    fVar9 = (float10)thunk_FUN_0049a05d((float)fVar9);
    fVar10 = (float10)FUN_007832fb(0xbf800000,local_38,0x3f800000);
    fVar9 = (float10)FUN_007832fb(0xbf800000,(float)((float10)(float)fVar9 - fVar10 * (float10)0.1),
                                  uVar6);
    *(float *)(param_3 + 0x5c) = local_24;
    *(float *)(param_3 + 0x60) = local_20;
    *(float *)(param_3 + 0x58) = local_1c;
    fVar10 = (float10)thunk_FUN_004273cc((float)fVar9);
    fVar10 = (float10)FUN_008c2ed8((float)(fVar10 * (float10)9.0 + (float10)1.0));
    fVar9 = (float10)FUN_0056a7c2((float)fVar9);
    thunk_FUN_00422159(0,(float)(fVar9 * (float10)(float)fVar10));
    uVar6 = 3;
    fVar11 = local_28;
    goto LAB_008c37be;
  }
  param_1 = local_30 * *local_34 + local_2c * local_34[1];
  fVar11 = local_24 * *local_34 + local_20 * local_34[1];
  if (fVar11 < 0.0 != (fVar11 == 0.0)) {
    fVar9 = (float10)FUN_0056a7c2(param_1);
    param_1 = (float)fVar9;
  }
  iVar5 = (**(code **)(*in_ECX + 0x24))();
  pfVar4 = (float *)(**(code **)(*piVar8 + 0x10))();
  fVar2 = *(float *)(iVar5 + 0x20) * *pfVar4 +
          pfVar4[1] * *(float *)(iVar5 + 0x24) + pfVar4[2] * *(float *)(iVar5 + 0x28);
  thunk_FUN_00422159(0,0);
  fVar9 = (float10)thunk_FUN_00477ab1(3);
  param_5 = (float)fVar9;
  if (fVar11 <= 0.996) {
    fVar9 = (float10)thunk_FUN_004273cc(fVar2);
    if (fVar9 <= (float10)3.0) {
      fVar9 = (float10)thunk_FUN_004273cc(param_5);
      if (fVar9 != (float10)1.0) {
        fVar9 = (float10)FUN_0056a7c2(fVar2);
        param_5 = (float)fVar9;
      }
      fVar9 = (float10)param_5;
    }
    else {
      fVar9 = (float10)FUN_0056a7c2(fVar2);
      fVar9 = -fVar9;
    }
    thunk_FUN_00422159(3,(float)fVar9);
    fVar10 = (float10)FUN_0056a7c2(fVar2);
    fVar9 = (float10)FUN_0056a7c2(param_1);
    fVar9 = fVar9 * (float10)(float)fVar10;
    uVar6 = 0;
  }
  else {
    fVar9 = (float10)thunk_FUN_004273cc(fVar2);
    if (fVar9 <= (float10)1.0) {
      fVar9 = (float10)thunk_FUN_004273cc(fVar2);
      if ((float10)0.03 < fVar9) {
        fVar9 = (float10)thunk_FUN_004273cc(fVar2);
        fVar10 = (float10)FUN_008c2ed8((float)(fVar9 * (float10)9.0 + (float10)1.0));
        fVar9 = (float10)FUN_0056a7c2(fVar2);
        fVar9 = fVar9 * (float10)(float)fVar10;
        goto LAB_008c36ec;
      }
      fVar9 = (float10)0;
    }
    else {
      fVar9 = (float10)FUN_0056a7c2(fVar2);
LAB_008c36ec:
      fVar9 = -fVar9;
    }
    uVar6 = 3;
  }
  fVar11 = (float)fVar9;
LAB_008c37be:
  thunk_FUN_00422159(uVar6,fVar11);
  return 1;
}


