/*
 * Program: Battlefield 1942
 * Function: FUN_007a3108
 * Entry: 007a3108
 * Naming: address-based
 */


byte FUN_007a3108(int *param_1)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  byte bVar4;
  
  do {
    pbVar2 = (byte *)param_1[2];
    if ((pbVar2 != (byte *)0x0) && ((*pbVar2 & 0x80) == 0)) {
      switch(*pbVar2) {
      default:
        return 0xff;
      case 2:
        param_1[2] = (int)(pbVar2 + 8);
        break;
      case 3:
        param_1[2] = (int)(pbVar2 + 10);
        break;
      case 4:
        param_1[2] = (int)(pbVar2 + 8);
        break;
      case 5:
        param_1[2] = (int)(pbVar2 + 0xc);
        break;
      case 6:
      case 7:
        param_1[2] = param_1[2] + 0xc;
        break;
      case 8:
        param_1[2] = (int)(pbVar2 + 0xe);
        break;
      case 9:
        param_1[2] = (int)(pbVar2 + 0x14);
        break;
      case 10:
        param_1[2] = (int)(pbVar2 + 8);
        break;
      case 0xb:
        param_1[2] = (int)(pbVar2 + 10);
        break;
      case 0xc:
        param_1[2] = (int)(pbVar2 + 10);
        break;
      case 0xd:
        param_1[2] = (int)(pbVar2 + 4);
        break;
      case 0xf:
        param_1[2] = (int)(pbVar2 + (uint)*(ushort *)(pbVar2 + 2) * 4 + 0xc);
        break;
      case 0x10:
        param_1[2] = (int)(pbVar2 + 0xe);
        break;
      case 0x11:
        param_1[2] = (int)(pbVar2 + 10);
        break;
      case 0x12:
        param_1[2] = (int)(pbVar2 + 0xe);
        break;
      case 0x13:
        param_1[2] = (int)(pbVar2 + 10);
        break;
      case 0x14:
        param_1[2] = (int)(pbVar2 + 0x12);
        break;
      case 0x15:
      case 0x16:
        param_1[2] = param_1[2] + 0xe;
        break;
      case 0x17:
        param_1[2] = (int)(pbVar2 + 0x12);
        break;
      case 0x18:
        param_1[2] = (int)(pbVar2 + 0x16);
        break;
      case 0x19:
      case 0x1e:
        param_1[2] = param_1[2] + 10;
        break;
      case 0x1a:
        param_1[2] = (int)(pbVar2 + 0xe);
        break;
      case 0x1b:
        param_1[2] = (int)(pbVar2 + 6);
        break;
      case 0x1c:
        param_1[2] = (int)(pbVar2 + 0x18);
        break;
      case 0x1d:
        param_1[2] = (int)(pbVar2 + 0x14);
      }
      break;
    }
    iVar1 = *(int *)param_1[3];
    if (iVar1 == 0) {
      return 0xff;
    }
    if (((ulonglong)*(byte *)*param_1 << 0x20) >> 0x23 != 0) {
      iVar3 = FUN_007a33a8(iVar1,param_1);
      param_1[5] = iVar3;
    }
    FUN_007a33cc(*(undefined4 *)(iVar1 + 8),param_1);
    if (*param_1 == 0) {
      return 0xff;
    }
    param_1[3] = iVar1;
    if ((((ulonglong)*(byte *)(*param_1 + 1) << 0x20) >> 0x24 & 1) == 0) {
      iVar1 = param_1[3];
    }
    else {
      iVar1 = param_1[5];
    }
    param_1[4] = iVar1;
  } while (param_1[2] == 0);
  bVar4 = *(byte *)param_1[2] & 0x7f;
  if (bVar4 == 1) {
    pbVar2 = (byte *)(*param_1 + (uint)*(ushort *)((byte *)param_1[2] + 2));
    param_1[2] = (int)pbVar2;
    bVar4 = *pbVar2 & 0x7f;
  }
  return bVar4;
}


