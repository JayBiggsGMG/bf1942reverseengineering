// Function: FUN_00799010
// Address: 00799010


undefined4 __fastcall FUN_00799010(int param_1)

{
  int *piVar1;
  undefined1 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined1 *puStack_3c;
  int iStack_38;
  int *piStack_34;
  undefined1 *puStack_28;
  undefined1 auStack_20 [28];
  
  puStack_28 = &stack0xfffffffc;
  piVar4 = *(int **)(param_1 + 0x34);
  puVar2 = &stack0xfffffffc;
  if (piVar4 != *(int **)(param_1 + 0x38)) {
    do {
      puStack_28 = puVar2;
      piVar1 = (int *)*piVar4;
      if (piVar1 != (int *)0x0) {
        if ((undefined4 *)*piVar1 != (undefined4 *)0x0) {
          piStack_34 = (int *)0x1;
          iStack_38 = 0x799042;
          (*(code *)**(undefined4 **)*piVar1)();
        }
        iStack_38 = 0x799048;
        piStack_34 = piVar1;
        FUN_0045bb60();
      }
      piVar4 = piVar4 + 1;
      puVar2 = puStack_28;
    } while (piVar4 != *(int **)(param_1 + 0x38));
  }
  piStack_34 = (int *)0x0;
  iStack_38 = 0;
  puStack_3c = (undefined1 *)0x79905f;
  FUN_00723ee0();
  piVar4 = *(int **)(param_1 + 8);
  if (piVar4 != (int *)0x0) {
    piStack_34 = (int *)piVar4[1];
    if (piStack_34 != (int *)0x0) {
      iStack_38 = 0x799073;
      FUN_0045bb60();
    }
    piVar4[1] = 0;
    piVar4[2] = 0;
    piVar4[3] = 0;
    iStack_38 = 0x799085;
    piStack_34 = piVar4;
    FUN_0045bb60();
  }
  piVar4 = *(int **)(param_1 + 0xc);
  if (piVar4 != (int *)0x0) {
    piStack_34 = (int *)piVar4[1];
    if (piStack_34 != (int *)0x0) {
      iStack_38 = 0x79909c;
      FUN_0045bb60();
    }
    piVar4[1] = 0;
    piVar4[2] = 0;
    piVar4[3] = 0;
    iStack_38 = 0x7990ae;
    piStack_34 = piVar4;
    FUN_0045bb60();
  }
  piVar4 = *(int **)(param_1 + 0x14);
  if (piVar4 != (int *)0x0) {
    piStack_34 = (int *)piVar4[1];
    if (piStack_34 != (int *)0x0) {
      iStack_38 = 0x7990c5;
      FUN_0045bb60();
    }
    piVar4[1] = 0;
    piVar4[2] = 0;
    piVar4[3] = 0;
    iStack_38 = 0x7990d7;
    piStack_34 = piVar4;
    FUN_0045bb60();
  }
  piStack_34 = *(int **)(param_1 + 0x44);
  if (piStack_34 == (int *)0x0) {
    iStack_38 = 0;
  }
  else {
    iStack_38 = *piStack_34;
  }
  puStack_3c = auStack_20;
  uStack_40 = 0x7990f6;
  FUN_0078ffe0();
  piStack_34 = *(int **)(param_1 + 0x50);
  if (piStack_34 == (int *)0x0) {
    iStack_38 = 0;
  }
  else {
    iStack_38 = *piStack_34;
  }
  puStack_3c = auStack_20;
  uStack_40 = 0x799112;
  FUN_0078ffe0();
  piStack_34 = *(int **)(param_1 + 0x78);
  if (piStack_34 == (int *)0x0) {
    iStack_38 = 0;
  }
  else {
    iStack_38 = *piStack_34;
  }
  puStack_3c = auStack_20;
  uStack_40 = 0x79912e;
  FUN_0078ffe0();
  piStack_34 = (int *)0x1;
  piVar4 = (int *)(param_1 + 4);
  iStack_38 = 2;
  puStack_3c = (undefined1 *)0x3;
  uStack_40 = 0x79913f;
  (**(code **)(*(int *)(param_1 + 4) + 4))();
  uStack_40 = 1;
  uStack_44 = 2;
  (**(code **)(*piVar4 + 8))(3);
  iStack_38 = 0;
  piStack_34 = (int *)0x40080000;
  puStack_28 = (undefined1 *)0x0;
  (**(code **)(*piVar4 + 0xc))(&puStack_28,&stack0xffffffd0,&iStack_38);
  piStack_34 = (int *)0x0;
  puStack_3c = (undefined1 *)0x9999999a;
  iStack_38 = 0x3fe99999;
  uStack_44 = 0x33333333;
  uStack_40 = 0x3fd33333;
  (**(code **)(*piVar4 + 0x10))(&uStack_44,&puStack_3c,&piStack_34);
  (**(code **)(*piVar4 + 0x14))(2,2);
  (**(code **)(*piVar4 + 0x18))(1,1);
  (**(code **)(*piVar4 + 0x1c))(0x14,0x28,0x28);
  iVar3 = FUN_0045baf0(0x14);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    *(undefined4 *)(iVar3 + 4) = 0;
    *(undefined4 *)(iVar3 + 8) = 0;
    *(undefined4 *)(iVar3 + 0xc) = 0;
  }
  *(int *)(param_1 + 8) = iVar3;
  iVar3 = FUN_0045baf0(0x14);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    *(undefined4 *)(iVar3 + 4) = 0;
    *(undefined4 *)(iVar3 + 8) = 0;
    *(undefined4 *)(iVar3 + 0xc) = 0;
  }
  *(int *)(param_1 + 0xc) = iVar3;
  iVar3 = FUN_0045baf0(0x14);
  if (iVar3 == 0) {
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x104) = 0;
    return 1;
  }
  *(undefined4 *)(iVar3 + 4) = 0;
  *(undefined4 *)(iVar3 + 8) = 0;
  *(undefined4 *)(iVar3 + 0xc) = 0;
  *(int *)(param_1 + 0x14) = iVar3;
  *(undefined4 *)(param_1 + 0x104) = 0;
  return 1;
}


