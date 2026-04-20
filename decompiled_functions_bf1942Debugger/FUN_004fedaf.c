/*
 * Program: BF1942_r.exe
 * Function: FUN_004fedaf
 * Entry: 004fedaf
 * Naming: address-based
 */


void FUN_004fedaf(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  if ((((param_1 != 0) && (0 < *(int *)(param_1 + 0xac))) && (*(int *)(param_1 + 0xac) < 3)) &&
     ((iVar3 = (**(code **)(*DAT_00c06104 + 0x74))(), iVar3 != 2 &&
      (iVar3 = (**(code **)(*DAT_00c06104 + 0x74))(), iVar3 != 5)))) {
    switch(param_2) {
    case 0:
      *(int *)(param_1 + 0xdc) = *(int *)(param_1 + 0xdc) + 1;
      *(int *)(param_1 + 0x130) = *(int *)(param_1 + 0x130) + 1;
      iVar3 = *(int *)(in_ECX + 0x48);
      *(int *)(param_1 + 0xf4) = *(int *)(param_1 + 0xf4) + iVar3;
      *(int *)(param_1 + 0x148) = *(int *)(param_1 + 0x148) + iVar3;
      iVar3 = *(int *)(param_1 + 0xac) * 0x50 + 0x10 + in_ECX;
      piVar1 = (int *)(iVar3 + 8);
      *piVar1 = *piVar1 + 1;
      piVar1 = (int *)(iVar3 + 0x2c);
      *piVar1 = *piVar1 + 1;
      iVar3 = *(int *)(in_ECX + 0x48);
      break;
    case 1:
      *(int *)(param_1 + 0xec) = *(int *)(param_1 + 0xec) + 1;
      *(int *)(param_1 + 0x140) = *(int *)(param_1 + 0x140) + 1;
      iVar3 = *(int *)(in_ECX + 0x4c);
      *(int *)(param_1 + 0xf4) = *(int *)(param_1 + 0xf4) + iVar3;
      *(int *)(param_1 + 0x148) = *(int *)(param_1 + 0x148) + iVar3;
      iVar3 = *(int *)(param_1 + 0xac) * 0x50 + 0x10 + in_ECX;
      piVar1 = (int *)(iVar3 + 0x18);
      *piVar1 = *piVar1 + 1;
      piVar1 = (int *)(iVar3 + 0x3c);
      *piVar1 = *piVar1 + 1;
      iVar3 = *(int *)(in_ECX + 0x4c);
      break;
    case 2:
      *(int *)(param_1 + 0xe0) = *(int *)(param_1 + 0xe0) + 1;
      *(int *)(param_1 + 0x134) = *(int *)(param_1 + 0x134) + 1;
      iVar3 = *(int *)(in_ECX + 0x50);
      *(int *)(param_1 + 0xf4) = *(int *)(param_1 + 0xf4) + iVar3;
      *(int *)(param_1 + 0x148) = *(int *)(param_1 + 0x148) + iVar3;
      iVar3 = *(int *)(param_1 + 0xac) * 0x50 + 0x10 + in_ECX;
      piVar1 = (int *)(iVar3 + 0xc);
      *piVar1 = *piVar1 + 1;
      piVar1 = (int *)(iVar3 + 0x30);
      *piVar1 = *piVar1 + 1;
      iVar3 = *(int *)(in_ECX + 0x50);
      break;
    case 3:
      *(int *)(param_1 + 0xd8) = *(int *)(param_1 + 0xd8) + 1;
      *(int *)(param_1 + 300) = *(int *)(param_1 + 300) + 1;
      iVar3 = *(int *)(in_ECX + 0x40);
      *(int *)(param_1 + 0xf4) = *(int *)(param_1 + 0xf4) + iVar3;
      *(int *)(param_1 + 0x148) = *(int *)(param_1 + 0x148) + iVar3;
      iVar3 = *(int *)(param_1 + 0xac) * 0x50 + 0x10 + in_ECX;
      piVar1 = (int *)(iVar3 + 4);
      *piVar1 = *piVar1 + 1;
      piVar1 = (int *)(iVar3 + 0x28);
      *piVar1 = *piVar1 + 1;
      iVar3 = *(int *)(in_ECX + 0x40);
      break;
    case 4:
    case 5:
      *(int *)(param_1 + 0xd4) = *(int *)(param_1 + 0xd4) + 1;
      *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      iVar3 = *(int *)(in_ECX + 0x3c);
      *(int *)(param_1 + 0xf4) = *(int *)(param_1 + 0xf4) + iVar3;
      *(int *)(param_1 + 0x148) = *(int *)(param_1 + 0x148) + iVar3;
      piVar1 = (int *)(*(int *)(param_1 + 0xac) * 0x50 + 0x10 + in_ECX);
      *piVar1 = *piVar1 + 1;
      piVar1[9] = piVar1[9] + 1;
      iVar3 = *(int *)(in_ECX + 0x3c);
      break;
    case 6:
      *(int *)(param_1 + 0xf0) = *(int *)(param_1 + 0xf0) + 1;
      *(int *)(param_1 + 0x144) = *(int *)(param_1 + 0x144) + 1;
      iVar3 = *(int *)(in_ECX + 0x44);
      *(int *)(param_1 + 0xf4) = *(int *)(param_1 + 0xf4) + iVar3;
      *(int *)(param_1 + 0x148) = *(int *)(param_1 + 0x148) + iVar3;
      iVar3 = *(int *)(param_1 + 0xac) * 0x50 + 0x10 + in_ECX;
      piVar1 = (int *)(iVar3 + 0x1c);
      *piVar1 = *piVar1 + 1;
      piVar1 = (int *)(iVar3 + 0x40);
      *piVar1 = *piVar1 + 1;
      iVar3 = *(int *)(in_ECX + 0x44);
      break;
    default:
      goto switchD_004fee0c_caseD_7;
    case 8:
      *(int *)(param_1 + 0xe4) = *(int *)(param_1 + 0xe4) + 1;
      *(int *)(param_1 + 0x138) = *(int *)(param_1 + 0x138) + 1;
      iVar3 = *(int *)(in_ECX + 0x54);
      *(int *)(param_1 + 0xf4) = *(int *)(param_1 + 0xf4) + iVar3;
      *(int *)(param_1 + 0x148) = *(int *)(param_1 + 0x148) + iVar3;
      iVar3 = *(int *)(param_1 + 0xac) * 0x50 + 0x10 + in_ECX;
      piVar1 = (int *)(iVar3 + 0x10);
      *piVar1 = *piVar1 + 1;
      piVar1 = (int *)(iVar3 + 0x34);
      *piVar1 = *piVar1 + 1;
      iVar3 = *(int *)(in_ECX + 0x54);
      break;
    case 9:
      *(int *)(param_1 + 0xe8) = *(int *)(param_1 + 0xe8) + 1;
      *(int *)(param_1 + 0x13c) = *(int *)(param_1 + 0x13c) + 1;
      iVar3 = *(int *)(in_ECX + 0x58);
      *(int *)(param_1 + 0xf4) = *(int *)(param_1 + 0xf4) + iVar3;
      *(int *)(param_1 + 0x148) = *(int *)(param_1 + 0x148) + iVar3;
      iVar3 = *(int *)(param_1 + 0xac) * 0x50 + 0x10 + in_ECX;
      piVar1 = (int *)(iVar3 + 0x14);
      *piVar1 = *piVar1 + 1;
      piVar1 = (int *)(iVar3 + 0x38);
      *piVar1 = *piVar1 + 1;
      iVar3 = *(int *)(in_ECX + 0x58);
    }
    iVar2 = *(int *)(param_1 + 0xac) * 0x50 + 0x10 + in_ECX;
    piVar1 = (int *)(iVar2 + 0x20);
    *piVar1 = *piVar1 + iVar3;
    piVar1 = (int *)(iVar2 + 0x44);
    *piVar1 = *piVar1 + iVar3;
  }
switchD_004fee0c_caseD_7:
  return;
}


