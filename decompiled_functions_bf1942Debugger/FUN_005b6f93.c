/*
 * Program: BF1942_r.exe
 * Function: FUN_005b6f93
 * Entry: 005b6f93
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005b6f93(float param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  float *pfVar6;
  float *pfVar7;
  undefined4 uVar8;
  int *in_ECX;
  int *piVar9;
  float10 fVar10;
  float fVar11;
  char *pcVar12;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_7c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_60 [28];
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  int local_2c;
  int local_28;
  float local_24;
  int *local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  int *local_c;
  float *local_8;
  
  local_20 = in_ECX;
  local_8 = (float *)(in_ECX + 0x13);
  cVar2 = FUN_006b8399();
  if (cVar2 != '\0') {
    in_ECX[0x13] = 0;
    in_ECX[0x14] = 0;
    in_ECX[0x15] = 0;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_7c,"Engine\\WorldPhysics\\PhysicsNode.cpp");
    iVar3 = (**(code **)(*in_ECX + 0x10))();
    piVar1 = *(int **)(iVar3 + 0x4c);
    local_c = (int *)FUN_006018db(0,local_7c,0x105,local_60);
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*piVar1 + 0x14))();
    pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_c + 0x10),
                             " corrected nan for rotational friction for:");
    std::operator<<(pbVar5,pbVar4);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
  }
  pfVar7 = (float *)(in_ECX + 0xd);
  cVar2 = FUN_006b8399();
  if (cVar2 != '\0') {
    *pfVar7 = 0.0;
    in_ECX[0xe] = 0;
    in_ECX[0xf] = 0;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_60,"Engine\\WorldPhysics\\PhysicsNode.cpp");
    iVar3 = (**(code **)(*in_ECX + 0x10))();
    local_c = *(int **)(iVar3 + 0x4c);
    local_10 = (float)FUN_006018db(0,local_60,0x10b,local_7c);
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*local_c + 0x14))();
    pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                             ((int)local_10 + 0x40),
                             " corrected nan for rotational acceleration for:");
    std::operator<<(pbVar5,pbVar4);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7c);
  }
  local_1c = 0.0;
  local_18 = 0.0;
  local_14 = 0.0;
  fVar10 = (float10)thunk_FUN_00428c37();
  local_24 = (float)fVar10;
  if ((float10)1e+06 < fVar10) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_60,"Engine\\WorldPhysics\\PhysicsNode.cpp");
    local_c = *(int **)(in_ECX[3] + 0x4c);
    local_10 = (float)FUN_006018db(0,local_60,0x117,local_7c);
    pcVar12 = ": ";
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*local_c + 0x14))();
    pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                             ((int)local_10 + 0x40),
                             "Rotational Acceleration too big for (clipped): ");
    pbVar5 = std::operator<<(pbVar5,pbVar4);
    std::operator<<(pbVar5,pcVar12);
    thunk_FUN_0043ce59();
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7c);
    fVar10 = (float10)thunk_FUN_004273e3(local_24);
    thunk_FUN_0042adec((float)((float10)1000.0 / fVar10));
  }
  local_28 = (**(code **)(*(int *)in_ECX[3] + 0x24))(0x492fe0fe,0x492fe0fe);
  if (local_28 == 0) {
    local_28 = FUN_0057b6ea(0x94b1,0xc4c2);
  }
  cVar2 = FUN_006b8399();
  if (cVar2 != '\0') {
    *local_8 = 0.0;
    local_8[1] = 0.0;
    local_8[2] = 0.0;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_60,"Engine\\WorldPhysics\\PhysicsNode.cpp");
    iVar3 = (**(code **)(*in_ECX + 0x10))();
    local_c = *(int **)(iVar3 + 0x4c);
    local_10 = (float)FUN_006018db(0,local_60,0x127,local_7c);
    pcVar12 = "  deltaTime:";
    fVar11 = param_1;
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*local_c + 0x14))();
    pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                             ((int)local_10 + 0x40),"Nan was for m_rotationalFriction:");
    pbVar5 = std::operator<<(pbVar5,pbVar4);
    pbVar5 = std::operator<<(pbVar5,pcVar12);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,fVar11);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7c);
  }
  cVar2 = FUN_006b8399();
  if (cVar2 != '\0') {
    *pfVar7 = 0.0;
    in_ECX[0xe] = 0;
    in_ECX[0xf] = 0;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_60,"Engine\\WorldPhysics\\PhysicsNode.cpp");
    iVar3 = (**(code **)(*in_ECX + 0x10))();
    local_c = *(int **)(iVar3 + 0x4c);
    local_10 = (float)FUN_006018db(0,local_60,0x12d,local_7c);
    pcVar12 = "  deltaTime:";
    fVar11 = param_1;
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*local_c + 0x14))();
    pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                             ((int)local_10 + 0x40),"Nan was for mRotationalAcceleration:");
    pbVar5 = std::operator<<(pbVar5,pbVar4);
    pbVar5 = std::operator<<(pbVar5,pcVar12);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,fVar11);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7c);
  }
  local_24 = 0.0;
  local_10 = 0.0;
  local_c = (int *)0x0;
  if ((local_28 == 0) || ((*(byte *)(in_ECX[3] + 7) & 4) != 0)) {
    local_38 = *local_8 + *pfVar7;
    local_34 = local_8[1] + (float)in_ECX[0xe];
    local_30 = local_8[2] + (float)in_ECX[0xf];
    local_14 = param_1 * 31.847132;
    local_1c = local_38 * local_14;
    local_18 = local_34 * local_14;
    local_14 = local_30 * local_14;
    if (1e+06 < local_1c * local_1c + local_18 * local_18 + local_14 * local_14) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_60,"Engine\\WorldPhysics\\PhysicsNode.cpp");
      piVar1 = *(int **)(in_ECX[3] + 0x4c);
      local_2c = FUN_006018db(0,local_60,0x153,local_7c);
      pcVar12 = ": ";
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(*piVar1 + 0x14))();
      pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                               (local_2c + 0x40),"Rotational Acc too big for: ");
      pbVar5 = std::operator<<(pbVar5,pbVar4);
      std::operator<<(pbVar5,pcVar12);
      thunk_FUN_0043ce59();
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7c);
      local_1c = 0.0;
      local_18 = 0.0;
      local_14 = 0.0;
    }
    cVar2 = FUN_006b8399();
    if (cVar2 != '\0') {
      local_1c = 0.0;
      local_18 = 0.0;
      local_14 = 0.0;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_60,"Engine\\WorldPhysics\\PhysicsNode.cpp");
      iVar3 = (**(code **)(*in_ECX + 0x10))();
      piVar1 = *(int **)(iVar3 + 0x4c);
      local_2c = FUN_006018db(0,local_60,0x15a,local_7c);
      pcVar12 = "  deltaTime:";
      fVar11 = param_1;
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(*piVar1 + 0x14))();
      pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                               (local_2c + 0x40),"Nan was for acc2:");
      pbVar5 = std::operator<<(pbVar5,pbVar4);
      pbVar5 = std::operator<<(pbVar5,pcVar12);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,fVar11);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7c);
    }
  }
  else {
    FUN_005b69ab(&local_10,&local_c);
    local_28 = (**(code **)(*in_ECX + 0x20))();
    piVar1 = local_20;
    local_44 = *local_8 + *pfVar7;
    local_40 = local_8[1] + (float)in_ECX[0xe];
    local_3c = local_8[2] + (float)in_ECX[0xf];
    pfVar7 = (float *)(local_20 + 0x13);
    local_38 = local_44;
    local_34 = local_40;
    local_30 = local_3c;
    fVar10 = (float10)thunk_FUN_00428c37();
    piVar9 = local_20;
    if ((float10)40000.0 < fVar10) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_60,"Engine\\WorldPhysics\\PhysicsNode.cpp");
      piVar9 = local_20;
      local_8 = *(float **)(local_20[3] + 0x4c);
      local_2c = FUN_006018db(0,local_60,0x13a,local_7c);
      pcVar12 = ": ";
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)((int)*local_8 + 0x14))();
      pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                               (local_2c + 0x40),"Rotational Friction too big for: ");
      pbVar5 = std::operator<<(pbVar5,pbVar4);
      std::operator<<(pbVar5,pcVar12);
      thunk_FUN_0043ce59();
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7c);
      *pfVar7 = 0.0;
      piVar1[0x14] = 0;
      piVar1[0x15] = 0;
    }
    local_8 = (float *)(param_1 / (local_24 * (float)piVar9[0x21]));
    pfVar6 = (float *)FUN_0050f9bb(local_28 + 0x20);
    local_44 = (float)local_8 * *pfVar6;
    local_18 = (float)local_8 * pfVar6[1];
    local_24 = (float)local_8 * pfVar6[2];
    local_38 = *pfVar7 + (float)piVar9[0xd];
    local_34 = (float)piVar9[0xe] + (float)piVar1[0x14];
    local_30 = (float)piVar9[0xf] + (float)piVar1[0x15];
    local_8 = (float *)(param_1 / (local_10 * (float)piVar9[0x20]));
    local_1c = local_44;
    local_14 = local_24;
    pfVar6 = (float *)FUN_0050f9bb(local_28 + 0x10);
    local_1c = (float)local_8 * *pfVar6 + local_44;
    local_18 = (float)local_8 * pfVar6[1] + local_18;
    local_14 = (float)local_8 * pfVar6[2] + local_24;
    local_38 = *pfVar7 + (float)piVar9[0xd];
    local_34 = (float)piVar9[0xe] + (float)piVar1[0x14];
    local_30 = (float)piVar9[0xf] + (float)piVar1[0x15];
    local_8 = (float *)(param_1 / ((float)local_c * (float)piVar9[0x1f]));
    pfVar7 = (float *)FUN_0050f9bb(local_28);
    local_1c = (float)local_8 * *pfVar7 + local_1c;
    local_18 = (float)local_8 * pfVar7[1] + local_18;
    local_14 = (float)local_8 * pfVar7[2] + local_14;
    cVar2 = FUN_006b8399();
    in_ECX = local_20;
    if (cVar2 != '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_60,"Engine\\WorldPhysics\\PhysicsNode.cpp");
      iVar3 = (**(code **)(*local_20 + 0x10))();
      piVar1 = *(int **)(iVar3 + 0x4c);
      iVar3 = FUN_006018db(0,local_60,0x146,local_7c);
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(*piVar1 + 0x14))();
      pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                               "Nan was for acc:");
      std::operator<<(pbVar5,pbVar4);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7c);
      local_44 = 0.0;
      local_40 = 0.0;
      local_3c = 0.0;
      local_1c = 0.0;
      local_18 = 0.0;
      local_14 = 0.0;
      in_ECX = local_20;
    }
  }
  pfVar7 = (float *)(in_ECX + 7);
  *pfVar7 = local_1c + *pfVar7;
  in_ECX[8] = (int)(local_18 + (float)in_ECX[8]);
  in_ECX[9] = (int)(local_14 + (float)in_ECX[9]);
  fVar10 = (float10)thunk_FUN_00428c37();
  if ((float10)1.0000001e-06 < fVar10) {
    fVar10 = (float10)thunk_FUN_004273e3((float)fVar10);
    local_c = (int *)(float)fVar10;
    local_3c = 1.0 / (float)local_c;
    local_44 = local_3c * *pfVar7;
    local_40 = local_3c * (float)in_ECX[8];
    local_3c = local_3c * (float)in_ECX[9];
    uVar8 = (**(code **)(*local_20 + 0x20))();
    thunk_FUN_0042d52a((float)local_c * _DAT_00c4c5b0 * param_1);
    (**(code **)(*local_20 + 0x24))(uVar8);
    in_ECX = local_20;
  }
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x14] = 0;
  in_ECX[0x15] = 0;
  in_ECX[0x19] = 0;
  return;
}


