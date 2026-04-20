/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::getCoordinate
 * Entry: 0042116c
 * Naming: semantic
 */


/* dice::bf::BfMenu::getCoordinate(dice::ref2::Pos3) */

void dice::bf::BfMenu::getCoordinate
               (undefined8 param_1,undefined8 param_2,float param_3,undefined8 param_4,float param_5
               )

{
  float fVar1;
  bool bVar2;
  bool bVar3;
  string *this;
  char cVar4;
  longlong lVar5;
  uint uVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  string *local_e0;
  string *local_dc;
  string *local_d8;
  string *local_d4;
  string asStack_d0 [12];
  string asStack_c4 [12];
  undefined4 local_b8;
  uint uStack_b4;
  
  this = (string *)FUN_007a44a4();
  for (uVar6 = 0; uVar6 < 3; uVar6 = uVar6 + 1) {
    *(undefined4 *)(this + uVar6 * 4) = 0;
  }
  for (uVar6 = 0; uVar6 < 3; uVar6 = uVar6 + 1) {
    *(undefined4 *)(this + 0xc + uVar6 * 4) = 0;
  }
  uVar6 = 0;
  while( true ) {
    if (2 < uVar6) break;
    *(undefined4 *)(this + 0x18 + uVar6 * 4) = 0;
    uVar6 = uVar6 + 1;
  }
  dVar10 = (double)param_3;
  dVar7 = (double)ref2::WorldPref::mWorldMapSizeX;
  dVar9 = (double)ref2::WorldPref::mWorldMapSizeZ;
  dVar11 = (double)param_5;
  local_d4 = this;
  cVar4 = (**(code **)(*game + 0xbc))();
  if (cVar4 != '\0') {
    local_f0 = 0.0;
    local_ec = 0.0;
    local_e8 = 0.0;
    local_e4 = 0.0;
    (**(code **)(*game + 0xc4))(game,&local_f0,&local_ec,&local_e8,&local_e4);
    uStack_b4 = Setup::getWorldSize();
    uStack_b4 = uStack_b4 ^ 0x80000000;
    local_b8 = 0x43300000;
    fVar1 = (float)((double)CONCAT44(0x43300000,uStack_b4) - 4503601774854144.0);
    dVar10 = (double)((fVar1 / local_e8) * (float)(dVar10 + -(double)local_f0));
    dVar11 = (double)((fVar1 / local_e4) * (float)(dVar11 + -(double)local_ec));
  }
  bVar2 = false;
  dVar7 = (double)(float)(dVar7 * 0.125);
  bVar3 = false;
  dVar8 = (double)(float)(dVar9 * 0.125);
  for (lVar5 = 1; uVar6 = (uint)lVar5, (int)uVar6 < 9; lVar5 = lVar5 + 1) {
    uStack_b4 = uVar6 ^ 0x80000000;
    local_b8 = 0x43300000;
    if ((dVar10 <= (double)(float)(dVar7 * (double)(float)((double)CONCAT44(0x43300000,uStack_b4) -
                                                          4503601774854144.0))) && (!bVar2)) {
      local_e0 = this;
      std::string::assign(this,(string *)(&DAT_00a63c80 + (uVar6 - 1) * 0xc));
      bVar2 = true;
    }
    uStack_b4 = uVar6 ^ 0x80000000;
    local_b8 = 0x43300000;
    if ((-(double)(float)(dVar8 * (double)(float)((double)CONCAT44(0x43300000,uStack_b4) -
                                                 4503601774854144.0) - dVar9) <= dVar11) && (!bVar3)
       ) {
      ref2::formatString((char *)asStack_d0,"%d",lVar5);
      local_dc = this + 0xc;
      std::string::assign(local_dc,asStack_d0);
      std::string::~string(asStack_d0);
      bVar3 = true;
    }
    if ((bVar2) && (bVar3)) break;
  }
  std::operator+(asStack_c4,this,this + 0xc);
  local_d8 = this + 0x18;
  std::string::assign(local_d8,asStack_c4);
  std::string::~string(asStack_c4);
  FUN_007a44f0();
  return;
}


