// Function: FUN_006ac5e0
// Address: 006ac5e0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_006ac5e0(int param_1,int param_2,uint param_3)

{
  byte bVar1;
  uint uVar2;
  undefined3 uVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  
  uVar4 = 0;
  if (((*(uint *)(param_2 + 0xc0) & 0x20) == 0) || (*(float *)(param_2 + 0x14) <= _DAT_008c4220)) {
    if (((*(uint *)(param_2 + 0xc0) & 0x40) == 0) || (*(float *)(param_2 + 0x18) <= _DAT_008c4220))
    goto LAB_006ac670;
    uVar5 = 7;
  }
  else {
    uVar5 = 5;
  }
  FUN_007de8d0(uVar5);
LAB_006ac670:
  while ((DAT_009abee0 != 0 || (uVar3 = 0, DAT_009abee4 != DAT_009abee8))) {
    if (0xff < DAT_009abee4) {
      DAT_009abee4 = 0;
    }
    bVar1 = (&DAT_009abde0)[DAT_009abee4];
    uVar3 = (undefined3)((uint)DAT_009abee0 >> 8);
    DAT_009abee4 = DAT_009abee4 + 1;
    DAT_009abee0 = DAT_009abee0 + -1;
    if (DAT_009abee0 < 0) {
      DAT_009abee0 = 0;
    }
    if (bVar1 == 0) break;
    uVar2 = (uint)bVar1;
    if (uVar2 != param_3) {
      if (bVar1 == 8) {
        if (*(char *)(param_1 + 0x474) == '\0') {
          FUN_007de8d0(0xf);
        }
        else {
          FUN_007de8d0(0xf);
        }
      }
      else if (bVar1 != 9) {
        if (bVar1 == 0xd) {
          if (*(char *)(param_1 + 0x474) == '\0') {
            FUN_006ac290();
            FUN_006ac560();
            uVar4 = 1;
          }
          else {
            FUN_006ac120();
            FUN_006ac560();
            uVar4 = 1;
          }
        }
        else if (*(char *)(param_1 + 0x474) == '\0') {
          FUN_007de8f0(uVar2);
        }
        else {
          FUN_007de8f0(uVar2);
        }
      }
    }
  }
  return CONCAT31(uVar3,uVar4);
}


