/*
 * Program: Battlefield 1942
 * Function: dice::mills::pc::BufferData::update
 * Entry: 0021e2c0
 * Naming: semantic
 */


/* dice::mills::pc::BufferData::update(float) */

void dice::mills::pc::BufferData::update(float param_1)

{
  int *piVar1;
  uint uVar2;
  uchar *puVar3;
  longlong lVar4;
  int iVar5;
  ulonglong uVar6;
  int *in_r3;
  int iVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  uint local_40;
  uint local_3c;
  uchar *local_38;
  uchar *local_34;
  int local_30;
  int local_2c [11];
  
  piVar1 = (int *)in_r3[2];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x10))((double)param_1,piVar1,&local_40,&local_3c);
    uVar2 = in_r3[0x10];
    if (local_40 < uVar2) {
      iVar5 = in_r3[0xf] + (in_r3[0xd] - uVar2);
      in_r3[0xf] = iVar5;
      in_r3[0xf] = iVar5 + local_40;
    }
    else {
      in_r3[0xf] = in_r3[0xf] + (local_40 - uVar2);
    }
    in_r3[0x10] = local_40;
    uVar2 = *(uint *)(in_r3[0xc] + 0x28);
    uVar8 = (ulonglong)uVar2;
    puVar3 = *(uchar **)(in_r3[0xc] + 0x20);
    if ((*(char *)(in_r3 + 3) == '\0') && ((int)uVar2 <= in_r3[0xf])) {
      (**(code **)(*in_r3 + 0x10))(in_r3,1);
    }
    else {
      if (*(char *)((int)in_r3 + 0x45) != '\0') {
        if (local_40 < local_3c) {
          iVar5 = -local_40;
        }
        else {
          iVar5 = in_r3[0xd] - local_40;
        }
        iVar7 = in_r3[0xf] + local_3c + iVar5;
        lVar4 = uVar8 + (longlong)(iVar7 / (int)uVar2) * (longlong)(int)uVar2;
        iVar5 = (int)lVar4;
        in_r3[0x12] = iVar5;
        if ((iVar7 < iVar5) && (iVar5 < in_r3[0x15])) {
          lVar4 = (ulonglong)(uint)in_r3[5] - ((ulonglong)(uint)in_r3[0x15] - lVar4);
          in_r3[5] = (int)lVar4;
          *(undefined1 *)(in_r3 + 0x13) = 1;
          if (lVar4 < 0) {
            (**(code **)(*in_r3 + 0x10))(in_r3,1);
            return;
          }
        }
        *(undefined1 *)(in_r3 + 0x11) = 1;
        *(undefined1 *)((int)in_r3 + 0x45) = 0;
      }
      if ((*(char *)(in_r3 + 0x11) == '\0') || (in_r3[0xf] < in_r3[0x12])) {
        uVar9 = 0;
        in_r3[5] = in_r3[5] - (in_r3[5] / in_r3[0xd]) * in_r3[0xd];
        in_r3[4] = in_r3[4] - (in_r3[4] / (int)uVar2) * uVar2;
        uVar6 = (ulonglong)local_40;
        if (uVar6 < local_3c) {
          uVar9 = (ulonglong)(uint)in_r3[5];
          if (uVar9 < uVar6) {
            uVar9 = uVar6 - uVar9;
          }
          else {
            uVar9 = uVar6 + ((uint)in_r3[0xd] - uVar9);
          }
        }
        else if ((uint)in_r3[5] < uVar6) {
          uVar9 = uVar6 - (uint)in_r3[5];
        }
        iVar5 = (int)uVar9;
        if (iVar5 != 0) {
          uVar6 = uVar9;
          if (uVar8 < ((uint)in_r3[4] + uVar9 & 0xffffffff)) {
            uVar6 = uVar8 - (uint)in_r3[4];
          }
          local_38 = (uchar *)0x0;
          local_34 = (uchar *)0x0;
          local_30 = 0;
          local_2c[0] = 0;
          (**(code **)(*(int *)in_r3[2] + 0x2c))
                    ((int *)in_r3[2],in_r3[5],uVar9,&local_38,&local_30,&local_34,local_2c,0);
          if (*(char *)(in_r3 + 0x13) == '\0') {
            if ((*(char *)(in_r3 + 3) == '\0') && ((uVar6 & 0xffffffff) < (uVar9 & 0xffffffff))) {
              CircularFillNClearData(local_38,local_30,local_34,local_2c[0],puVar3,uVar2,in_r3[4]);
              *(undefined1 *)(in_r3 + 0x13) = 1;
            }
            else if ((*(char *)(in_r3 + 0x11) == '\0') || (iVar5 <= (int)(uVar2 - in_r3[4]))) {
              CircularFillNLoopData(local_38,local_30,local_34,local_2c[0],puVar3,uVar2,in_r3[4]);
            }
            else {
              CircularFillNClearData(local_38,local_30,local_34,local_2c[0],puVar3,uVar2,in_r3[4]);
              *(undefined1 *)(in_r3 + 0x13) = 1;
            }
          }
          else {
            CircularClearData(local_38,local_30,local_34,local_2c[0]);
          }
          (**(code **)(*(int *)in_r3[2] + 0x4c))
                    ((int *)in_r3[2],local_38,local_30,local_34,local_2c[0]);
          in_r3[4] = in_r3[4] + iVar5;
          in_r3[5] = in_r3[5] + iVar5;
          in_r3[0x15] = in_r3[0x15] + iVar5;
        }
      }
      else {
        (**(code **)(*in_r3 + 0x10))(in_r3,1);
      }
    }
  }
  return;
}


