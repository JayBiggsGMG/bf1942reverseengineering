// Original: makeFillPath
// Cleaned: makeFillPath
// Address: 0x085F8620


/* dice::bf::ai::AStar::makeFillPath(dice::bf::ai::MapPos*, int, int*) */

int __thiscall
dice::bf::ai::AStar::makeFillPath(AStar *this,MapPos *param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = 0;
  puVar2 = *(undefined4 **)(this + 0x20);
  if ((puVar2 != (undefined4 *)0x0) && (0 < param_2)) {
    iVar1 = 0;
    do {
      *(undefined4 *)(param_1 + iVar1) = *puVar2;
      *(undefined4 *)(param_1 + iVar1 + 4) = puVar2[1];
      *(undefined4 *)(param_1 + iVar1 + 8) = puVar2[2];
      if (param_3 != (int *)0x0) {
        param_3[iVar3] = puVar2[3];
      }
      puVar2 = (undefined4 *)puVar2[9];
      iVar1 = iVar1 + 0xc;
      iVar3 = iVar3 + 1;
    } while ((puVar2 != (undefined4 *)0x0) && (iVar3 < param_2));
  }
  puVar2 = *(undefined4 **)(this + 0x18);
  if ((puVar2 != (undefined4 *)0x0) && (iVar3 < param_2)) {
    iVar1 = iVar3 * 0xc;
    do {
      *(undefined4 *)(param_1 + iVar1) = *puVar2;
      *(undefined4 *)(param_1 + iVar1 + 4) = puVar2[1];
      *(undefined4 *)(param_1 + iVar1 + 8) = puVar2[2];
      if (param_3 != (int *)0x0) {
        param_3[iVar3] = puVar2[3];
      }
      puVar2 = (undefined4 *)puVar2[9];
      iVar1 = iVar1 + 0xc;
      iVar3 = iVar3 + 1;
    } while ((puVar2 != (undefined4 *)0x0) && (iVar3 < param_2));
  }
  return iVar3;
}

