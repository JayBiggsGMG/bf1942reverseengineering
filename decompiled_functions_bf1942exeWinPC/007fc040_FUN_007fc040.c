// Function: FUN_007fc040
// Address: 007fc040


void FUN_007fc040(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  char cVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 *puVar8;
  uint local_4;
  
  local_4 = 0;
  while ((DAT_00a8fd68 != 0 && (local_4 < (uint)(DAT_00a8fd6c - DAT_00a8fd68 >> 2)))) {
    puVar8 = *(undefined4 **)(DAT_00a8fd68 + local_4 * 4);
    cVar5 = (**(code **)(*(int *)*puVar8 + 0x14))();
    iVar4 = DAT_00a8fd88;
    puVar3 = DAT_00a8fd5c;
    if (cVar5 == '\0') {
      uVar1 = DAT_00a8fd5c[1];
      puVar6 = (undefined4 *)FUN_0045baf0(0xc);
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = puVar3;
        puVar6[1] = uVar1;
        puVar6[2] = puVar8;
      }
      FUN_0056e820(1);
      puVar3[1] = puVar6;
      local_4 = local_4 + 1;
      *(undefined4 **)puVar6[1] = puVar6;
    }
    else if (DAT_00a8fd8c == DAT_00a8fcdc) {
      (**(code **)(*(int *)*puVar8 + 0x58))();
      puVar3 = DAT_00a8fd5c;
      uVar1 = DAT_00a8fd5c[1];
      puVar6 = (undefined4 *)FUN_0045baf0(0xc);
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = puVar3;
        puVar6[1] = uVar1;
        puVar6[2] = puVar8;
      }
      FUN_0056e820(1);
      puVar3[1] = puVar6;
      *(undefined4 **)puVar6[1] = puVar6;
      local_4 = local_4 + 1;
    }
    else {
      iVar2 = *(int *)(DAT_00a8fd88 + 4);
      piVar7 = (int *)FUN_0045baf0(0xc);
      if (piVar7 != (int *)0x0) {
        *piVar7 = iVar4;
        piVar7[1] = iVar2;
        piVar7[2] = (int)puVar8;
      }
      FUN_0056e820(1);
      *(int **)(iVar4 + 4) = piVar7;
      local_4 = local_4 + 1;
      *(int **)piVar7[1] = piVar7;
    }
  }
  FUN_00723ee0(0,0);
  if (DAT_00a8fd5c == (undefined4 *)0x0) {
    puVar8 = (undefined4 *)0x0;
  }
  else {
    puVar8 = (undefined4 *)*DAT_00a8fd5c;
  }
  if (puVar8 != DAT_00a8fd5c) {
    do {
      puVar8 = (undefined4 *)*puVar8;
      FUN_007fe7a0();
    } while (puVar8 != DAT_00a8fd5c);
  }
  FUN_007fbba0();
  return;
}


