// Original: makePath
// Cleaned: makePath
// Address: 0x085F8450


/* dice::bf::ai::AStar::makePath(dice::bf::ai::MapPos*, int, int*) */

int __thiscall dice::bf::ai::AStar::makePath(AStar *this,MapPos *param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int local_160;
  
  iVar4 = 0;
  puVar3 = *(undefined4 **)(this + 0x58);
  if (puVar3 != (undefined4 *)0x0) {
    iVar4 = 0;
    puVar2 = puVar3;
    do {
      puVar2 = (undefined4 *)puVar2[0xb];
      iVar4 = iVar4 + 1;
    } while (puVar2 != (undefined4 *)0x0);
  }
  for (; param_2 < iVar4; iVar4 = iVar4 + -1) {
    puVar3 = (undefined4 *)puVar3[0xb];
  }
  if (puVar3 != (undefined4 *)0x0) {
    iVar1 = iVar4 * 0xc;
    local_160 = iVar4;
    do {
      local_160 = local_160 + -1;
      *(undefined4 *)(param_1 + iVar1 + -0xc) = *puVar3;
      *(undefined4 *)(param_1 + iVar1 + -8) = puVar3[1];
      *(undefined4 *)(param_1 + iVar1 + -4) = puVar3[2];
      if (param_3 != (int *)0x0) {
        param_3[local_160] = puVar3[3];
      }
      puVar3 = (undefined4 *)puVar3[0xb];
      iVar1 = iVar1 + -0xc;
    } while (puVar3 != (undefined4 *)0x0);
  }
  return iVar4;
}

