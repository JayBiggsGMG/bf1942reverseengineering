/*
 * Program: Battlefield 1942
 * Function: FUN_007a6644
 * Entry: 007a6644
 * Naming: address-based
 */


void FUN_007a6644(undefined8 param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint *local_24 [9];
  
  iVar2 = DAT_00950c58;
  local_24[0] = (uint *)0x0;
  uVar3 = ___CFStringMakeConstantString("Type");
  uVar3 = _CFDictionaryGetValue(param_1,uVar3);
  uVar4 = ___CFStringMakeConstantString("UsagePage");
  uVar4 = _CFDictionaryGetValue(param_1,uVar4);
  uVar5 = ___CFStringMakeConstantString("Usage");
  uVar5 = _CFDictionaryGetValue(param_1,uVar5);
  if ((int)uVar3 != 0) {
    _CFNumberGetValue(uVar3,10,&local_30);
  }
  if ((int)uVar4 != 0) {
    _CFNumberGetValue(uVar4,10,&local_2c);
  }
  if ((int)uVar5 != 0) {
    _CFNumberGetValue(uVar5,10,&local_28);
  }
  if (iVar2 == 0) {
    return;
  }
  if (local_30 == 0) {
    FUN_007ab02c("CFNumberGetValue error when getting value for refElementType.");
  }
  else {
    if (local_30 == 0x201) goto switchD_007a677c_default;
    if ((local_2c != 0) && (local_28 != 0)) {
      if (local_2c == 1) {
        switch(local_28) {
        case 0x30:
        case 0x31:
        case 0x32:
        case 0x33:
        case 0x34:
        case 0x35:
          local_24[0] = _malloc(0x154);
          if (local_24[0] != (uint *)0x0) {
            *(int *)(iVar2 + 0x440) = *(int *)(iVar2 + 0x440) + 1;
          }
          break;
        case 0x36:
          local_24[0] = _malloc(0x154);
          if (local_24[0] != (uint *)0x0) {
            *(int *)(iVar2 + 0x44c) = *(int *)(iVar2 + 0x44c) + 1;
          }
          break;
        case 0x37:
          local_24[0] = _malloc(0x154);
          if (local_24[0] != (uint *)0x0) {
            *(int *)(iVar2 + 0x450) = *(int *)(iVar2 + 0x450) + 1;
          }
          break;
        case 0x38:
          local_24[0] = _malloc(0x154);
          if (local_24[0] != (uint *)0x0) {
            *(int *)(iVar2 + 0x454) = *(int *)(iVar2 + 0x454) + 1;
          }
          break;
        case 0x39:
          local_24[0] = _malloc(0x154);
          if (local_24[0] != (uint *)0x0) {
            *(int *)(iVar2 + 0x448) = *(int *)(iVar2 + 0x448) + 1;
          }
          break;
        default:
          goto switchD_007a677c_default;
        }
      }
      else if (local_2c == 9) {
        local_24[0] = _malloc(0x154);
        if (local_24[0] != (uint *)0x0) {
          *(int *)(iVar2 + 0x444) = *(int *)(iVar2 + 0x444) + 1;
        }
      }
      else {
switchD_007a677c_default:
        local_24[0] = _malloc(0x154);
      }
    }
  }
  if (local_24[0] == (uint *)0x0) {
    return;
  }
  _memset(local_24[0],0,0x154);
  *local_24[0] = local_30;
  local_24[0][1] = local_2c;
  local_24[0][2] = local_28;
  local_24[0][0x54] = 0;
  FUN_007a6208(param_1,local_24[0]);
  *(int *)(iVar2 + 0x42c) = *(int *)(iVar2 + 0x42c) + 1;
  uVar1 = *local_24[0];
  if (uVar1 == 0x81) {
    *(int *)(iVar2 + 0x438) = *(int *)(iVar2 + 0x438) + 1;
    goto LAB_007a6988;
  }
  if (uVar1 < 0x82) {
    if (uVar1 - 1 < 4) {
      *(int *)(iVar2 + 0x434) = *(int *)(iVar2 + 0x434) + 1;
      goto LAB_007a6988;
    }
  }
  else {
    if (uVar1 == 0x101) {
      *(int *)(iVar2 + 0x430) = *(int *)(iVar2 + 0x430) + 1;
      goto LAB_007a6988;
    }
    if (uVar1 == 0x201) {
      *(int *)(iVar2 + 0x43c) = *(int *)(iVar2 + 0x43c) + 1;
      goto LAB_007a6988;
    }
  }
  _HIDReportErrorNum("Unknown element type : ",*local_24[0]);
LAB_007a6988:
  uVar1 = *param_2;
  if (uVar1 == 0) {
    *(uint **)(iVar2 + 0x458) = local_24[0];
  }
  else {
    if (DAT_00950c5c == '\0') {
      iVar2 = *(int *)(uVar1 + 0x14c);
      while (iVar2 != 0) {
        uVar1 = *(uint *)(*param_2 + 0x14c);
        *param_2 = uVar1;
        iVar2 = *(int *)(uVar1 + 0x14c);
      }
      *(uint **)(*param_2 + 0x14c) = local_24[0];
      local_24[0][0x54] = *(uint *)(*param_2 + 0x150);
    }
    else {
      iVar2 = *(int *)(uVar1 + 0x148);
      while (iVar2 != 0) {
        uVar1 = *(uint *)(*param_2 + 0x148);
        *param_2 = uVar1;
        iVar2 = *(int *)(uVar1 + 0x148);
      }
      *(uint **)(*param_2 + 0x148) = local_24[0];
      local_24[0][0x54] = *(int *)(*param_2 + 0x150) + 1;
    }
    local_24[0][0x51] = *param_2;
  }
  *param_2 = (uint)local_24[0];
  if (local_30 == 0x201) {
    DAT_00950c5c = 1;
    DAT_00950c60 = DAT_00950c60 + 1;
    FUN_007a6ba0(param_1,local_24);
    DAT_00950c60 = DAT_00950c60 + -1;
  }
  DAT_00950c5c = 0;
  return;
}


