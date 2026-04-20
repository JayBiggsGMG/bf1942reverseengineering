/*
 * Program: BF1942_r.exe
 * Function: FUN_005b6492
 * Entry: 005b6492
 * Naming: address-based
 */


void FUN_005b6492(float param_1)

{
  float fVar1;
  char cVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  float *pfVar6;
  int *in_ECX;
  code *pcVar7;
  float10 fVar8;
  float fVar9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_64 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  float *local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  int *local_10;
  float *local_c;
  int *local_8;
  
  local_c = (float *)(in_ECX + 10);
  cVar2 = FUN_006b8399();
  pcVar7 = operator<<_exref;
  if (cVar2 != '\0') {
    local_1c = 0.0;
    local_18 = 0.0;
    local_14 = 0.0;
    in_ECX[10] = 0;
    in_ECX[0xb] = 0;
    in_ECX[0xc] = 0;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_48,"Engine\\WorldPhysics\\PhysicsNode.cpp");
    iVar3 = FUN_006018db(0,local_48,0xbd,local_64);
    pcVar7 = operator<<_exref;
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                    "mPositionalAcceleration nan corrected");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
  }
  pfVar6 = (float *)(in_ECX + 0x10);
  local_2c = pfVar6;
  cVar2 = FUN_006b8399();
  if (cVar2 != '\0') {
    local_1c = 0.0;
    local_18 = 0.0;
    local_14 = 0.0;
    *pfVar6 = 0.0;
    in_ECX[0x11] = 0;
    in_ECX[0x12] = 0;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_64,"Engine\\WorldPhysics\\PhysicsNode.cpp");
    iVar3 = FUN_006018db(0,local_64,0xc2,local_48);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                    "m_positionalFriction nan corrected");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
    pcVar7 = operator<<_exref;
    pfVar6 = local_2c;
  }
  fVar8 = (float10)thunk_FUN_00428c37();
  if ((float10)1e+06 < fVar8) {
    fVar8 = (float10)thunk_FUN_004273e3((float)fVar8);
    thunk_FUN_0042adec((float)((float10)1000.0 / fVar8));
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_64,"Engine\\WorldPhysics\\PhysicsNode.cpp");
    local_8 = *(int **)(in_ECX[3] + 0x4c);
    local_10 = (int *)FUN_006018db(2,local_64,0xcb,local_48);
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*local_8 + 0x14))(&DAT_00b07844);
    pbVar5 = (basic_ostream<char,struct_std::char_traits<char>_> *)
             (*pcVar7)(local_10 + 0x10,"Acceleration too big for (clipped): ");
    pbVar5 = std::operator<<(pbVar5,pbVar4);
    (*pcVar7)(pbVar5);
    thunk_FUN_0043ce59();
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
  }
  fVar8 = (float10)thunk_FUN_00428c37();
  if ((float10)62500.0 < fVar8) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_64,"Engine\\WorldPhysics\\PhysicsNode.cpp");
    local_10 = *(int **)(in_ECX[3] + 0x4c);
    local_8 = (int *)FUN_006018db(0,local_64,0xd0,local_48);
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*local_10 + 0x14))(&DAT_00b07844);
    pbVar5 = (basic_ostream<char,struct_std::char_traits<char>_> *)
             (*pcVar7)(local_8 + 0x10,"Friction too big for: ");
    pbVar5 = std::operator<<(pbVar5,pbVar4);
    (*pcVar7)(pbVar5);
    thunk_FUN_0043ce59();
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
    *pfVar6 = 0.0;
    pfVar6[1] = 0.0;
    pfVar6[2] = 0.0;
  }
  cVar2 = FUN_006b8399();
  if (cVar2 != '\0') {
    *local_c = 0.0;
    local_c[1] = 0.0;
    local_c[2] = 0.0;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_64,"Engine\\WorldPhysics\\PhysicsNode.cpp");
    iVar3 = (**(code **)(*in_ECX + 0x10))();
    local_10 = *(int **)(iVar3 + 0x4c);
    local_8 = (int *)FUN_006018db(0,local_64,0xd7,local_48);
    fVar9 = param_1;
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*local_10 + 0x14))("  deltaTime:");
    pbVar5 = (basic_ostream<char,struct_std::char_traits<char>_> *)
             (*pcVar7)(local_8 + 0x10,"Nan was for mPositionalAcceleration:");
    pbVar5 = std::operator<<(pbVar5,pbVar4);
    pbVar5 = (basic_ostream<char,struct_std::char_traits<char>_> *)(*pcVar7)(pbVar5);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,fVar9);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
  }
  cVar2 = FUN_006b8399();
  if (cVar2 != '\0') {
    *pfVar6 = 0.0;
    pfVar6[1] = 0.0;
    pfVar6[2] = 0.0;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_64,"Engine\\WorldPhysics\\PhysicsNode.cpp");
    iVar3 = (**(code **)(*in_ECX + 0x10))();
    local_10 = *(int **)(iVar3 + 0x4c);
    local_8 = (int *)FUN_006018db(0,local_64,0xdc,local_48);
    fVar9 = param_1;
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*local_10 + 0x14))("  deltaTime:");
    pbVar5 = (basic_ostream<char,struct_std::char_traits<char>_> *)
             (*pcVar7)(local_8 + 0x10,"Nan was for m_positionalFriction:");
    pbVar5 = std::operator<<(pbVar5,pbVar4);
    pbVar5 = (basic_ostream<char,struct_std::char_traits<char>_> *)(*pcVar7)(pbVar5);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,fVar9);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
  }
  fVar9 = local_c[1];
  fVar1 = local_c[2];
  in_ECX[4] = (int)(param_1 * *local_c + (float)in_ECX[4]);
  in_ECX[5] = (int)(param_1 * fVar9 + (float)in_ECX[5]);
  in_ECX[6] = (int)(param_1 * fVar1 + (float)in_ECX[6]);
  fVar9 = pfVar6[1];
  local_20 = param_1 * pfVar6[2];
  in_ECX[4] = (int)(param_1 * *pfVar6 + (float)in_ECX[4]);
  in_ECX[5] = (int)(param_1 * fVar9 + (float)in_ECX[5]);
  in_ECX[6] = (int)(local_20 + (float)in_ECX[6]);
  pfVar6 = (float *)(**(code **)(*in_ECX + 0x2c))();
  local_28 = param_1 * (float)in_ECX[4] + *pfVar6;
  local_24 = param_1 * (float)in_ECX[5] + pfVar6[1];
  local_20 = param_1 * (float)in_ECX[6] + pfVar6[2];
  local_1c = local_28;
  local_18 = local_24;
  local_14 = local_20;
  (**(code **)(*in_ECX + 0x30))(&local_28);
  *local_c = 0.0;
  local_c[1] = 0.0;
  local_c[2] = 0.0;
  *local_2c = 0.0;
  local_2c[1] = 0.0;
  local_2c[2] = 0.0;
  return;
}


