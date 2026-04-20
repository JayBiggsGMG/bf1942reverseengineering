/*
 * Program: BF1942_r.exe
 * Function: FUN_0095c6b3
 * Entry: 0095c6b3
 * Naming: address-based
 */


undefined4
FUN_0095c6b3(int param_1,uint param_2,undefined4 *param_3,int *param_4,undefined4 param_5)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;
  undefined4 *puVar8;
  
  uVar2 = param_2;
  puVar6 = param_3;
  if (0x13 < param_2) {
    uVar2 = FUN_0095c3c8(param_1,param_3,param_4,param_5);
    puVar6 = (undefined4 *)(*param_4 + (int)param_3);
  }
  if (uVar2 == 0) goto LAB_0095c76f;
  puVar7 = (undefined1 *)((param_1 - uVar2) + param_2);
  bVar1 = (byte)uVar2;
  if ((puVar6 == param_3) && (uVar2 < 0xef)) {
    uVar4 = (uint)(byte)(bVar1 + 0x11);
LAB_0095c760:
    *(char *)puVar6 = (char)uVar4;
    puVar6 = (undefined4 *)((int)puVar6 + 1);
  }
  else {
    if (3 < uVar2) {
      if (uVar2 < 0x13) {
        uVar4 = (uint)(byte)(bVar1 - 3);
      }
      else {
        *(undefined1 *)puVar6 = 0;
        uVar4 = uVar2 - 0x12;
        puVar6 = (undefined4 *)((int)puVar6 + 1);
        if (0xff < uVar4) {
          uVar5 = (uVar2 - 0x112) / 0xff + 1;
          puVar8 = puVar6;
          for (uVar3 = uVar5 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
            *puVar8 = 0;
            puVar8 = puVar8 + 1;
          }
          for (uVar3 = uVar5 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
            *(undefined1 *)puVar8 = 0;
            puVar8 = (undefined4 *)((int)puVar8 + 1);
          }
          puVar6 = (undefined4 *)((int)puVar6 + uVar5);
          do {
            uVar4 = uVar4 - 0xff;
            uVar5 = uVar5 - 1;
          } while (uVar5 != 0);
        }
      }
      goto LAB_0095c760;
    }
    *(byte *)((int)puVar6 + -2) = *(byte *)((int)puVar6 + -2) | bVar1;
  }
  do {
    *(undefined1 *)puVar6 = *puVar7;
    puVar6 = (undefined4 *)((int)puVar6 + 1);
    puVar7 = puVar7 + 1;
    uVar2 = uVar2 - 1;
  } while (uVar2 != 0);
LAB_0095c76f:
  *(undefined1 *)puVar6 = 0x11;
  *(undefined1 *)((int)puVar6 + 1) = 0;
  *(undefined1 *)((int)puVar6 + 2) = 0;
  *param_4 = (int)((undefined1 *)((int)puVar6 + 2) + (1 - (int)param_3));
  return 0;
}


