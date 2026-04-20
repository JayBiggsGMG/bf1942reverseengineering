/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIMain::createSAI
 * Entry: 007354e8
 * Naming: semantic
 */


/* dice::bf::ai::AIMain::createSAI() */

void __thiscall dice::bf::ai::AIMain::createSAI(AIMain *this)

{
  AIMain *pAVar1;
  undefined4 uVar2;
  int iVar3;
  longlong lVar4;
  double dVar5;
  
  dVar5 = 0.0;
  lVar4 = 1;
  pAVar1 = this;
  while( true ) {
    iVar3 = (**(code **)(*IAISettings::instance + 0x3c))();
    if (iVar3 + 1 <= (int)lVar4) break;
    uVar2 = ISAI::create(lVar4,*(undefined4 *)(this + 0xb0),*(undefined4 *)(this + 0xb4),
                         (float)dVar5,(float)dVar5,ref2::WorldPref::mWorldMapSizeX,
                         ref2::WorldPref::mWorldMapSizeZ);
    *(undefined4 *)(pAVar1 + 0xa4) = uVar2;
    lVar4 = lVar4 + 1;
    pAVar1 = pAVar1 + 4;
  }
  return;
}


