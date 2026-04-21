/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::TreeMesh::drawBlocks
 * Entry: 0032cfb4
 * Naming: semantic
 */


/* dice::ref2::geom::TreeMesh::drawBlocks(dice::ref2::geom::TreeMaterialFlag,
   dice::ref2::geom::IRenderContext*, unsigned int) */

void __thiscall
dice::ref2::geom::TreeMesh::drawBlocks(TreeMesh *this,int param_2,int *param_3,int param_4)

{
  int iVar2;
  int *piVar3;
  int *piVar4;
  ulonglong uVar1;
  ulonglong uVar5;
  uint *puVar6;
  string asStack_40 [64];
  
  if ((param_3 == (int *)0x0) ||
     (iVar2 = (**(code **)(*param_3 + 0xc))(param_3), iVar2 != -0x1444e706)) {
    for (puVar6 = *(uint **)(*(int *)(this + 0x18) + param_2 * 0xc + 0x20);
        iVar2 = *(int *)(this + 0x18) + param_2 * 0xc,
        puVar6 != (uint *)(*(int *)(iVar2 + 0x20) + *(int *)(iVar2 + 0x24) * 0x18);
        puVar6 = puVar6 + 6) {
      rend::States::setTexture(0,(ITexture *)puVar6[5]);
      (**(code **)(*rend::renderer + 0x88))
                (rend::renderer,4,
                 (ulonglong)*puVar6 + (longlong)param_4 * (longlong)(int)(puVar6[1] * 3));
    }
  }
  else {
    piVar3 = (int *)(**(code **)(*param_3 + 8))(param_3,0xebbb18fa);
    for (puVar6 = *(uint **)(*(int *)(this + 0x18) + param_2 * 0xc + 0x20);
        iVar2 = *(int *)(this + 0x18) + param_2 * 0xc,
        puVar6 != (uint *)(*(int *)(iVar2 + 0x20) + *(int *)(iVar2 + 0x24) * 0x18);
        puVar6 = puVar6 + 6) {
      rend::States::setTexture(0,(ITexture *)puVar6[5]);
      std::string::string(asStack_40,"");
      piVar4 = (int *)(**(code **)(*piVar3 + 0x10))(piVar3,this,asStack_40,0);
      std::string::~string(asStack_40);
      if (piVar4 == (int *)0x0) {
        (**(code **)(*rend::renderer + 0x88))
                  (rend::renderer,4,
                   (ulonglong)*puVar6 + (longlong)param_4 * (longlong)(int)(puVar6[1] * 3));
      }
      else {
        for (uVar5 = 0; uVar1 = (**(code **)(*piVar4 + 0xc))(piVar4),
            (uVar5 & 0xffffffff) < (uVar1 & 0xffffffff); uVar5 = uVar5 + 1) {
          (**(code **)(*piVar4 + 0x10))(piVar4,uVar5);
          (**(code **)(*rend::renderer + 0x88))
                    (rend::renderer,4,
                     (ulonglong)*puVar6 + (longlong)param_4 * (longlong)(int)(puVar6[1] * 3));
          (**(code **)(*piVar4 + 0x14))(piVar4,uVar5);
        }
      }
    }
  }
  return;
}


