// Function: FUN_006dd910
// Address: 006dd910


void __thiscall
FUN_006dd910(int param_1,char param_2,undefined4 *param_3,undefined4 *param_4,undefined4 *param_5,
            undefined4 *param_6)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  
  if (param_2 == '\0') {
    iVar1 = *(int *)(param_1 + 0xc);
    uVar3 = (uint)*(byte *)(iVar1 + 0x88);
    uVar4 = *(undefined4 *)(iVar1 + 0x68);
    uVar2 = *(undefined4 *)(iVar1 + 0x70);
  }
  else {
    iVar1 = *(int *)(param_1 + 8);
    uVar3 = *(uint *)(iVar1 + 0x48);
    uVar4 = *(undefined4 *)(iVar1 + 0x4c);
    uVar2 = *(undefined4 *)(iVar1 + 0x54);
  }
  switch(uVar3) {
  case 1:
    *param_6 = 0x3e800000;
    break;
  default:
    *param_6 = 0x3f000000;
    break;
  case 3:
    *param_6 = 0x3f400000;
    break;
  case 4:
    *param_6 = 0x3f800000;
  }
  switch(uVar4) {
  default:
    *param_3 = 1;
    *param_4 = 1;
    break;
  case 2:
    *param_3 = 3;
    *param_4 = 4;
    break;
  case 3:
    *param_3 = 1;
    *param_4 = 2;
    break;
  case 4:
    *param_3 = 1;
    *param_4 = 3;
  }
  switch(uVar2) {
  case 1:
    *param_5 = 1;
    return;
  default:
    *param_5 = 5;
    return;
  case 3:
    *param_5 = 10;
    return;
  case 4:
    *param_5 = 0x14;
    return;
  }
}


