/*
 * Program: BF1942_r.exe
 * Function: FUN_005ff2b2
 * Entry: 005ff2b2
 * Naming: address-based
 */


void FUN_005ff2b2(float param_1)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  float *pfVar7;
  int *in_ECX;
  uint uVar8;
  float10 fVar9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_50 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_34 [28];
  undefined1 local_18 [12];
  float local_c;
  float local_8;
  
  piVar4 = (int *)(**(code **)(*(int *)in_ECX[0x13] + 8))(0x8c230);
  local_c = 0.0;
  uVar8 = -(uint)(piVar4 != (int *)0x0) & (uint)(piVar4 + -0x98);
  if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
    FUN_00617943(&DAT_00bfdc00,"handleUpdate_engineUpdate");
  }
  uVar5 = (**(code **)(*(int *)(uVar8 + 0x260) + 0x10))();
  if ((uVar5 & 0x10) != 0) {
    in_ECX[0x4f] = 0x3f800000;
  }
  if (in_ECX[0x14] == 0) {
    return;
  }
  if (*(float *)(uVar8 + 0x224) != 0.0) {
    FUN_005fdedb(uVar8,0,param_1);
  }
  if (*(float *)(uVar8 + 0x228) != 0.0) {
    FUN_005fdedb(uVar8,1,param_1);
  }
  if (*(float *)(uVar8 + 0x22c) != 0.0) {
    FUN_005fdedb(uVar8,2,param_1);
  }
  iVar6 = (**(code **)(*piVar4 + 0x14))(local_18);
  local_8 = (float)in_ECX[0x49] / *(float *)(iVar6 + 8);
  pfVar7 = (float *)(**(code **)(*piVar4 + 0x14))(local_18);
  if (0.0 < *pfVar7) {
    pfVar7 = (float *)(**(code **)(*piVar4 + 0x14))(local_18);
    local_c = (float)in_ECX[0x47] / *pfVar7;
  }
  iVar6 = in_ECX[0x18];
  if (iVar6 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_50,"Engine\\WorldObjTemplVehicle\\Engine.cpp");
    iVar6 = FUN_006018db(4,local_50,0x82,local_34);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),
                    "No physicsNodeComp!");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
    return;
  }
  if ((0.0 < *(float *)(iVar6 + 0xb8)) &&
     (fVar1 = *(float *)(iVar6 + 0xb8) - param_1 / *(float *)(uVar8 + 0x424),
     *(float *)(iVar6 + 0xb8) = fVar1, fVar1 < 0.0)) {
    *(undefined4 *)(iVar6 + 0xb8) = 0;
  }
  if ((((float)in_ECX[0x4f] < -0.1) && (0.0 < *(float *)(iVar6 + 0xa0))) ||
     ((0.1 < (float)in_ECX[0x4f] && (*(float *)(iVar6 + 0xa0) < 0.0)))) {
    *(undefined1 *)(iVar6 + 0xb4) = 1;
  }
  else {
    *(undefined1 *)(iVar6 + 0xb4) = 0;
  }
  local_8 = ((local_8 - *(float *)(iVar6 + 0xa4)) - *(float *)(iVar6 + 0xa0) * 0.5) * 0.05 +
            *(float *)(iVar6 + 0xa0);
  if ((char)in_ECX[0x57] == '\0') {
    local_8 = 0.0;
    *(undefined4 *)(iVar6 + 0xa0) = 0;
  }
  if (1.2 < local_8) {
    local_8 = 1.2;
  }
  if (local_8 < -1.0) {
    local_8 = -1.0;
  }
  fVar1 = *(float *)(uVar8 + 0x5d8);
  if (0.0 < fVar1) {
    fVar9 = (float10)thunk_FUN_004273cc(local_8);
    fVar9 = fVar9 * (float10)fVar1 + (float10)(float)in_ECX[0x58];
    in_ECX[0x58] = (int)(float)fVar9;
    fVar9 = fVar9 - (float10)*(float *)(uVar8 + 0x5dc);
    in_ECX[0x58] = (int)(float)fVar9;
    if (fVar9 < (float10)1.0) {
      if ((float10)0.0 <= fVar9) goto LAB_005ff5be;
      iVar2 = 0;
    }
    else {
      *(undefined1 *)(in_ECX + 0x57) = 0;
      local_8 = 0.0;
      iVar2 = 0x3f800000;
    }
    in_ECX[0x58] = iVar2;
  }
LAB_005ff5be:
  *(float *)(iVar6 + 0xa0) = local_8;
  *(float *)(iVar6 + 0xb0) = local_c;
  if ((*(float *)(uVar8 + 0x41c) < local_8) && (*(float *)(iVar6 + 0xb8) == 0.0)) {
    iVar2 = *(int *)(iVar6 + 0xbc);
    if (iVar2 < *(int *)(uVar8 + 0x410)) {
      *(int *)(iVar6 + 0xbc) = iVar2 + 1;
    }
  }
  if (local_8 < *(float *)(uVar8 + 0x420)) {
    iVar2 = *(int *)(iVar6 + 0xbc);
    if (1 < iVar2) {
      *(int *)(iVar6 + 0xbc) = iVar2 + -1;
    }
  }
  uVar3 = *(undefined4 *)(iVar6 + 0xa4);
  *(undefined4 *)(iVar6 + 0xa4) = 0;
  *(undefined4 *)(iVar6 + 0xa8) = uVar3;
  *(undefined4 *)(iVar6 + 0xac) = 0;
  (**(code **)(*in_ECX + 0xd8))();
  if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
    FUN_00618534(DAT_00bfdc00);
  }
  return;
}


