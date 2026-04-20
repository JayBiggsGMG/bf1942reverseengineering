// Original: fillDynamicVertexBlock
// Cleaned: fillDynamicVertexBlock
// Address: 0x083B7FB0


/* dice::ref2::geom::SkidMark::fillDynamicVertexBlock() */

void __thiscall dice::ref2::geom::SkidMark::fillDynamicVertexBlock(SkidMark *this)

{
  char cVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *local_160 [84];
  
  local_160[0] = (undefined4 *)0x0;
  uVar2 = (*(int **)(this + 0x10))[1] - **(int **)(this + 0x10) >> 2;
  cVar1 = (**(code **)(**(int **)(*(int *)(this + 8) + 0x14) + 0xc))
                    (*(int **)(*(int *)(this + 8) + 0x14),local_160,0,uVar2 * 4);
  if (cVar1 != '\0') {
    puVar3 = (undefined4 *)**(undefined4 **)(this + 0x10);
    puVar4 = local_160[0];
    for (uVar2 = uVar2 & 0x3fffffff; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    (**(code **)(**(int **)(*(int *)(this + 8) + 0x14) + 0x10))
              (*(int **)(*(int *)(this + 8) + 0x14),1,0,0);
  }
  return;
}

