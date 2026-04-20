// Original: createSAI
// Cleaned: createSAI
// Address: 0x0847F620


/* dice::bf::ai::AIMain::createSAI() */

void __thiscall dice::bf::ai::AIMain::createSAI(AIMain *this)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  int iVar3;
  
  iVar3 = 1;
  while( true ) {
    iVar1 = (**(code **)(*IAISettings::instance + 0x3c))(IAISettings::instance);
    if (iVar1 + 1 <= iVar3) break;
    uVar2 = ISAI::create(iVar3,*(undefined4 *)(this + 0xa8),*(undefined4 *)(this + 0xac),0,0,
                         ref2::WorldPref::mWorldMapSizeX,ref2::WorldPref::mWorldMapSizeZ,
                         extraout_ECX);
    *(undefined4 *)(this + iVar3 * 4 + 0x98) = uVar2;
    iVar3 = iVar3 + 1;
  }
  return;
}

