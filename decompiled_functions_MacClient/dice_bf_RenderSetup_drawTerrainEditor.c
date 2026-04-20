/*
 * Program: Battlefield 1942
 * Function: dice::bf::RenderSetup::drawTerrainEditor
 * Entry: 005ca668
 * Naming: semantic
 */


/* dice::bf::RenderSetup::drawTerrainEditor() */

void __thiscall dice::bf::RenderSetup::drawTerrainEditor(RenderSetup *this)

{
  ulonglong uVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  double dVar5;
  double dVar6;
  string asStack_60 [12];
  string asStack_54 [12];
  string asStack_48 [16];
  undefined8 local_38;
  
  if (ref2::tool::TerrainEditor::mIsActive != '\0') {
    iVar3 = (**(code **)(*ref2::rend::renderer + 0x30))();
    local_38 = (double)CONCAT44(0x43300000,*(int *)(iVar3 + 4) + -0x28);
    dVar5 = (double)(float)(local_38 - 4503599627370496.0);
    uVar1 = (ulonglong)
            (LZCOUNT((uint)(ref2::tool::TerrainEditor::mObjectInfoString._0_1_ >> 7)) << 0x20) >>
            0x25;
    dVar6 = (double)(float)(dVar5 + 20.0);
    uVar2 = DAT_009a5658;
    if (uVar1 != 0) {
      uVar2 = ref2::tool::TerrainEditor::mObjectInfoString._0_1_ & 0x7f;
    }
    if (uVar2 != 0) {
      pcVar4 = DAT_009a565c;
      if (uVar1 != 0) {
        pcVar4 = (char *)((int)&ref2::tool::TerrainEditor::mObjectInfoString + 1);
      }
      std::string::string(asStack_60,pcVar4);
      local_38 = (double)(longlong)(int)dVar6;
      drawText(this,0,(int)dVar6,asStack_60);
      std::string::~string(asStack_60);
    }
    uVar1 = (ulonglong)
            (LZCOUNT((uint)(ref2::tool::TerrainEditor::mTerrainEditorStateString._0_1_ >> 7)) <<
            0x20) >> 0x25;
    uVar2 = DAT_009a5640;
    if (uVar1 != 0) {
      uVar2 = ref2::tool::TerrainEditor::mTerrainEditorStateString._0_1_ & 0x7f;
    }
    if (uVar2 != 0) {
      pcVar4 = DAT_009a5644;
      if (uVar1 != 0) {
        pcVar4 = (char *)((int)&ref2::tool::TerrainEditor::mTerrainEditorStateString + 1);
      }
      std::string::string(asStack_54,pcVar4);
      local_38 = (double)(longlong)(int)dVar5;
      drawText(this,0x2a8,(int)dVar5,asStack_54);
      std::string::~string(asStack_54);
    }
    uVar1 = (ulonglong)
            (LZCOUNT((uint)(ref2::tool::TerrainEditor::mModeStateString._0_1_ >> 7)) << 0x20) >>
            0x25;
    uVar2 = DAT_009a5628;
    if (uVar1 != 0) {
      uVar2 = ref2::tool::TerrainEditor::mModeStateString._0_1_ & 0x7f;
    }
    if (uVar2 != 0) {
      pcVar4 = DAT_009a562c;
      if (uVar1 != 0) {
        pcVar4 = (char *)((int)&ref2::tool::TerrainEditor::mModeStateString + 1);
      }
      std::string::string(asStack_48,pcVar4);
      local_38 = (double)(longlong)(int)dVar6;
      drawText(this,0x2a8,(int)dVar6,asStack_48);
      std::string::~string(asStack_48);
    }
  }
  return;
}


