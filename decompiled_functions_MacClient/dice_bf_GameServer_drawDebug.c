/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::drawDebug
 * Entry: 004016a0
 * Naming: semantic
 */


/* dice::bf::GameServer::drawDebug() */

void __thiscall dice::bf::GameServer::drawDebug(GameServer *this)

{
  GameServer *pGVar1;
  int iVar2;
  int iVar3;
  LineRenderer *pLVar4;
  
  pLVar4 = DAT_00a63108;
  if ((DAT_00a63108 == (LineRenderer *)0x0) &&
     (pLVar4 = operator_new(0x10), pLVar4 != (LineRenderer *)0x0)) {
    ref2::rend::LineRenderer::LineRenderer(pLVar4,2000,1);
  }
  DAT_00a63108 = pLVar4;
  if (DAT_00a63108 != (LineRenderer *)0x0) {
    iVar2 = *(int *)(this + 0x4dc);
    iVar3 = *(int *)(this + 0x4e8);
    for (pGVar1 = *(GameServer **)(this + 0x4d0); pGVar1 != this + 0x4cc;
        pGVar1 = *(GameServer **)(pGVar1 + 4)) {
      ref2::rend::LineRenderer::draw
                (DAT_00a63108,*(undefined4 *)(pGVar1 + 8),*(undefined4 *)(pGVar1 + 0xc),
                 *(undefined4 *)(pGVar1 + 0x10),*(undefined4 *)(iVar2 + 8),
                 *(undefined4 *)(iVar2 + 0xc),*(undefined4 *)(iVar2 + 0x10),
                 *(undefined4 *)(iVar3 + 8));
      iVar2 = *(int *)(iVar2 + 4);
      iVar3 = *(int *)(iVar3 + 4);
    }
  }
  return;
}


