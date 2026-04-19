// Function: FUN_00644b70
// Address: 00644b70


undefined4 FUN_00644b70(int *param_1,int *param_2)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 unaff_EBX;
  uint uVar6;
  byte bVar7;
  uint uVar8;
  uint uStack_34;
  int iStack_30;
  int iStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  (**(code **)(*param_2 + 8))(DAT_00903a78);
  piVar2 = (int *)(**(code **)(*param_2 + 8))(DAT_00903a7c);
  piVar3 = (int *)(**(code **)(*param_2 + 8))(DAT_00903a80);
  FUN_0061ac00();
  FUN_0061ac00();
  if (piVar2 == (int *)0x0) {
    if ((piVar3 != (int *)0x0) && (iStack_30 == DAT_00903a80)) {
      FUN_0061ac00();
      FUN_0061ac00();
      uStack_20 = 0;
      uStack_1c = 0;
      FUN_00623e40();
      uVar8 = 0;
      do {
        piVar2 = (int *)(**(code **)(*piVar3 + 0x28))(uVar8);
        uVar6 = 0;
        if (uStack_34 != 0) {
          do {
            cVar1 = (**(code **)(*piVar2 + 0x28))(0,unaff_EBX,uVar6,&uStack_20,0);
            if (cVar1 == '\0') {
              return 0;
            }
            (**(code **)(*param_1 + 0xc))(uStack_34,uVar8 >> ((byte)uVar6 & 0x1f));
            cVar1 = (**(code **)(*piVar2 + 0x2c))(uVar6);
            if (cVar1 == '\0') {
              return 0;
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 < uStack_34);
        }
        if (((uStack_34 == 1) && (uVar6 = (**(code **)(*piVar3 + 0x20))(), 1 < uVar6)) &&
           (piVar5 = (int *)(**(code **)(*DAT_009a99d8 + 0x60))(), piVar5 != (int *)0x0)) {
          (**(code **)(*piVar5 + 0x10))(piVar2);
        }
        uVar8 = uVar8 + 1;
        if (5 < uVar8) {
          return 1;
        }
      } while( true );
    }
  }
  else if (iStack_30 == DAT_00903a7c) {
    FUN_0061ac00();
    FUN_0061ac00();
    FUN_0061ac00();
    FUN_0061ac00();
    uStack_20 = 0;
    uStack_1c = 0;
    uStack_18 = 0;
    iVar4 = FUN_00623e40();
    uVar8 = 0;
    if (uStack_34 == 0) {
      return 1;
    }
    while( true ) {
      bVar7 = 0;
      uVar6 = uVar8;
      cVar1 = (**(code **)(*piVar2 + 0x28))(0,unaff_EBX,uVar8,&uStack_20,0);
      if (cVar1 == '\0') break;
      (**(code **)(*param_1 + 0xc))
                (uStack_34,
                 ((uint)(iVar4 * (int)piVar3 * iStack_28 * iStack_24) >> 3) >> (bVar7 & 0x1f));
      cVar1 = (**(code **)(*piVar2 + 0x2c))(uVar6);
      if (cVar1 == '\0') {
        return 0;
      }
      uVar8 = uVar8 + 1;
      if (uStack_34 <= uVar8) {
        return 1;
      }
    }
  }
  return 0;
}


