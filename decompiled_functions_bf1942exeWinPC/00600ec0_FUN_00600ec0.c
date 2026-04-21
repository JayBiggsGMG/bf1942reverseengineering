// Function: FUN_00600ec0
// Address: 00600ec0


undefined4 __fastcall FUN_00600ec0(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined4 *puStack_ec;
  undefined4 uStack_e8;
  undefined1 auStack_e4 [4];
  undefined1 auStack_e0 [4];
  undefined1 auStack_dc [4];
  undefined1 auStack_d8 [4];
  undefined1 auStack_d4 [4];
  undefined1 auStack_d0 [4];
  undefined1 auStack_cc [4];
  int *piStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 auStack_60 [24];
  
  DAT_009bfd58 = '\0';
  uVar2 = (**(code **)(*DAT_0097d764 + 0xc4))();
  FUN_004b0090(uVar2);
  uStack_c4 = 0;
  uStack_c0 = 0;
  uStack_bc = 0;
  uStack_78 = 0;
  uStack_74 = 0;
  uStack_70 = 0;
  uStack_6c = 0;
  puVar5 = auStack_60;
  iVar6 = 8;
  do {
    puVar5[-2] = 0;
    puVar5[-1] = 0;
    *puVar5 = 0;
    puVar5 = puVar5 + 3;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  puVar5 = (undefined4 *)*puStack_ec;
joined_r0x00600f55:
  do {
    if (puVar5 == puStack_ec) break;
    cVar1 = FUN_005fda10(puVar5[4],&piStack_c8);
    if (cVar1 == '\0') {
      puVar7 = auStack_cc;
    }
    else {
      piVar3 = (int *)piStack_c8[0x17];
      if ((piVar3 == (int *)0x0) || (iVar6 = (**(code **)(*piVar3 + 8))(DAT_009034d8), iVar6 == 0))
      {
        puVar7 = auStack_e4;
      }
      else {
        piVar3 = (int *)(**(code **)(*piVar3 + 8))(DAT_009034d8);
        if (piVar3 == (int *)0x0) {
          puVar7 = auStack_d8;
        }
        else {
          cVar1 = (**(code **)(*piVar3 + 0xc))();
          if (cVar1 == '\0') {
            puVar7 = auStack_d0;
          }
          else {
            piVar3 = (int *)piStack_c8[0x13];
            iVar6 = *(int *)(param_1 + 0x2c);
            uVar2 = (**(code **)(*piStack_c8 + 0x2c))();
            piVar4 = (int *)FUN_005fccc0(auStack_e0,uVar2);
            if (*piVar4 == iVar6) {
              if (piVar3 != (int *)0x0) {
                iVar6 = *(int *)(param_1 + 0x38);
                uVar2 = (**(code **)(*piVar3 + 0x14))();
                piVar3 = (int *)FUN_005fccc0(auStack_d4,uVar2);
                if (*piVar3 != iVar6) goto LAB_0060101f;
              }
              FUN_00742f70();
              goto joined_r0x00600f55;
            }
LAB_0060101f:
            puVar7 = auStack_dc;
          }
        }
      }
    }
    puVar5 = (undefined4 *)FUN_008014c0(puVar7,puVar5);
    puVar5 = (undefined4 *)*puVar5;
  } while( true );
  DAT_009bfd50 = 0;
  puVar5 = (undefined4 *)*puStack_ec;
  DAT_009bfd54 = uStack_e8;
  while (puVar5 != puStack_ec) {
    cVar1 = FUN_005fda10(puVar5[4],&piStack_c8);
    if (cVar1 != '\0') {
      FUN_005ff3d0(&piStack_c8);
    }
    DAT_009bfd50 = DAT_009bfd50 + 1;
    if (DAT_009bfd58 != '\0') break;
    FUN_00742f70();
  }
  FUN_004ad210(auStack_e4,*puStack_ec,puStack_ec);
  FUN_0045bb60(puStack_ec);
  return 1;
}


