// Function: FUN_00760070
// Address: 00760070


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __fastcall
FUN_00760070(undefined4 *param_1,int *param_2,undefined4 param_3,float param_4)

{
  float fVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  
  uVar3 = FUN_004f56f0();
  uVar2 = _DAT_008c41ac;
  fVar1 = ((param_4 + param_4) * (float)(((int)(uVar3 | 0x80) >> 7) + 1) * _DAT_008ea534 - param_4)
          * _DAT_00937734 * _DAT_008d5c04;
  switch(param_3) {
  case 0:
    iVar4 = (**(code **)(*param_2 + 0x24))();
    break;
  case 1:
    iVar4 = (**(code **)(*param_2 + 0x24))();
    break;
  case 2:
    iVar4 = (**(code **)(*param_2 + 0x24))();
    break;
  case 3:
    iVar4 = (**(code **)(*param_2 + 0x24))();
    break;
  case 4:
    iVar4 = (**(code **)(*param_2 + 0x24))();
    break;
  case 5:
    iVar4 = (**(code **)(*param_2 + 0x24))();
    break;
  case 6:
    iVar4 = (**(code **)(*param_2 + 0x24))();
    break;
  case 7:
    iVar4 = (**(code **)(*param_2 + 0x24))();
    break;
  default:
    goto switchD_007600de_default;
  }
  uVar5 = FUN_0075ffd0(fVar1);
  FUN_0040d4c0(iVar4 + 0x10,uVar5);
switchD_007600de_default:
  *param_1 = uVar2;
  param_1[1] = uVar2;
  param_1[2] = uVar2;
  return param_1;
}


