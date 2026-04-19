// Function: FUN_0061b9d0
// Address: 0061b9d0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_0061b9d0(undefined4 *param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  
  iVar2 = (**(code **)(*DAT_009a2388 + 0x10))(*param_1);
  fVar1 = _DAT_008c41ac;
  fVar5 = (float10)_DAT_008c41ac;
  if (iVar2 != 0) {
    switch(param_1[1]) {
    case 1:
      fVar5 = (float10)FUN_0061b490(iVar2,param_1);
      break;
    case 4:
      fVar5 = (float10)FUN_0061b6a0(iVar2,param_1,param_1);
      break;
    case 5:
      iVar3 = (**(code **)(*DAT_009a2388 + 0x10))(param_1[10]);
      iVar4 = (**(code **)(*DAT_009a2388 + 0x10))(param_1[0xb]);
      if ((iVar4 == 0) || (iVar3 == 0)) {
        fVar5 = (float10)fVar1;
        break;
      }
    case 2:
    case 3:
      fVar5 = (float10)FUN_0061b850(iVar2,param_1,param_1);
      break;
    default:
      fVar5 = (float10)_DAT_008c41ac;
    }
  }
  if (*(char *)(param_1 + 0x14) != '\0') {
    fVar5 = -fVar5;
  }
  return fVar5;
}


