// Function: FUN_007ecd20
// Address: 007ecd20


undefined4 * __fastcall FUN_007ecd20(short *param_1)

{
  short *psVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  
  if ((param_1 != (short *)0x0) && (psVar1 = param_1, iVar4 = 0, *param_1 != 0)) {
    do {
      iVar3 = iVar4;
      psVar1 = psVar1 + 1;
      iVar4 = iVar3 + 1;
    } while (*psVar1 != 0);
    if (iVar4 != 0) {
      uVar6 = iVar3 + 3 + iVar4;
      puVar2 = (undefined4 *)FUN_0045baf0(uVar6);
      puVar7 = puVar2;
      for (uVar5 = uVar6 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *puVar7 = *(undefined4 *)param_1;
        param_1 = param_1 + 2;
        puVar7 = puVar7 + 1;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(char *)puVar7 = (char)*param_1;
        param_1 = (short *)((int)param_1 + 1);
        puVar7 = (undefined4 *)((int)puVar7 + 1);
      }
      return puVar2;
    }
  }
  return (undefined4 *)0x0;
}


