/*
 * Program: BF1942_r.exe
 * Function: FUN_006d53fd
 * Entry: 006d53fd
 * Naming: address-based
 */


void FUN_006d53fd(void)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int in_ECX;
  ushort *puVar5;
  float10 fVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_98 [28];
  undefined1 local_7c [16];
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  int local_34;
  int local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  float *local_8;
  
  FUN_006d442b(0);
  for (puVar5 = *(ushort **)(in_ECX + 0x48); puVar5 != *(ushort **)(in_ECX + 0x4c);
      puVar5 = puVar5 + 4) {
    local_44 = (uint)*puVar5;
    local_54 = 0;
    local_40 = (uint)puVar5[1];
    local_50 = 0;
    local_3c = (uint)puVar5[2];
    local_4c = 0;
    local_38 = (uint)puVar5[3];
    FUN_006d5279(&local_54);
  }
  local_34 = in_ECX + 0x34;
  local_30 = in_ECX + 0x54;
  FUN_0069fba1(local_34,local_7c);
  local_8 = (float *)(in_ECX + 0x1c);
  pfVar1 = (float *)(in_ECX + 0x10);
  local_2c = *local_8 - *pfVar1;
  local_28 = *(float *)(in_ECX + 0x20) - *(float *)(in_ECX + 0x14);
  local_24 = *(float *)(in_ECX + 0x24) - *(float *)(in_ECX + 0x18);
  local_20 = local_2c;
  local_1c = local_28;
  local_18 = local_24;
  fVar6 = (float10)thunk_FUN_004273e3(local_2c * local_2c +
                                      local_24 * local_24 + local_28 * local_28);
  iVar4 = local_34;
  if ((float10)0.001 <= fVar6) {
    local_14 = 0;
    local_10 = 0x3f800000;
    local_c = 0;
    FUN_006a0662(local_34,pfVar1,local_8,&local_14);
    local_14 = 0;
    local_10 = 0x3f800000;
    local_c = 0;
    FUN_006a0662(iVar4,pfVar1,local_8,&local_14);
    if (100.0 < local_1c) {
      local_14 = 0;
      local_10 = 0x3f800000;
      local_c = 0;
      FUN_006a0662(iVar4,pfVar1,local_8,&local_14);
      local_14 = 0;
      local_10 = 0x3f800000;
      local_c = 0;
      FUN_006a0662(iVar4,pfVar1,local_8,&local_14);
    }
    local_14 = 0;
    local_10 = 0;
    local_c = 0x3f800000;
    FUN_006a0662(iVar4,pfVar1,local_8,&local_14);
    local_14 = 0x3f800000;
    local_10 = 0;
    local_c = 0;
    FUN_006a0662(iVar4,pfVar1,local_8,&local_14);
    local_14 = 0;
    local_10 = 0;
    local_c = 0x3f800000;
    FUN_006a0662(iVar4,pfVar1,local_8,&local_14);
    local_14 = 0x3f800000;
    local_10 = 0;
    local_c = 0;
    FUN_006a0662(iVar4,pfVar1,local_8,&local_14);
    local_14 = 0;
    local_10 = 0;
    local_c = 0x3f800000;
    FUN_006a0662(iVar4,pfVar1,local_8,&local_14);
    local_14 = 0x3f800000;
    local_10 = 0;
    local_c = 0;
    FUN_006a0662(iVar4,pfVar1,local_8,&local_14);
    while( true ) {
      fVar3 = local_24;
      if (100.0 < local_24) {
        local_14 = 0;
        local_10 = 0;
        local_c = 0x3f800000;
        FUN_006a0662(iVar4,pfVar1,local_8,&local_14);
        local_20 = 0.0;
        local_1c = 0.0;
        local_18 = 1.0;
        FUN_006a0662(iVar4,pfVar1,local_8,&local_20);
      }
      fVar2 = local_2c;
      if (100.0 < local_2c) {
        local_60 = 0x3f800000;
        local_5c = 0;
        local_58 = 0;
        FUN_006a0662(iVar4,pfVar1,local_8,&local_60);
        local_6c = 0x3f800000;
        local_68 = 0;
        local_64 = 0;
        FUN_006a0662(iVar4,pfVar1,local_8,&local_6c);
      }
      if (fVar2 <= 100.0 && fVar3 <= 100.0) break;
      local_2c = local_2c - 100.0;
      local_28 = local_28 - 100.0;
      local_24 = local_24 - 100.0;
    }
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &local_50,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_98,"Engine\\GeomCollision\\SimpleCollisionMesh.cpp");
    iVar4 = FUN_006018db(4,local_98,0x137,&local_50);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                    "Bounding box is zero for collisionmesh");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_98);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &local_50);
  }
  FUN_006d50d2();
  return;
}


