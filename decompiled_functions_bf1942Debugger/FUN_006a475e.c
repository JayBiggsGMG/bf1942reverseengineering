/*
 * Program: BF1942_r.exe
 * Function: FUN_006a475e
 * Entry: 006a475e
 * Naming: address-based
 */


void FUN_006a475e(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  float10 fVar3;
  float fVar4;
  float fVar5;
  undefined4 *puVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  int iVar13;
  undefined4 uVar14;
  float fVar15;
  undefined4 uVar16;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  local_10 = *param_1;
  uStack_c = param_1[1];
  uStack_8 = param_1[2];
  if (*(char *)(*(int *)(in_ECX + 8) + 0x3b) != '\0') {
    local_10 = *(undefined4 *)(in_ECX + 0x94);
    uStack_c = *(undefined4 *)(in_ECX + 0x98);
    uStack_8 = *(undefined4 *)(in_ECX + 0x9c);
  }
  param_1 = (undefined4 *)(**(code **)(*DAT_00c746e4 + 0x10))(0xa8);
  if (param_1 == (undefined4 *)0x0) {
    param_1 = (undefined4 *)0x0;
  }
  else {
    iVar1 = *(int *)(in_ECX + 8);
    uVar16 = *(undefined4 *)(in_ECX + 0xa0);
    fVar3 = (float10)FUN_0056894c(&DAT_00bfe358);
    fVar15 = (float)fVar3;
    iVar13 = iVar1 + 0x5b0;
    uVar2 = (uint)*(byte *)(iVar1 + 0x5d0);
    uVar14 = param_3;
    fVar3 = (float10)FUN_0056894c(&DAT_00bfe358);
    fVar12 = (float)fVar3;
    fVar3 = (float10)FUN_0056894c(&DAT_00bfe358);
    fVar11 = (float)fVar3;
    fVar3 = (float10)FUN_0056894c(&DAT_00bfe358);
    fVar10 = (float)fVar3;
    fVar3 = (float10)FUN_0056894c(&DAT_00bfe358);
    fVar9 = (float)fVar3;
    fVar3 = (float10)FUN_0056894c(&DAT_00bfe358);
    fVar8 = (float)fVar3;
    fVar3 = (float10)FUN_0056894c(&DAT_00bfe358);
    fVar7 = (float)fVar3;
    puVar6 = &local_10;
    fVar3 = (float10)FUN_0056894c(&DAT_00bfe358);
    fVar5 = (float)fVar3;
    fVar3 = (float10)FUN_0056894c(&DAT_00bfe358);
    fVar4 = (float)fVar3;
    fVar3 = (float10)FUN_0056894c();
    param_1 = (undefined4 *)
              FUN_006a3efe(param_2,*(undefined8 *)(in_ECX + 0x88),
                           (double)(fVar3 + (float10)*(double *)(in_ECX + 0x88)),fVar4,fVar5,puVar6,
                           fVar7,fVar8,fVar9,fVar10,fVar11,fVar12,uVar2,iVar13,uVar14,fVar15,uVar16)
    ;
  }
  FUN_006a400e(*(undefined4 *)(in_ECX + 0x7c),&param_1);
  if (4999 < *(uint *)(in_ECX + 0x80)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_48,"mParticles.size() < 5000");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_2c,"Engine\\GeomBase\\ParticleSystem.cpp");
    FUN_006018db(3,local_2c,0x248,local_48);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
  }
  DAT_00c746ec = DAT_00c746ec + 1;
  if (9999 < DAT_00c746ec) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_2c,"mNumParticles < 10000");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_48,"Engine\\GeomBase\\ParticleSystem.cpp");
    FUN_006018db(3,local_48,0x24c,local_2c);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  }
  return;
}


