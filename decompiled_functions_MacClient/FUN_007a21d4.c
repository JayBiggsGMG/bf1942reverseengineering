/*
 * Program: Battlefield 1942
 * Function: FUN_007a21d4
 * Entry: 007a21d4
 * Naming: address-based
 */


void FUN_007a21d4(int param_1,int *param_2,byte *param_3)

{
  byte bVar1;
  ushort uVar2;
  byte *pbVar3;
  uint uVar4;
  code *pcVar5;
  undefined4 uVar6;
  short sVar7;
  char cVar8;
  int *piVar9;
  undefined8 uVar10;
  ulonglong uVar11;
  uint uVar13;
  int iVar14;
  longlong lVar12;
  
  do {
    while (pbVar3 = (byte *)param_2[2], pbVar3 == (byte *)0x0) {
      uVar10 = FUN_007a2c18(param_1,param_2);
      FUN_007a33cc(uVar10,param_2);
      if (*param_2 == 0) {
        std::terminate();
      }
      if ((((ulonglong)*(byte *)(*param_2 + 1) << 0x20) >> 0x24 & 1) == 0) {
        uVar6 = *(undefined4 *)(param_1 + 0x39c);
      }
      else {
        uVar6 = *(undefined4 *)(param_1 + 0x394);
      }
      *(undefined4 *)(param_1 + 0x3a0) = uVar6;
    }
    bVar1 = *pbVar3;
    switch(bVar1 & 0x7f) {
    default:
      std::terminate();
      break;
    case 1:
      param_2[2] = *param_2 + (uint)*(ushort *)(pbVar3 + 2);
      break;
    case 2:
      (**(code **)(pbVar3 + 4))
                ((ulonglong)*(uint *)(param_1 + 0x3a0) + (longlong)*(short *)(pbVar3 + 2),
                 0xffffffffffffffff);
      param_2[2] = param_2[2] + 8;
      break;
    case 3:
      if (((ulonglong)pbVar3[1] << 0x20) >> 0x27 == 0) {
        cVar8 = *(char *)(*(int *)(param_1 + 0x3a0) + (int)*(short *)(pbVar3 + 2));
      }
      else {
        cVar8 = (char)*(undefined4 *)(param_1 + *(short *)(pbVar3 + 2) * 4 + 0x318);
      }
      if (cVar8 != '\0') {
        (**(code **)(pbVar3 + 6))
                  ((ulonglong)*(uint *)(param_1 + 0x3a0) + (longlong)*(short *)(pbVar3 + 4),
                   0xffffffffffffffff);
      }
      param_2[2] = param_2[2] + 10;
      break;
    case 4:
      if (((ulonglong)pbVar3[1] << 0x20) >> 0x27 == 0) {
        uVar6 = *(undefined4 *)(*(int *)(param_1 + 0x3a0) + (int)*(short *)(pbVar3 + 2));
      }
      else {
        uVar6 = *(undefined4 *)(param_1 + *(short *)(pbVar3 + 2) * 4 + 0x318);
      }
      (**(code **)(pbVar3 + 4))(uVar6,0xffffffffffffffff);
      param_2[2] = param_2[2] + 8;
      break;
    case 5:
      uVar2 = *(ushort *)(pbVar3 + 6);
      lVar12 = (ulonglong)*(uint *)(param_1 + 0x3a0) + (longlong)*(short *)(pbVar3 + 2) +
               (longlong)(int)(uint)uVar2 * (longlong)(int)(uint)*(ushort *)(pbVar3 + 4);
      for (uVar13 = (uint)*(ushort *)(pbVar3 + 4); 0 < (int)uVar13; uVar13 = uVar13 - 1) {
        lVar12 = lVar12 - (ulonglong)uVar2;
        (**(code **)(pbVar3 + 8))(lVar12,0xffffffffffffffff);
      }
      param_2[2] = param_2[2] + 0xc;
      break;
    case 6:
      if (((ulonglong)pbVar3[1] << 0x20) >> 0x27 == 0) {
        uVar13 = *(uint *)(*(int *)(param_1 + 0x3a0) + (int)*(short *)(pbVar3 + 2));
      }
      else {
        uVar13 = *(uint *)(param_1 + *(short *)(pbVar3 + 2) * 4 + 0x318);
      }
      (**(code **)(pbVar3 + 8))((ulonglong)uVar13 + (ulonglong)*(uint *)(pbVar3 + 4),0);
      param_2[2] = param_2[2] + 0xc;
      break;
    case 7:
      if (((ulonglong)pbVar3[1] << 0x20) >> 0x27 == 0) {
        uVar13 = *(uint *)(*(int *)(param_1 + 0x3a0) + (int)*(short *)(pbVar3 + 2));
      }
      else {
        uVar13 = *(uint *)(param_1 + *(short *)(pbVar3 + 2) * 4 + 0x318);
      }
      (**(code **)(pbVar3 + 8))
                ((ulonglong)uVar13 + (ulonglong)*(uint *)(pbVar3 + 4),0xffffffffffffffff);
      param_2[2] = param_2[2] + 0xc;
      break;
    case 8:
      if ((((ulonglong)pbVar3[1] << 0x20) >> 0x26 & 1) == 0) {
        uVar13 = *(uint *)(*(int *)(param_1 + 0x3a0) + (int)*(short *)(pbVar3 + 4));
      }
      else {
        uVar13 = *(uint *)(param_1 + *(short *)(pbVar3 + 4) * 4 + 0x318);
      }
      if (((ulonglong)pbVar3[1] << 0x20) >> 0x27 == 0) {
        sVar7 = *(short *)(*(int *)(param_1 + 0x3a0) + (int)*(short *)(pbVar3 + 2));
      }
      else {
        sVar7 = (short)*(undefined4 *)(param_1 + *(short *)(pbVar3 + 2) * 4 + 0x318);
      }
      if (sVar7 != 0) {
        (**(code **)(pbVar3 + 10))((ulonglong)uVar13 + (ulonglong)*(uint *)(pbVar3 + 6),0);
      }
      param_2[2] = param_2[2] + 0xe;
      break;
    case 9:
      if (((ulonglong)pbVar3[1] << 0x20) >> 0x27 == 0) {
        uVar13 = *(uint *)(*(int *)(param_1 + 0x3a0) + (int)*(short *)(pbVar3 + 2));
      }
      else {
        uVar13 = *(uint *)(param_1 + *(short *)(pbVar3 + 2) * 4 + 0x318);
      }
      iVar14 = *(int *)(pbVar3 + 8);
      uVar4 = *(uint *)(pbVar3 + 0xc);
      lVar12 = (ulonglong)uVar13 + (ulonglong)*(uint *)(pbVar3 + 4) +
               (longlong)(int)uVar4 * (longlong)iVar14;
      for (; 0 < iVar14; iVar14 = iVar14 + -1) {
        lVar12 = lVar12 - (ulonglong)uVar4;
        (**(code **)(pbVar3 + 0x10))(lVar12,0xffffffffffffffff);
      }
      param_2[2] = param_2[2] + 0x14;
      break;
    case 10:
      if (((ulonglong)pbVar3[1] << 0x20) >> 0x27 == 0) {
        uVar6 = *(undefined4 *)(*(int *)(param_1 + 0x3a0) + (int)*(short *)(pbVar3 + 2));
      }
      else {
        uVar6 = *(undefined4 *)(param_1 + *(short *)(pbVar3 + 2) * 4 + 0x318);
      }
      (**(code **)(pbVar3 + 4))(uVar6);
      param_2[2] = param_2[2] + 8;
      break;
    case 0xb:
      if ((((ulonglong)pbVar3[1] << 0x20) >> 0x26 & 1) == 0) {
        uVar6 = *(undefined4 *)(*(int *)(param_1 + 0x3a0) + (int)*(short *)(pbVar3 + 4));
      }
      else {
        uVar6 = *(undefined4 *)(param_1 + *(short *)(pbVar3 + 4) * 4 + 0x318);
      }
      if (((ulonglong)pbVar3[1] << 0x20) >> 0x27 == 0) {
        cVar8 = *(char *)(*(int *)(param_1 + 0x3a0) + (int)*(short *)(pbVar3 + 2));
      }
      else {
        cVar8 = (char)*(undefined4 *)(param_1 + *(short *)(pbVar3 + 2) * 4 + 0x318);
      }
      if (cVar8 != '\0') {
        (**(code **)(pbVar3 + 6))(uVar6);
      }
      param_2[2] = param_2[2] + 10;
      break;
    case 0xc:
      if (param_3 == pbVar3) {
        return;
      }
      param_2[2] = (int)(pbVar3 + 10);
      break;
    case 0xd:
      piVar9 = (int *)(*(int *)(param_1 + 0x3a0) + (int)*(short *)(pbVar3 + 2));
      pcVar5 = (code *)piVar9[2];
      if (pcVar5 != (code *)0x0) {
        iVar14 = *piVar9;
        if (*(int *)(param_1 + 0x3b0) == iVar14) {
          *(code **)(param_1 + 0x3b4) = pcVar5;
        }
        else {
          (*pcVar5)(iVar14,0xffffffffffffffff);
        }
      }
      param_2[2] = param_2[2] + 4;
      break;
    case 0xf:
      if (param_3 == pbVar3) {
        return;
      }
      param_2[2] = (int)(pbVar3 + (uint)*(ushort *)(pbVar3 + 2) * 4 + 0xc);
      break;
    case 0x10:
      if (param_3 == pbVar3) {
        return;
      }
      param_2[2] = (int)(pbVar3 + 0xe);
      break;
    case 0x11:
      (**(code **)(pbVar3 + 6))
                ((ulonglong)*(uint *)(param_1 + 0x3a0) + (ulonglong)*(uint *)(pbVar3 + 2),
                 0xffffffffffffffff);
      param_2[2] = param_2[2] + 10;
      break;
    case 0x12:
      if (((ulonglong)pbVar3[1] << 0x20) >> 0x27 == 0) {
        cVar8 = *(char *)(*(int *)(param_1 + 0x3a0) + *(int *)(pbVar3 + 2));
      }
      else {
        cVar8 = (char)*(undefined4 *)(param_1 + *(int *)(pbVar3 + 2) * 4 + 0x318);
      }
      if (cVar8 != '\0') {
        (**(code **)(pbVar3 + 10))
                  ((ulonglong)*(uint *)(param_1 + 0x3a0) + (ulonglong)*(uint *)(pbVar3 + 6),
                   0xffffffffffffffff);
      }
      param_2[2] = param_2[2] + 0xe;
      break;
    case 0x13:
      if (((ulonglong)pbVar3[1] << 0x20) >> 0x27 == 0) {
        uVar6 = *(undefined4 *)(*(int *)(param_1 + 0x3a0) + *(int *)(pbVar3 + 2));
      }
      else {
        uVar6 = *(undefined4 *)(param_1 + *(int *)(pbVar3 + 2) * 4 + 0x318);
      }
      (**(code **)(pbVar3 + 6))(uVar6,0xffffffffffffffff);
      param_2[2] = param_2[2] + 10;
      break;
    case 0x14:
      iVar14 = *(int *)(pbVar3 + 6);
      uVar13 = *(uint *)(pbVar3 + 10);
      lVar12 = (ulonglong)*(uint *)(param_1 + 0x3a0) + (ulonglong)*(uint *)(pbVar3 + 2) +
               (longlong)(int)uVar13 * (longlong)iVar14;
      for (; 0 < iVar14; iVar14 = iVar14 + -1) {
        lVar12 = lVar12 - (ulonglong)uVar13;
        (**(code **)(pbVar3 + 0xe))(lVar12,0xffffffffffffffff);
      }
      param_2[2] = param_2[2] + 0x12;
      break;
    case 0x15:
      if (((ulonglong)pbVar3[1] << 0x20) >> 0x27 == 0) {
        uVar13 = *(uint *)(*(int *)(param_1 + 0x3a0) + *(int *)(pbVar3 + 2));
      }
      else {
        uVar13 = *(uint *)(param_1 + *(int *)(pbVar3 + 2) * 4 + 0x318);
      }
      (**(code **)(pbVar3 + 10))((ulonglong)uVar13 + (ulonglong)*(uint *)(pbVar3 + 6),0);
      param_2[2] = param_2[2] + 0xe;
      break;
    case 0x16:
      if (((ulonglong)pbVar3[1] << 0x20) >> 0x27 == 0) {
        uVar13 = *(uint *)(*(int *)(param_1 + 0x3a0) + *(int *)(pbVar3 + 2));
      }
      else {
        uVar13 = *(uint *)(param_1 + *(int *)(pbVar3 + 2) * 4 + 0x318);
      }
      (**(code **)(pbVar3 + 10))
                ((ulonglong)uVar13 + (ulonglong)*(uint *)(pbVar3 + 6),0xffffffffffffffff);
      param_2[2] = param_2[2] + 0xe;
      break;
    case 0x17:
      if ((((ulonglong)pbVar3[1] << 0x20) >> 0x26 & 1) == 0) {
        uVar13 = *(uint *)(*(int *)(param_1 + 0x3a0) + *(int *)(pbVar3 + 6));
      }
      else {
        uVar13 = *(uint *)(param_1 + *(int *)(pbVar3 + 6) * 4 + 0x318);
      }
      if (((ulonglong)pbVar3[1] << 0x20) >> 0x27 == 0) {
        sVar7 = *(short *)(*(int *)(param_1 + 0x3a0) + *(int *)(pbVar3 + 2));
      }
      else {
        sVar7 = (short)*(undefined4 *)(param_1 + *(int *)(pbVar3 + 2) * 4 + 0x318);
      }
      if (sVar7 != 0) {
        (**(code **)(pbVar3 + 0xe))((ulonglong)uVar13 + (ulonglong)*(uint *)(pbVar3 + 10),0);
      }
      param_2[2] = param_2[2] + 0x12;
      break;
    case 0x18:
      if (((ulonglong)pbVar3[1] << 0x20) >> 0x27 == 0) {
        uVar13 = *(uint *)(*(int *)(param_1 + 0x3a0) + *(int *)(pbVar3 + 2));
      }
      else {
        uVar13 = *(uint *)(param_1 + *(int *)(pbVar3 + 2) * 4 + 0x318);
      }
      iVar14 = *(int *)(pbVar3 + 10);
      uVar4 = *(uint *)(pbVar3 + 0xe);
      lVar12 = (ulonglong)uVar13 + (ulonglong)*(uint *)(pbVar3 + 6) +
               (longlong)(int)uVar4 * (longlong)iVar14;
      for (; 0 < iVar14; iVar14 = iVar14 + -1) {
        lVar12 = lVar12 - (ulonglong)uVar4;
        (**(code **)(pbVar3 + 0x12))(lVar12,0xffffffffffffffff);
      }
      param_2[2] = param_2[2] + 0x16;
      break;
    case 0x19:
      if (((ulonglong)pbVar3[1] << 0x20) >> 0x27 == 0) {
        uVar6 = *(undefined4 *)(*(int *)(param_1 + 0x3a0) + *(int *)(pbVar3 + 2));
      }
      else {
        uVar6 = *(undefined4 *)(param_1 + *(int *)(pbVar3 + 2) * 4 + 0x318);
      }
      (**(code **)(pbVar3 + 6))(uVar6);
    case 0x1e:
      param_2[2] = param_2[2] + 10;
      break;
    case 0x1a:
      if ((((ulonglong)pbVar3[1] << 0x20) >> 0x26 & 1) == 0) {
        uVar6 = *(undefined4 *)(*(int *)(param_1 + 0x3a0) + *(int *)(pbVar3 + 6));
      }
      else {
        uVar6 = *(undefined4 *)(param_1 + *(int *)(pbVar3 + 6) * 4 + 0x318);
      }
      if (((ulonglong)pbVar3[1] << 0x20) >> 0x27 == 0) {
        cVar8 = *(char *)(*(int *)(param_1 + 0x3a0) + *(int *)(pbVar3 + 2));
      }
      else {
        cVar8 = (char)*(undefined4 *)(param_1 + *(int *)(pbVar3 + 2) * 4 + 0x318);
      }
      if (cVar8 != '\0') {
        (**(code **)(pbVar3 + 10))(uVar6);
      }
      param_2[2] = param_2[2] + 0xe;
      break;
    case 0x1b:
      piVar9 = (int *)(*(int *)(param_1 + 0x3a0) + *(int *)(pbVar3 + 2));
      pcVar5 = (code *)piVar9[2];
      if (pcVar5 != (code *)0x0) {
        iVar14 = *piVar9;
        if (*(int *)(param_1 + 0x3b0) == iVar14) {
          *(code **)(param_1 + 0x3b4) = pcVar5;
        }
        else {
          (*pcVar5)(iVar14,0xffffffffffffffff);
        }
      }
      param_2[2] = param_2[2] + 6;
      break;
    case 0x1c:
      if (((ulonglong)pbVar3[1] << 0x20) >> 0x27 == 0) {
        uVar13 = *(uint *)(*(int *)(param_1 + 0x3a0) + *(int *)(pbVar3 + 4));
      }
      else {
        uVar13 = *(uint *)(param_1 + *(int *)(pbVar3 + 4) * 4 + 0x318);
      }
      if ((((ulonglong)pbVar3[1] << 0x20) >> 0x26 & 1) == 0) {
        if ((((ulonglong)pbVar3[1] << 0x20) >> 0x25 & 1) == 0) {
          uVar11 = (ulonglong)*(uint *)(*(int *)(param_1 + 0x3a0) + *(int *)(pbVar3 + 0xc));
        }
        else {
          uVar11 = (ulonglong)*(uint *)(param_1 + *(int *)(pbVar3 + 0xc) * 4 + 0x318);
        }
      }
      else {
        uVar11 = (ulonglong)*(uint *)(pbVar3 + 0xc);
      }
      (**(code **)(pbVar3 + 0x14))
                ((ulonglong)uVar13 + (ulonglong)*(uint *)(pbVar3 + 8),
                 uVar11 + *(uint *)(pbVar3 + 0x10));
      param_2[2] = param_2[2] + 0x18;
      break;
    case 0x1d:
      if (((ulonglong)pbVar3[1] << 0x20) >> 0x27 == 0) {
        uVar13 = *(uint *)(*(int *)(param_1 + 0x3a0) + *(int *)(pbVar3 + 4));
      }
      else {
        uVar13 = *(uint *)(param_1 + *(int *)(pbVar3 + 4) * 4 + 0x318);
      }
      uVar4 = *(uint *)(pbVar3 + 0xc);
      if ((((ulonglong)pbVar3[1] << 0x20) >> 0x26 & 1) == 0) {
        iVar14 = *(int *)(*(int *)(param_1 + 0x3a0) + *(int *)(pbVar3 + 8));
      }
      else {
        iVar14 = *(int *)(param_1 + *(int *)(pbVar3 + 8) * 4 + 0x318);
      }
      iVar14 = iVar14 / (int)uVar4;
      lVar12 = (ulonglong)uVar13 + (longlong)(int)uVar4 * (longlong)iVar14;
      for (; 0 < iVar14; iVar14 = iVar14 + -1) {
        lVar12 = lVar12 - (ulonglong)uVar4;
        (**(code **)(pbVar3 + 0x10))(lVar12,0xffffffffffffffff);
      }
      param_2[2] = param_2[2] + 0x14;
    }
    if ((bVar1 & 0x80) != 0) {
      param_2[2] = 0;
    }
  } while( true );
}


