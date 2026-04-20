/*
 * Program: BF1942_r.exe
 * Function: FUN_00765cc5
 * Entry: 00765cc5
 * Naming: address-based
 */


void FUN_00765cc5(uint param_1,undefined4 param_2)

{
  float fVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_1 < 0x7a) {
    if (param_1 == 0x79) {
LAB_00765cfc:
      *(undefined4 *)(in_ECX + 0x3c) = 1;
      local_10 = 0;
      local_c = 0x3f800000;
      uVar2 = 0;
      goto LAB_00765e06;
    }
    if (param_1 < 0x5b) {
      if (param_1 == 0x5a) goto LAB_00765df3;
      if (param_1 != 0x43) {
        if (param_1 == 0x47) goto LAB_00765d3c;
        if (param_1 == 0x58) goto LAB_00765d27;
        if (param_1 != 0x59) {
          return;
        }
        goto LAB_00765cfc;
      }
    }
    else if (param_1 != 99) {
      if (param_1 == 0x67) {
LAB_00765d3c:
        *(bool *)(in_ECX + 0x6e) = *(char *)(in_ECX + 0x6e) == '\0';
        return;
      }
      if (param_1 != 0x78) {
        return;
      }
LAB_00765d27:
      *(undefined4 *)(in_ECX + 0x3c) = 0;
      local_10 = 0x3f800000;
      local_c = 0;
      uVar2 = 0;
      goto LAB_00765e06;
    }
    *(undefined4 *)(in_ECX + 0x3c) = 3;
    local_10 = 0x3f800000;
    local_c = 0x3f800000;
  }
  else {
    if (param_1 != 0x7a) {
      if (param_1 == 0x3f5) {
        local_10 = 0;
        local_c = 0x3f800000;
LAB_00765de6:
        local_8 = 0;
      }
      else {
        if (param_1 == 0x3f6) {
          local_10 = 0;
          local_c = 0x3f800000;
LAB_00765db6:
          local_8 = 0;
LAB_00765dbb:
          fVar1 = *(float *)(in_ECX + 0x68) * -1.0;
          goto LAB_00765dc7;
        }
        if (param_1 == 0x3f7) {
          local_10 = 0x3f800000;
          local_c = 0;
          goto LAB_00765de6;
        }
        if (param_1 == 0x3f8) {
          local_10 = 0x3f800000;
          local_c = 0;
          goto LAB_00765db6;
        }
        if (param_1 != 0x3f9) {
          if (param_1 != 0x3fa) {
            return;
          }
          local_10 = 0;
          local_c = 0;
          local_8 = 0x3f800000;
          goto LAB_00765dbb;
        }
        local_10 = 0;
        local_c = 0;
        local_8 = 0x3f800000;
      }
      fVar1 = *(float *)(in_ECX + 0x68);
LAB_00765dc7:
      FUN_0076595f(&local_10,fVar1,param_2,*(undefined1 *)(in_ECX + 0x6e));
      return;
    }
LAB_00765df3:
    *(undefined4 *)(in_ECX + 0x3c) = 2;
    local_10 = 0;
    local_c = 0;
  }
  uVar2 = 0x3f800000;
LAB_00765e06:
  *(undefined4 *)(in_ECX + 0x4c) = local_10;
  *(undefined4 *)(in_ECX + 0x50) = local_c;
  *(undefined4 *)(in_ECX + 0x54) = uVar2;
  *(undefined1 *)(in_ECX + 0x40) = 1;
  return;
}


