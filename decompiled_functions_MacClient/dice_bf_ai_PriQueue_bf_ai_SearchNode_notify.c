/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::PriQueue<dice::bf::ai::SearchNode>::notify
 * Entry: 008d56f8
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x008d5874) */
/* WARNING: Removing unreachable block (ram,0x008d5ad8) */
/* WARNING: Removing unreachable block (ram,0x008d5898) */
/* WARNING: Removing unreachable block (ram,0x008d58a8) */
/* WARNING: Removing unreachable block (ram,0x008d5990) */
/* WARNING: Removing unreachable block (ram,0x008d58cc) */
/* WARNING: Removing unreachable block (ram,0x008d5908) */
/* WARNING: Removing unreachable block (ram,0x008d5910) */
/* WARNING: Removing unreachable block (ram,0x008d5948) */
/* WARNING: Removing unreachable block (ram,0x008d5950) */
/* WARNING: Removing unreachable block (ram,0x008d5988) */
/* WARNING: Removing unreachable block (ram,0x008d5980) */
/* WARNING: Removing unreachable block (ram,0x008d59a4) */
/* WARNING: Removing unreachable block (ram,0x008d59ac) */
/* WARNING: Removing unreachable block (ram,0x008d59b0) */
/* WARNING: Removing unreachable block (ram,0x008d5a90) */
/* WARNING: Removing unreachable block (ram,0x008d59cc) */
/* WARNING: Removing unreachable block (ram,0x008d5a08) */
/* WARNING: Removing unreachable block (ram,0x008d5a10) */
/* WARNING: Removing unreachable block (ram,0x008d5a48) */
/* WARNING: Removing unreachable block (ram,0x008d5a50) */
/* WARNING: Removing unreachable block (ram,0x008d5a88) */
/* WARNING: Removing unreachable block (ram,0x008d5a80) */
/* WARNING: Removing unreachable block (ram,0x008d5aa4) */
/* WARNING: Removing unreachable block (ram,0x008d5aac) */
/* dice::bf::ai::PriQueue<dice::bf::ai::SearchNode>::notify(dice::bf::ai::SearchNode*) */

void __thiscall
dice::bf::ai::PriQueue<dice::bf::ai::SearchNode>::notify
          (PriQueue<dice::bf::ai::SearchNode> *this,SearchNode *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  ulonglong uVar4;
  uint uVar5;
  longlong lVar6;
  uint uVar8;
  longlong lVar7;
  ulonglong uVar9;
  ulonglong uVar10;
  
  uVar4 = (ulonglong)*(uint *)(param_1 + 0x14);
  while( true ) {
    uVar5 = (uint)uVar4;
    if (uVar4 == 1) {
      return;
    }
    uVar1 = (uint)(uVar4 << 1) & 0xfffffffc;
    uVar8 = *(uint *)(*(int *)(*(int *)this + uVar1) + 0x1c);
    if (*(uint *)(param_1 + 0x1c) == uVar8) {
      uVar9 = ((ulonglong)ref2::Rand & 0xffff) * 0x5e30;
      uVar8 = ((int)uVar9 >> 0x10) + ((int)ref2::Rand >> 0x10) * 0x5e30;
      lVar7 = (uVar9 & 0xffff) + ((ulonglong)uVar8 & 0x7fff) * 0x10000 +
              (longlong)((int)uVar8 >> 0xf);
      uVar9 = lVar7 - 0x7fffffff;
      if ((longlong)uVar9 < 0) {
        uVar9 = lVar7 - 0x100000000;
      }
      uVar10 = (uVar9 & 0xffff) * 0x661f;
      uVar8 = ((int)uVar10 >> 0x10) + ((int)uVar9 >> 0x10) * 0x661f;
      lVar7 = (uVar10 & 0xffff) + ((ulonglong)uVar8 & 0x7fff) * 0x10000 +
              (longlong)((int)uVar8 >> 0xf);
      lVar6 = lVar7 + -0x7fffffff;
      if (lVar6 < 0) {
        lVar6 = lVar7 + -0x100000000;
      }
      ref2::Rand = (uint)lVar6;
      if (0.5 <= (float)((double)CONCAT44(0x43300000,((int)ref2::Rand >> 7 | 1U) + 1 ^ 0x80000000) -
                        4503601774854144.0) / 16777216.0) {
        uVar9 = 0;
      }
      else {
        uVar9 = 1;
      }
    }
    else {
      uVar2 = uVar8 ^ *(uint *)(param_1 + 0x1c);
      uVar9 = ((longlong)((int)uVar2 >> 1) - (ulonglong)(uVar2 & uVar8) << 0x20) >> 0x3f;
    }
    if (uVar9 == 0) break;
    iVar3 = (int)(uVar4 << 2);
    *(undefined4 *)(*(int *)this + iVar3) = *(undefined4 *)(*(int *)this + uVar1);
    *(uint *)(*(int *)(*(int *)this + iVar3) + 0x14) = uVar5;
    uVar4 = (uVar4 << 0x20) >> 0x21;
    *(SearchNode **)(*(int *)this + (int)(uVar4 << 2)) = param_1;
    *(uint *)(param_1 + 0x14) = uVar5 >> 1;
  }
  return;
}


