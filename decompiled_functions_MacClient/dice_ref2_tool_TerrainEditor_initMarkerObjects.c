/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::TerrainEditor::initMarkerObjects
 * Entry: 001be1fc
 * Naming: semantic
 */


/* dice::ref2::tool::TerrainEditor::initMarkerObjects(int) */

void dice::ref2::tool::TerrainEditor::initMarkerObjects(int param_1)

{
  int *piVar1;
  int iVar3;
  int *piVar4;
  undefined8 uVar2;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  string asStack_170 [12];
  string asStack_164 [12];
  string asStack_158 [12];
  string asStack_14c [12];
  float local_140;
  float local_13c;
  float local_138;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  Debug aDStack_f0 [32];
  undefined1 auStack_d0 [208];
  
  iVar3 = FUN_007a44cc(param_1);
  std::string::string(asStack_170,"terrainMarker");
  piVar4 = (int *)(**(code **)(*world::objectTemplateManager + 0x1c))
                            (world::objectTemplateManager,asStack_170);
  std::string::~string(asStack_170);
  if (piVar4 == (int *)0x0) {
    std::string::string(asStack_164,"");
    std::string::string(asStack_158,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_f0,4,asStack_164,0,asStack_158);
    formatString((char *)asStack_14c,"terrainMarker.con Template not found");
    std::operator<<(auStack_d0,asStack_14c);
    std::string::~string(asStack_14c);
    Debug::~Debug(aDStack_f0);
    std::string::~string(asStack_158);
    std::string::~string(asStack_164);
    uVar2 = 0;
  }
  else {
    mMarkerObjects = operator_new__(iVar3 * iVar3 * 4);
    if (mMarkerObjects == (void *)0x0) {
      uVar2 = 0;
    }
    else {
      dVar12 = 1.0;
      dVar13 = 0.0;
      dVar14 = 2048.0;
      iVar9 = 0;
      dVar15 = 100.0;
      for (iVar8 = 0; iVar8 < iVar3; iVar8 = iVar8 + 1) {
        iVar11 = iVar9 * 4;
        iVar10 = 0;
        for (iVar7 = 0; iVar7 < iVar3; iVar7 = iVar7 + 1) {
          iVar5 = geom::HeightMap::getHeight((HeightMap *)&mBrush,iVar7,iVar8);
          if (iVar5 < 1) {
            *(undefined4 *)((int)mMarkerObjects + iVar10 + iVar11) = 0;
          }
          else {
            uVar6 = (**(code **)(*piVar4 + 0x2c))(piVar4);
            local_140 = (float)dVar14;
            *(undefined4 *)((int)mMarkerObjects + iVar10 + iVar11) = uVar6;
            local_13c = (float)dVar15;
            local_138 = (float)dVar14;
            local_130 = (float)dVar12;
            local_12c = (float)dVar13;
            local_128 = (float)dVar13;
            local_124 = (float)dVar13;
            local_120 = (float)dVar13;
            local_11c = (float)dVar12;
            local_118 = (float)dVar13;
            local_114 = (float)dVar13;
            local_110 = (float)dVar13;
            local_10c = (float)dVar13;
            local_108 = (float)dVar12;
            local_104 = (float)dVar13;
            local_f4 = (float)dVar12;
            piVar1 = *(int **)((int)mMarkerObjects + iVar10 + iVar11);
            local_100 = local_140;
            local_fc = local_13c;
            local_f8 = local_138;
            (**(code **)(*piVar1 + 0x3c))(piVar1,&local_130);
            (**(code **)(**(int **)((int)mMarkerObjects + iVar10 + iVar11) + 0xc))();
          }
          iVar10 = iVar10 + 4;
        }
        iVar9 = iVar9 + iVar3;
      }
      uVar2 = 1;
    }
  }
  FUN_007a4518(uVar2);
  return;
}


