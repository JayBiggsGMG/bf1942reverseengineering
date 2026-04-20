/*
 * Program: BF1942_r.exe
 * Function: FUN_0069332b
 * Entry: 0069332b
 * Naming: address-based
 */


undefined4 FUN_0069332b(float param_1)

{
  float *pfVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  undefined4 uVar6;
  
  iVar5 = 0;
  do {
    pfVar1 = (float *)(iVar5 * 0x3c + 0x3a8 + in_ECX);
    iVar5 = iVar5 + 1;
    cVar2 = thunk_FUN_00477959(0x14);
    if (cVar2 == '\0') {
      if (*pfVar1 != 0.0) {
        *pfVar1 = 0.0;
        FUN_008ff16e(1,iVar5);
      }
    }
    else if (*pfVar1 == 0.0) {
      *pfVar1 = 1.0;
      FUN_008ff166(1,iVar5,1);
    }
    cVar2 = thunk_FUN_00477959(0x24);
    if (cVar2 == '\0') {
      if (pfVar1[1] != 0.0) {
        pfVar1[1] = 0.0;
        FUN_008ff16e(0x12,iVar5);
      }
    }
    else {
      if (pfVar1[1] != 0.0) {
        iVar3 = FUN_00921ea8();
        pfVar1[1] = DAT_00bfe02c * param_1 + pfVar1[1];
        iVar4 = FUN_00921ea8();
        if (((float)iVar4 <= DAT_00bfe028) || (iVar3 == iVar4)) goto LAB_0069342f;
        uVar6 = FUN_00921ea8();
      }
      else {
        uVar6 = 1;
        pfVar1[1] = 1.0;
      }
      FUN_008ff166(0x12,iVar5,uVar6);
    }
LAB_0069342f:
    cVar2 = thunk_FUN_00477959(0x22);
    if (cVar2 == '\0') {
      if (pfVar1[2] != 0.0) {
        pfVar1[2] = 0.0;
        FUN_008ff16e(0x10,iVar5);
      }
    }
    else {
      if (pfVar1[2] != 0.0) {
        iVar3 = FUN_00921ea8();
        pfVar1[2] = DAT_00bfe02c * param_1 + pfVar1[2];
        iVar4 = FUN_00921ea8();
        if (((float)iVar4 <= DAT_00bfe028) || (iVar3 == iVar4)) goto LAB_006934cb;
        uVar6 = FUN_00921ea8();
      }
      else {
        uVar6 = 1;
        pfVar1[2] = 1.0;
      }
      FUN_008ff166(0x10,iVar5,uVar6);
    }
LAB_006934cb:
    cVar2 = thunk_FUN_00477959(0x15);
    if (cVar2 == '\0') {
      if (pfVar1[3] != 0.0) {
        pfVar1[3] = 0.0;
        FUN_008ff16e(3,iVar5);
      }
    }
    else {
      if (pfVar1[3] != 0.0) {
        iVar3 = FUN_00921ea8();
        pfVar1[3] = DAT_00bfe02c * param_1 + pfVar1[3];
        iVar4 = FUN_00921ea8();
        if (((float)iVar4 <= DAT_00bfe028) || (iVar3 == iVar4)) goto LAB_00693567;
        uVar6 = FUN_00921ea8();
      }
      else {
        uVar6 = 1;
        pfVar1[3] = 1.0;
      }
      FUN_008ff166(3,iVar5,uVar6);
    }
LAB_00693567:
    cVar2 = thunk_FUN_00477959(3);
    if (cVar2 == '\0') {
      if (pfVar1[7] != 0.0) {
        pfVar1[7] = 0.0;
        FUN_008ff16e(6,iVar5);
      }
    }
    else {
      if (pfVar1[7] != 0.0) {
        iVar3 = FUN_00921ea8();
        pfVar1[7] = DAT_00bfe02c * param_1 + pfVar1[7];
        iVar4 = FUN_00921ea8();
        if (((float)iVar4 <= DAT_00bfe028) || (iVar3 == iVar4)) goto LAB_00693603;
        uVar6 = FUN_00921ea8();
      }
      else {
        uVar6 = 1;
        pfVar1[7] = 1.0;
      }
      FUN_008ff166(6,iVar5,uVar6);
    }
LAB_00693603:
    cVar2 = thunk_FUN_00477959(4);
    if (cVar2 == '\0') {
      if (pfVar1[6] != 0.0) {
        pfVar1[6] = 0.0;
        FUN_008ff16e(8,iVar5);
      }
    }
    else {
      if (pfVar1[6] != 0.0) {
        iVar3 = FUN_00921ea8();
        pfVar1[6] = DAT_00bfe02c * param_1 + pfVar1[6];
        iVar4 = FUN_00921ea8();
        if (((float)iVar4 <= DAT_00bfe028) || (iVar3 == iVar4)) goto LAB_0069369f;
        uVar6 = FUN_00921ea8();
      }
      else {
        uVar6 = 1;
        pfVar1[6] = 1.0;
      }
      FUN_008ff166(8,iVar5,uVar6);
    }
LAB_0069369f:
    cVar2 = thunk_FUN_00477959(0xc);
    if (cVar2 == '\0') {
      if (pfVar1[0xd] != 0.0) {
        pfVar1[0xd] = 0.0;
        FUN_008ff16e(0xb,iVar5);
      }
    }
    else {
      if (pfVar1[0xd] != 0.0) {
        iVar3 = FUN_00921ea8();
        pfVar1[0xd] = DAT_00bfe02c * param_1 + pfVar1[0xd];
        iVar4 = FUN_00921ea8();
        if (((float)iVar4 <= DAT_00bfe028) || (iVar3 == iVar4)) goto LAB_0069373b;
        uVar6 = FUN_00921ea8();
      }
      else {
        uVar6 = 1;
        pfVar1[0xd] = 1.0;
      }
      FUN_008ff166(0xb,iVar5,uVar6);
    }
LAB_0069373b:
    cVar2 = thunk_FUN_00477959(0xd);
    if (cVar2 == '\0') {
      if (pfVar1[0xe] != 0.0) {
        pfVar1[0xe] = 0.0;
        FUN_008ff16e(0xc,iVar5);
      }
    }
    else {
      if (pfVar1[0xe] != 0.0) {
        iVar3 = FUN_00921ea8();
        pfVar1[0xe] = DAT_00bfe02c * param_1 + pfVar1[0xe];
        iVar4 = FUN_00921ea8();
        if (((float)iVar4 <= DAT_00bfe028) || (iVar3 == iVar4)) goto LAB_006937d7;
        uVar6 = FUN_00921ea8();
      }
      else {
        uVar6 = 1;
        pfVar1[0xe] = 1.0;
      }
      FUN_008ff166(0xc,iVar5,uVar6);
    }
LAB_006937d7:
    cVar2 = thunk_FUN_00477959(0x1f);
    if (cVar2 == '\0') {
      if (pfVar1[9] != 0.0) {
        pfVar1[9] = 0.0;
        FUN_008ff16e(0x13,iVar5);
      }
    }
    else {
      if (pfVar1[9] != 0.0) {
        iVar3 = FUN_00921ea8();
        pfVar1[9] = DAT_00bfe02c * param_1 + pfVar1[9];
        iVar4 = FUN_00921ea8();
        if (((float)iVar4 <= DAT_00bfe028) || (iVar3 == iVar4)) goto LAB_00693873;
        uVar6 = FUN_00921ea8();
      }
      else {
        uVar6 = 1;
        pfVar1[9] = 1.0;
      }
      FUN_008ff166(0x13,iVar5,uVar6);
    }
LAB_00693873:
    cVar2 = thunk_FUN_00477959(0x20);
    if (cVar2 == '\0') {
      if (pfVar1[10] != 0.0) {
        pfVar1[10] = 0.0;
        FUN_008ff16e(0x14,iVar5);
      }
    }
    else {
      if (pfVar1[10] != 0.0) {
        iVar3 = FUN_00921ea8();
        pfVar1[10] = DAT_00bfe02c * param_1 + pfVar1[10];
        iVar4 = FUN_00921ea8();
        if (((float)iVar4 <= DAT_00bfe028) || (iVar3 == iVar4)) goto LAB_0069390f;
        uVar6 = FUN_00921ea8();
      }
      else {
        uVar6 = 1;
        pfVar1[10] = 1.0;
      }
      FUN_008ff166(0x14,iVar5,uVar6);
    }
LAB_0069390f:
    cVar2 = thunk_FUN_00477959(5);
    if (cVar2 == '\0') {
      if (pfVar1[4] != 0.0) {
        pfVar1[4] = 0.0;
        FUN_008ff16e(5,iVar5);
      }
    }
    else {
      if (pfVar1[4] != 0.0) {
        iVar3 = FUN_00921ea8();
        pfVar1[4] = DAT_00bfe02c * param_1 + pfVar1[4];
        iVar4 = FUN_00921ea8();
        if (((float)iVar4 <= DAT_00bfe028) || (iVar3 == iVar4)) goto LAB_006939ab;
        uVar6 = FUN_00921ea8();
      }
      else {
        uVar6 = 1;
        pfVar1[4] = 1.0;
      }
      FUN_008ff166(5,iVar5,uVar6);
    }
LAB_006939ab:
    cVar2 = thunk_FUN_00477959(6);
    if (cVar2 == '\0') {
      if (pfVar1[5] != 0.0) {
        pfVar1[5] = 0.0;
        FUN_008ff16e(7,iVar5);
      }
    }
    else {
      if (pfVar1[5] != 0.0) {
        iVar3 = FUN_00921ea8();
        pfVar1[5] = DAT_00bfe02c * param_1 + pfVar1[5];
        iVar4 = FUN_00921ea8();
        if (((float)iVar4 <= DAT_00bfe028) || (iVar3 == iVar4)) goto LAB_00693a47;
        uVar6 = FUN_00921ea8();
      }
      else {
        uVar6 = 1;
        pfVar1[5] = 1.0;
      }
      FUN_008ff166(7,iVar5,uVar6);
    }
LAB_00693a47:
    cVar2 = thunk_FUN_00477959(0x25);
    if (cVar2 == '\0') {
      if (pfVar1[0xb] != 0.0) {
        pfVar1[0xb] = 0.0;
        FUN_008ff16e(0xe,iVar5);
      }
    }
    else {
      if (pfVar1[0xb] != 0.0) {
        iVar3 = FUN_00921ea8();
        pfVar1[0xb] = DAT_00bfe02c * param_1 + pfVar1[0xb];
        iVar4 = FUN_00921ea8();
        if (((float)iVar4 <= DAT_00bfe028) || (iVar3 == iVar4)) goto LAB_00693ae3;
        uVar6 = FUN_00921ea8();
      }
      else {
        uVar6 = 1;
        pfVar1[0xb] = 1.0;
      }
      FUN_008ff166(0xe,iVar5,uVar6);
    }
LAB_00693ae3:
    cVar2 = thunk_FUN_00477959(0x26);
    if (cVar2 == '\0') {
      if (pfVar1[0xc] != 0.0) {
        pfVar1[0xc] = 0.0;
        FUN_008ff16e(3,iVar5);
      }
    }
    else {
      if (pfVar1[0xc] != 0.0) {
        iVar3 = FUN_00921ea8();
        pfVar1[0xc] = DAT_00bfe02c * param_1 + pfVar1[0xc];
        iVar4 = FUN_00921ea8();
        if (((float)iVar4 <= DAT_00bfe028) || (iVar3 == iVar4)) goto LAB_00693b7f;
        uVar6 = FUN_00921ea8();
      }
      else {
        uVar6 = 1;
        pfVar1[0xc] = 1.0;
      }
      FUN_008ff166(3,iVar5,uVar6);
    }
LAB_00693b7f:
    cVar2 = thunk_FUN_00477959(0x1c);
    if (cVar2 == '\0') {
      if (pfVar1[8] != 0.0) {
        pfVar1[8] = 0.0;
        FUN_008ff16e(0x11,iVar5);
      }
    }
    else if (pfVar1[8] == 0.0) {
      pfVar1[8] = 1.0;
      FUN_008ff166(0x11,iVar5,1);
    }
    if (3 < iVar5) {
      return 1;
    }
  } while( true );
}


