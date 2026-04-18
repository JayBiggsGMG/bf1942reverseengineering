// Function: FUN_00790400
// Address: 00790400


/* WARNING: Removing unreachable block (ram,0x0079053a) */
/* WARNING: Removing unreachable block (ram,0x00790542) */
/* WARNING: Removing unreachable block (ram,0x0079053e) */
/* WARNING: Removing unreachable block (ram,0x00790544) */
/* WARNING: Removing unreachable block (ram,0x00790550) */
/* WARNING: Removing unreachable block (ram,0x0079056a) */
/* WARNING: Removing unreachable block (ram,0x00790591) */
/* WARNING: Removing unreachable block (ram,0x007905a0) */
/* WARNING: Removing unreachable block (ram,0x007905c7) */
/* WARNING: Removing unreachable block (ram,0x007905d6) */
/* WARNING: Removing unreachable block (ram,0x007905e8) */
/* WARNING: Removing unreachable block (ram,0x007905f0) */
/* WARNING: Removing unreachable block (ram,0x007905ec) */
/* WARNING: Removing unreachable block (ram,0x007905f3) */
/* WARNING: Removing unreachable block (ram,0x00790618) */
/* WARNING: Removing unreachable block (ram,0x00790614) */
/* WARNING: Removing unreachable block (ram,0x0079061a) */

void FUN_00790400(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  
  puVar2 = (undefined4 *)FUN_0045baf0(0x10);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = puVar2;
  }
  if (puVar2 + 1 != (undefined4 *)0x0) {
    puVar2[1] = puVar2;
  }
  puVar3 = (undefined4 *)FUN_0045baf0(0x10);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = puVar3;
  }
  if (puVar3 + 1 != (undefined4 *)0x0) {
    puVar3[1] = puVar3;
  }
  piVar6 = *(int **)(param_1 + 4);
  iVar7 = param_1;
  if (piVar6 != *(int **)(param_1 + 8)) {
    do {
      if (*piVar6 != 0) {
        uVar5 = *(undefined4 *)(*piVar6 + 0xec);
        uVar1 = puVar2[1];
        puVar4 = (undefined4 *)FUN_0045baf0(0x10);
        if (puVar4 != (undefined4 *)0x0) {
          *puVar4 = puVar2;
          puVar4[1] = uVar1;
          puVar4[2] = uVar5;
          puVar4[3] = 0x3f800000;
        }
        FUN_0078bce0(1);
        puVar2[1] = puVar4;
        *(undefined4 **)puVar4[1] = puVar4;
        iVar7 = param_1;
      }
      piVar6 = piVar6 + 1;
    } while (piVar6 != *(int **)(iVar7 + 8));
  }
  if (puVar3 == (undefined4 *)0x0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *puVar3;
  }
  FUN_0078ffe0(&param_1,uVar5,puVar3);
  FUN_0045bb60(puVar3);
  if (puVar2 == (undefined4 *)0x0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *puVar2;
  }
  FUN_0078ffe0(&param_1,uVar5,puVar2);
  FUN_0045bb60(puVar2);
  return;
}


