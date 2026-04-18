// Function: FUN_0049fdb0
// Address: 0049fdb0


void __thiscall FUN_0049fdb0(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if ((((param_2 != 0) && (0 < *(int *)(param_2 + 0xac))) && (*(int *)(param_2 + 0xac) < 3)) &&
     ((iVar3 = (**(code **)(*DAT_0095f8d4 + 0x74))(), iVar3 != 2 &&
      (iVar3 = (**(code **)(*DAT_0095f8d4 + 0x74))(), iVar3 != 5)))) {
    switch(param_3) {
    case 0:
      *(int *)(param_2 + 0xdc) = *(int *)(param_2 + 0xdc) + 1;
      *(int *)(param_2 + 0x130) = *(int *)(param_2 + 0x130) + 1;
      iVar3 = *(int *)(param_1 + 0x48);
      *(int *)(param_2 + 0xf4) = *(int *)(param_2 + 0xf4) + iVar3;
      *(int *)(param_2 + 0x148) = *(int *)(param_2 + 0x148) + iVar3;
      iVar4 = *(int *)(param_2 + 0xac) * 0x50;
      iVar2 = *(int *)(iVar4 + 0x3c + param_1);
      iVar3 = iVar4 + 0x10 + param_1;
      *(int *)(iVar3 + 8) = *(int *)(iVar4 + 0x18 + param_1) + 1;
      *(int *)(iVar3 + 0x2c) = iVar2 + 1;
      iVar3 = *(int *)(param_1 + 0x48);
      break;
    case 1:
      *(int *)(param_2 + 0xec) = *(int *)(param_2 + 0xec) + 1;
      *(int *)(param_2 + 0x140) = *(int *)(param_2 + 0x140) + 1;
      iVar3 = *(int *)(param_1 + 0x4c);
      *(int *)(param_2 + 0xf4) = *(int *)(param_2 + 0xf4) + iVar3;
      *(int *)(param_2 + 0x148) = *(int *)(param_2 + 0x148) + iVar3;
      iVar4 = *(int *)(param_2 + 0xac) * 0x50;
      iVar2 = *(int *)(iVar4 + 0x4c + param_1);
      iVar3 = iVar4 + 0x10 + param_1;
      *(int *)(iVar3 + 0x18) = *(int *)(iVar4 + 0x28 + param_1) + 1;
      *(int *)(iVar3 + 0x3c) = iVar2 + 1;
      iVar3 = *(int *)(param_1 + 0x4c);
      break;
    case 2:
      *(int *)(param_2 + 0xe0) = *(int *)(param_2 + 0xe0) + 1;
      *(int *)(param_2 + 0x134) = *(int *)(param_2 + 0x134) + 1;
      iVar3 = *(int *)(param_1 + 0x50);
      *(int *)(param_2 + 0xf4) = *(int *)(param_2 + 0xf4) + iVar3;
      *(int *)(param_2 + 0x148) = *(int *)(param_2 + 0x148) + iVar3;
      iVar4 = *(int *)(param_2 + 0xac) * 0x50;
      iVar2 = *(int *)(iVar4 + 0x40 + param_1);
      iVar3 = iVar4 + 0x10 + param_1;
      *(int *)(iVar3 + 0xc) = *(int *)(iVar4 + 0x1c + param_1) + 1;
      *(int *)(iVar3 + 0x30) = iVar2 + 1;
      iVar3 = *(int *)(param_1 + 0x50);
      break;
    case 3:
      *(int *)(param_2 + 0xd8) = *(int *)(param_2 + 0xd8) + 1;
      *(int *)(param_2 + 300) = *(int *)(param_2 + 300) + 1;
      iVar3 = *(int *)(param_1 + 0x40);
      *(int *)(param_2 + 0xf4) = *(int *)(param_2 + 0xf4) + iVar3;
      *(int *)(param_2 + 0x148) = *(int *)(param_2 + 0x148) + iVar3;
      iVar4 = *(int *)(param_2 + 0xac) * 0x50;
      iVar2 = *(int *)(iVar4 + 0x38 + param_1);
      iVar3 = iVar4 + 0x10 + param_1;
      *(int *)(iVar3 + 4) = *(int *)(iVar4 + 0x14 + param_1) + 1;
      *(int *)(iVar3 + 0x28) = iVar2 + 1;
      iVar3 = *(int *)(param_1 + 0x40);
      break;
    case 4:
    case 5:
      *(int *)(param_2 + 0xd4) = *(int *)(param_2 + 0xd4) + 1;
      *(int *)(param_2 + 0x128) = *(int *)(param_2 + 0x128) + 1;
      iVar3 = *(int *)(param_1 + 0x3c);
      *(int *)(param_2 + 0xf4) = *(int *)(param_2 + 0xf4) + iVar3;
      *(int *)(param_2 + 0x148) = *(int *)(param_2 + 0x148) + iVar3;
      iVar3 = *(int *)(param_2 + 0xac) * 0x50;
      piVar1 = (int *)(iVar3 + 0x10 + param_1);
      *piVar1 = *(int *)(iVar3 + 0x10 + param_1) + 1;
      piVar1[9] = *(int *)(iVar3 + 0x34 + param_1) + 1;
      iVar3 = *(int *)(param_1 + 0x3c);
      break;
    case 6:
      *(int *)(param_2 + 0xf0) = *(int *)(param_2 + 0xf0) + 1;
      *(int *)(param_2 + 0x144) = *(int *)(param_2 + 0x144) + 1;
      iVar3 = *(int *)(param_1 + 0x44);
      *(int *)(param_2 + 0xf4) = *(int *)(param_2 + 0xf4) + iVar3;
      *(int *)(param_2 + 0x148) = *(int *)(param_2 + 0x148) + iVar3;
      iVar4 = *(int *)(param_2 + 0xac) * 0x50;
      iVar2 = *(int *)(iVar4 + 0x50 + param_1);
      iVar3 = iVar4 + 0x10 + param_1;
      *(int *)(iVar3 + 0x1c) = *(int *)(iVar4 + 0x2c + param_1) + 1;
      *(int *)(iVar3 + 0x40) = iVar2 + 1;
      iVar3 = *(int *)(param_1 + 0x44);
      break;
    default:
      goto switchD_0049fe0d_caseD_7;
    case 8:
      *(int *)(param_2 + 0xe4) = *(int *)(param_2 + 0xe4) + 1;
      *(int *)(param_2 + 0x138) = *(int *)(param_2 + 0x138) + 1;
      iVar3 = *(int *)(param_1 + 0x54);
      *(int *)(param_2 + 0xf4) = *(int *)(param_2 + 0xf4) + iVar3;
      *(int *)(param_2 + 0x148) = *(int *)(param_2 + 0x148) + iVar3;
      iVar4 = *(int *)(param_2 + 0xac) * 0x50;
      iVar2 = *(int *)(iVar4 + 0x44 + param_1);
      iVar3 = iVar4 + 0x10 + param_1;
      *(int *)(iVar3 + 0x10) = *(int *)(iVar4 + 0x20 + param_1) + 1;
      *(int *)(iVar3 + 0x34) = iVar2 + 1;
      iVar3 = *(int *)(param_1 + 0x54);
      break;
    case 9:
      *(int *)(param_2 + 0xe8) = *(int *)(param_2 + 0xe8) + 1;
      *(int *)(param_2 + 0x13c) = *(int *)(param_2 + 0x13c) + 1;
      iVar3 = *(int *)(param_1 + 0x58);
      *(int *)(param_2 + 0xf4) = *(int *)(param_2 + 0xf4) + iVar3;
      *(int *)(param_2 + 0x148) = *(int *)(param_2 + 0x148) + iVar3;
      iVar4 = *(int *)(param_2 + 0xac) * 0x50;
      iVar2 = *(int *)(iVar4 + 0x48 + param_1);
      iVar3 = iVar4 + 0x10 + param_1;
      *(int *)(iVar3 + 0x14) = *(int *)(iVar4 + 0x24 + param_1) + 1;
      *(int *)(iVar3 + 0x38) = iVar2 + 1;
      iVar3 = *(int *)(param_1 + 0x58);
    }
    iVar4 = *(int *)(param_2 + 0xac) * 0x50;
    iVar2 = iVar4 + 0x10 + param_1;
    *(int *)(iVar2 + 0x20) = *(int *)(iVar4 + 0x30 + param_1) + iVar3;
    *(int *)(iVar2 + 0x44) = *(int *)(iVar2 + 0x44) + iVar3;
  }
switchD_0049fe0d_caseD_7:
  return;
}


