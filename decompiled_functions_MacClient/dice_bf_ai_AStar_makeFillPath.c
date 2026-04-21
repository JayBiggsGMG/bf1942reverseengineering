/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AStar::makeFillPath
 * Entry: 0064a8ec
 * Naming: semantic
 */


/* dice::bf::ai::AStar::makeFillPath(dice::bf::ai::MapPos*, int, int*) */

int __thiscall
dice::bf::ai::AStar::makeFillPath(AStar *this,MapPos *param_1,int param_2,int *param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  MapPos *pMVar3;
  int iVar4;
  
  puVar1 = *(undefined4 **)(this + 0x20);
  pMVar3 = param_1;
  piVar2 = param_3;
  for (iVar4 = 0; (puVar1 != (undefined4 *)0x0 && (iVar4 < param_2)); iVar4 = iVar4 + 1) {
    *(undefined4 *)pMVar3 = *puVar1;
    *(undefined4 *)(pMVar3 + 4) = puVar1[1];
    *(undefined4 *)(pMVar3 + 8) = puVar1[2];
    if (param_3 != (int *)0x0) {
      *piVar2 = puVar1[3];
    }
    puVar1 = (undefined4 *)puVar1[9];
    pMVar3 = pMVar3 + 0xc;
    piVar2 = piVar2 + 1;
  }
  puVar1 = *(undefined4 **)(this + 0x18);
  pMVar3 = param_1 + iVar4 * 0xc;
  piVar2 = param_3 + iVar4;
  for (; (puVar1 != (undefined4 *)0x0 && (iVar4 < param_2)); iVar4 = iVar4 + 1) {
    *(undefined4 *)pMVar3 = *puVar1;
    *(undefined4 *)(pMVar3 + 4) = puVar1[1];
    *(undefined4 *)(pMVar3 + 8) = puVar1[2];
    if (param_3 != (int *)0x0) {
      *piVar2 = puVar1[3];
    }
    puVar1 = (undefined4 *)puVar1[9];
    pMVar3 = pMVar3 + 0xc;
    piVar2 = piVar2 + 1;
  }
  return iVar4;
}


