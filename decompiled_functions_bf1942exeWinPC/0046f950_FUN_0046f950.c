// Function: FUN_0046f950
// Address: 0046f950


void __fastcall FUN_0046f950(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  bool bVar10;
  
  puVar2 = (undefined4 *)FUN_004714a0(param_2);
  pcVar8 = (char *)*puVar2;
  do {
    if ((pcVar8 == (char *)0x0) || (pcVar8 == (char *)0x0)) {
      return;
    }
    uVar1 = puVar2[2];
    puVar2 = puVar2 + 3;
    iVar5 = 8;
    bVar10 = true;
    pcVar7 = pcVar8;
    pcVar9 = "players";
    do {
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      bVar10 = *pcVar7 == *pcVar9;
      pcVar7 = pcVar7 + 1;
      pcVar9 = pcVar9 + 1;
    } while (bVar10);
    if (bVar10) {
      iVar5 = FUN_00474d30(0);
      if (0x40 < iVar5) {
        iVar5 = 0x40;
      }
      iVar6 = 0;
      if (0 < iVar5) {
        do {
          uVar3 = FUN_00474e10(uVar1,&DAT_008c383c);
          FUN_00471140(2,iVar6,uVar1,uVar3);
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar5);
      }
    }
    else {
      iVar5 = 6;
      bVar10 = true;
      pcVar7 = pcVar8;
      pcVar9 = "rules";
      do {
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        bVar10 = *pcVar7 == *pcVar9;
        pcVar7 = pcVar7 + 1;
        pcVar9 = pcVar9 + 1;
      } while (bVar10);
      uVar3 = 1;
      if (bVar10) {
        uVar3 = 4;
      }
      else {
        iVar5 = 5;
        bVar10 = true;
        pcVar7 = "info";
        do {
          if (iVar5 == 0) break;
          iVar5 = iVar5 + -1;
          bVar10 = *pcVar8 == *pcVar7;
          pcVar8 = pcVar8 + 1;
          pcVar7 = pcVar7 + 1;
        } while (bVar10);
        if (bVar10) {
          uVar3 = 1;
        }
      }
      uVar4 = FUN_00474cc0(&DAT_008c383c);
      FUN_004711d0(uVar3,uVar1,uVar4);
    }
    pcVar8 = (char *)*puVar2;
  } while( true );
}


