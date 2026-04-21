// Function: FUN_0062e1f0
// Address: 0062e1f0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0062e1f0(int param_1,int *param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  float fStack_12c;
  int *piStack_128;
  float fStack_124;
  int *piStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 *puStack_114;
  int *piStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  int *piStack_104;
  int local_f0 [5];
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 auStack_c0 [12];
  undefined4 auStack_90 [4];
  undefined4 auStack_80 [12];
  undefined4 auStack_50 [4];
  undefined4 auStack_40 [16];
  
  if ((*(int *)(param_1 + 0x94) != 0) && (*(int *)(param_1 + 0x98) != 0)) {
    local_f0[0] = param_1;
    FUN_006074b0();
    if (DAT_009c94c8 != 1) {
      DAT_009c94c8 = 1;
      piStack_104 = DAT_009c0184;
      uStack_108 = 0x62e242;
      (**(code **)(*DAT_009c0184 + 200))();
    }
    if (DAT_009c8ef8 != '\x01') {
      DAT_009c8ef8 = '\x01';
      piStack_104 = DAT_009c0184;
      uStack_108 = 0x62e261;
      (**(code **)(*DAT_009c0184 + 200))();
    }
    if (DAT_009c8f10 != '\0') {
      DAT_009c8f10 = '\0';
      piStack_104 = DAT_009c0184;
      uStack_108 = 0x62e282;
      (**(code **)(*DAT_009c0184 + 200))();
    }
    if (DAT_009c8ef0 != 5) {
      DAT_009c8ef0 = 5;
      piStack_104 = DAT_009c0184;
      uStack_108 = 0x62e2a7;
      (**(code **)(*DAT_009c0184 + 200))();
    }
    if (DAT_009c8ef4 != 0) {
      DAT_009c8ef4 = 0;
      piStack_104 = DAT_009c0184;
      uStack_108 = 0x62e2c6;
      (**(code **)(*DAT_009c0184 + 200))();
    }
    if (DAT_009c8eec != '\x01') {
      DAT_009c8eec = '\x01';
      piStack_104 = DAT_009c0184;
      uStack_108 = 0x62e2e5;
      (**(code **)(*DAT_009c0184 + 200))();
    }
    if (((DAT_009c92cc != 4) || (DAT_009c92dc != 2)) || (DAT_009c92ec != 0)) {
      piStack_104 = (int *)0x4;
      uStack_108 = 1;
      uStack_10c = 0;
      DAT_009c92cc = 4;
      DAT_009c92dc = 2;
      DAT_009c92ec = 0;
      piStack_110 = DAT_009c0184;
      puStack_114 = (undefined4 *)0x62e32d;
      (**(code **)(*DAT_009c0184 + 0xfc))();
      puStack_114 = (undefined4 *)0x2;
      uStack_118 = 2;
      uStack_11c = 0;
      piStack_120 = DAT_009c0184;
      fStack_124 = 9.081398e-39;
      (**(code **)(*DAT_009c0184 + 0xfc))();
      fStack_124 = 0.0;
      piStack_128 = (int *)0x3;
      fStack_12c = 0.0;
      (**(code **)(*DAT_009c0184 + 0xfc))(DAT_009c0184);
    }
    if (((DAT_009c92fc != 4) || (DAT_009c930c != 2)) || (DAT_009c931c != 0)) {
      piStack_104 = (int *)0x4;
      uStack_108 = 4;
      uStack_10c = 0;
      DAT_009c92fc = 4;
      DAT_009c930c = 2;
      DAT_009c931c = 0;
      piStack_110 = DAT_009c0184;
      puStack_114 = (undefined4 *)0x62e38b;
      (**(code **)(*DAT_009c0184 + 0xfc))();
      puStack_114 = (undefined4 *)0x2;
      uStack_118 = 5;
      uStack_11c = 0;
      piStack_120 = DAT_009c0184;
      fStack_124 = 9.081531e-39;
      (**(code **)(*DAT_009c0184 + 0xfc))();
      fStack_124 = 0.0;
      piStack_128 = (int *)0x6;
      fStack_12c = 0.0;
      (**(code **)(*DAT_009c0184 + 0xfc))(DAT_009c0184);
    }
    uStack_d0 = 0;
    uStack_cc = 0x3f800000;
    uStack_c8 = 0;
    uStack_c4 = 0x3f000000;
    piStack_104 = (int *)0x62e3de;
    puVar2 = (undefined4 *)(**(code **)(*param_2 + 0x60))();
    iVar3 = *param_2;
    puVar5 = auStack_c0;
    for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar5 = puVar5 + 1;
    }
    piStack_104 = (int *)0x62e3f3;
    puVar2 = (undefined4 *)(**(code **)(iVar3 + 100))();
    iVar3 = *param_2;
    puVar5 = auStack_40;
    for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar5 = puVar5 + 1;
    }
    piStack_104 = (int *)0x62e40b;
    iVar3 = (**(code **)(iVar3 + 0x5c))();
    uStack_dc = *(undefined4 *)(iVar3 + 0x30);
    uStack_d8 = *(undefined4 *)(iVar3 + 0x34);
    uStack_d4 = *(undefined4 *)(iVar3 + 0x38);
    auStack_90[0] = 0;
    auStack_90[1] = 0;
    auStack_90[2] = 0;
    puVar2 = auStack_c0;
    puVar5 = auStack_80;
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar5 = puVar5 + 1;
    }
    piStack_104 = auStack_80;
    uStack_108 = 0x62e45d;
    uStack_108 = FUN_005ad4f0();
    piStack_104 = (int *)0x4;
    uStack_10c = 0;
    piStack_110 = DAT_009c0184;
    puStack_114 = (undefined4 *)0x62e471;
    (**(code **)(*DAT_009c0184 + 0x13c))();
    puStack_114 = auStack_90;
    puVar2 = auStack_50;
    puVar5 = auStack_90;
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar5 = puVar5 + 1;
    }
    uStack_118 = 0x62e49a;
    uStack_118 = FUN_005ad4f0();
    puStack_114 = (undefined4 *)0x4;
    uStack_11c = 4;
    piStack_120 = DAT_009c0184;
    fStack_124 = 9.081913e-39;
    (**(code **)(*DAT_009c0184 + 0x13c))();
    fStack_124 = 1.4013e-45;
    piStack_128 = local_f0;
    fStack_12c = 1.12104e-44;
    piVar6 = DAT_009c0184;
    (**(code **)(*DAT_009c0184 + 0x13c))();
    (**(code **)(*DAT_009c0184 + 0x13c))(DAT_009c0184,9,&uStack_10c,1);
    if (DAT_009c9c48 != '\0') {
      piStack_128 = DAT_009c9c50;
      fStack_12c = DAT_009c9c4c;
      fStack_124 = _DAT_008c53c8 / ((float)DAT_009c9c50 - DAT_009c9c4c);
      piStack_120 = (int *)0x437f0000;
      (**(code **)(*DAT_009c0184 + 0x13c))(DAT_009c0184,10,&fStack_12c,1);
    }
    piVar6[0x24] = (int)param_2;
    FUN_0062ddd0();
    FUN_0062ceb0();
    FUN_00603980();
    if (DAT_009c0106 == '\0') {
      (&DAT_009bfef0)[DAT_009bfeec] = 0x16;
      DAT_009bfeec = DAT_009bfeec + 1;
      DAT_009c0106 = '\x01';
    }
    cVar1 = DAT_009c0106;
    if (DAT_009c00fc == '\0') {
      (&DAT_009bfef0)[DAT_009bfeec] = 0xc;
      DAT_009bfeec = DAT_009bfeec + 1;
      DAT_009c00fc = '\x01';
    }
    if (DAT_009c00f7 == '\0') {
      (&DAT_009bfef0)[DAT_009bfeec] = 7;
      DAT_009bfeec = DAT_009bfeec + 1;
      DAT_009c00f7 = '\x01';
    }
    if (DAT_009c00f8 == '\0') {
      (&DAT_009bfef0)[DAT_009bfeec] = 8;
      DAT_009bfeec = DAT_009bfeec + 1;
      DAT_009c00f8 = '\x01';
    }
    if (DAT_009c00fa == '\0') {
      (&DAT_009bfef0)[DAT_009bfeec] = 10;
      DAT_009bfeec = DAT_009bfeec + 1;
      DAT_009c00fa = '\x01';
    }
    if (DAT_009c00f9 == '\0') {
      (&DAT_009bfef0)[DAT_009bfeec] = 9;
      DAT_009bfeec = DAT_009bfeec + 1;
      DAT_009c00f9 = '\x01';
    }
    if (DAT_009c0135 == '\0') {
      (&DAT_009bfef0)[DAT_009bfeec] = 0x45;
      DAT_009bfeec = DAT_009bfeec + 1;
      DAT_009c0135 = '\x01';
    }
    if (DAT_009c0136 == '\0') {
      (&DAT_009bfef0)[DAT_009bfeec] = 0x46;
      DAT_009bfeec = DAT_009bfeec + 1;
      DAT_009c0136 = '\x01';
    }
    if (DAT_009c0139 == '\0') {
      (&DAT_009bfef0)[DAT_009bfeec] = 0x49;
      DAT_009bfeec = DAT_009bfeec + 1;
      DAT_009c0139 = '\x01';
    }
    if (DAT_009c013d == '\0') {
      (&DAT_009bfef0)[DAT_009bfeec] = 0x4d;
      DAT_009bfeec = DAT_009bfeec + 1;
      DAT_009c013d = '\x01';
    }
    if (DAT_009c013a == '\0') {
      (&DAT_009bfef0)[DAT_009bfeec] = 0x4a;
      DAT_009bfeec = DAT_009bfeec + 1;
      DAT_009c013a = '\x01';
    }
    if (DAT_009c013e == '\0') {
      (&DAT_009bfef0)[DAT_009bfeec] = 0x4e;
      DAT_009bfeec = DAT_009bfeec + 1;
      DAT_009c013e = '\x01';
    }
    if (DAT_009c013c == '\0') {
      (&DAT_009bfef0)[DAT_009bfeec] = 0x4c;
      DAT_009bfeec = DAT_009bfeec + 1;
      DAT_009c013c = '\x01';
    }
    if (DAT_009c0140 == '\0') {
      (&DAT_009bfef0)[DAT_009bfeec] = 0x50;
      DAT_009bfeec = DAT_009bfeec + 1;
      DAT_009c0140 = '\x01';
    }
    if (DAT_009c0151 == '\0') {
      (&DAT_009bfef0)[DAT_009bfeec] = 0x61;
      DAT_009bfeec = DAT_009bfeec + 1;
      DAT_009c0151 = '\x01';
    }
    if (DAT_009c0152 == '\0') {
      (&DAT_009bfef0)[DAT_009bfeec] = 0x62;
      DAT_009bfeec = DAT_009bfeec + 1;
      DAT_009c0152 = '\x01';
    }
    if (DAT_009c0154 == '\0') {
      (&DAT_009bfef0)[DAT_009bfeec] = 100;
      DAT_009bfeec = DAT_009bfeec + 1;
      DAT_009c0154 = '\x01';
    }
    if (DAT_009c014d == '\0') {
      (&DAT_009bfef0)[DAT_009bfeec] = 0x5d;
      DAT_009bfeec = DAT_009bfeec + 1;
      DAT_009c014d = '\x01';
    }
    if (DAT_009c0145 == '\0') {
      (&DAT_009bfef0)[DAT_009bfeec] = 0x55;
      DAT_009bfeec = DAT_009bfeec + 1;
      DAT_009c0145 = '\x01';
    }
    if (DAT_009c0146 == '\0') {
      (&DAT_009bfef0)[DAT_009bfeec] = 0x56;
      DAT_009bfeec = DAT_009bfeec + 1;
      DAT_009c0146 = '\x01';
    }
    if (DAT_009c0148 == '\0') {
      (&DAT_009bfef0)[DAT_009bfeec] = 0x58;
      DAT_009bfeec = DAT_009bfeec + 1;
      DAT_009c0148 = '\x01';
    }
    if (cVar1 == '\0') {
      (&DAT_009bfef0)[DAT_009bfeec] = 0x16;
      DAT_009bfeec = DAT_009bfeec + 1;
      DAT_009c0106 = '\x01';
    }
    if (DAT_009c00f0 == '\0') {
      (&DAT_009bfef0)[DAT_009bfeec] = 0;
      DAT_009bfeec = DAT_009bfeec + 1;
      DAT_009c00f0 = '\x01';
    }
    if (DAT_009c00f4 == '\0') {
      (&DAT_009bfef0)[DAT_009bfeec] = 4;
      DAT_009bfeec = DAT_009bfeec + 1;
      DAT_009c00f4 = '\x01';
    }
  }
  return;
}


