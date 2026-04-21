/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::RoamTerrain::RoamTerrain
 * Entry: 002c7124
 * Naming: semantic
 */


/* dice::ref2::geom::RoamTerrain::RoamTerrain(dice::ref2::geom::RoamTerrainTemplate*) */

void __thiscall
dice::ref2::geom::RoamTerrain::RoamTerrain(RoamTerrain *this,RoamTerrainTemplate *param_1)

{
  RoamTerrain *pRVar1;
  RoamTerrain *pRVar2;
  undefined4 uVar3;
  string *psVar4;
  double dVar5;
  
  *(undefined **)this = &DAT_00966b88;
  *(undefined **)this = &DAT_0096ad4c;
  *(undefined **)(this + 4) = &DAT_00966b88;
  *(undefined **)(this + 4) = &DAT_009677d8;
  *(undefined **)(this + 8) = &DAT_00966b88;
  *(undefined **)(this + 8) = &DAT_0096ac60;
  *(undefined **)(this + 0xc) = &DAT_00966b88;
  *(undefined **)(this + 0xc) = &DAT_0096ac40;
  *(undefined ***)this = &PTR_addRef_0096aa88;
  *(undefined ***)(this + 4) = &PTR_addRef_0096ab7c;
  *(undefined ***)(this + 8) = &PTR_addRef_0096abb4;
  *(undefined ***)(this + 0xc) = &PTR_addRef_0096abcc;
  *(undefined ***)(this + 0x10) = &PTR_addRef_0096abec;
  *(undefined ***)(this + 0x14) = &PTR_addRef_0096ac24;
  *(undefined4 *)(this + 0x18) = 1;
  *(RoamTerrainTemplate **)(this + 0x1c) = param_1;
  *(float *)(this + 0x20) = 0.0;
  *(float *)(this + 0x24) = 0.0;
  *(float *)(this + 0x28) = 0.0;
  *(float *)(this + 0x2c) = 0.0;
  *(float *)(this + 0x30) = 0.0;
  *(float *)(this + 0x34) = 0.0;
  *(float *)(this + 0x38) = 0.0;
  *(float *)(this + 0x3c) = 0.0;
  this[0x40] = (RoamTerrain)0x1;
  Water::Water((Water *)(this + 0x44));
  pRVar1 = this + 0x1fc;
  pRVar2 = this + 0x25c;
  *(float *)(this + 0xe0) = 0.0;
  *(float *)(this + 0xe4) = 0.0;
  *(float *)(this + 0x1a8) = 0.0;
  *(float *)(this + 0x1ac) = 0.0;
  *(float *)(this + 0x1b0) = 0.0;
  do {
    *(float *)pRVar1 = 0.0;
    *(float *)(pRVar1 + 4) = 0.0;
    *(float *)(pRVar1 + 8) = 0.0;
    pRVar1 = pRVar1 + 0xc;
  } while (pRVar1 != this + 0x25c);
  do {
    *(float *)pRVar2 = 0.0;
    *(float *)(pRVar2 + 4) = 0.0;
    *(float *)(pRVar2 + 8) = 0.0;
    pRVar2 = pRVar2 + 0xc;
  } while (pRVar2 != this + 700);
  *(undefined4 *)(this + 0x308) = 0;
  *(undefined4 *)(this + 0x30c) = 0;
  *(float *)(this + 0x318) = 0.0;
  this[0x32c] = (RoamTerrain)0x0;
  *(undefined4 *)(this + 0x350) = 0;
  *(undefined4 *)(this + 0x354) = 0;
  *(undefined4 *)(this + 0x358) = 0;
  *(undefined4 *)(this + 0x378) = 0;
  *(float *)(this + 0x37c) = 1.0;
  *(float *)(this + 0x380) = 0.0005;
  *(float *)(this + 900) = 2000.0;
  *(undefined4 *)(this + 0x388) = 0;
  *(undefined4 *)(this + 0x38c) = 0;
  std::string::string((string *)(this + 0x390),"bf");
  this[0x39c] = (RoamTerrain)0x1;
  this[0x39d] = (RoamTerrain)0x0;
  this[0x39e] = (RoamTerrain)0x0;
  this[0x39f] = (RoamTerrain)0x0;
  *(float *)(this + 0x3a0) = 0.1;
  *(float *)(this + 0x3a4) = 0.05;
  *(float *)(this + 0x3a8) = -1.0;
  *(float *)(this + 0x3b8) = 0.5;
  *(float *)(this + 0x3bc) = -0.5;
  *(float *)(this + 0x3c0) = 0.0;
  *(float *)(this + 0x3c4) = 0.0;
  *(float *)(this + 0x3c8) = 0.0;
  *(undefined4 *)(this + 0x3cc) = 0;
  *(undefined4 *)(this + 0x3dc) = 0x1000;
  *(undefined4 *)(this + 0x3e0) = 0;
  *(undefined4 *)(this + 0x3e4) = 0;
  if (*(int **)(this + 0x1c) != (int *)0x0) {
    uVar3 = (**(code **)(**(int **)(this + 0x1c) + 0x50))();
    *(undefined4 *)(this + 0x388) = uVar3;
    uVar3 = (**(code **)(**(int **)(this + 0x1c) + 0x58))();
    *(undefined4 *)(this + 0x38c) = uVar3;
    psVar4 = (string *)(**(code **)(**(int **)(this + 0x1c) + 0x38))();
    std::string::assign((string *)(this + 0x390),psVar4);
    dVar5 = (double)(**(code **)(**(int **)(this + 0x1c) + 0x78))();
    *(float *)(this + 0xe0) = (float)dVar5;
    dVar5 = (double)(**(code **)(**(int **)(this + 0x1c) + 0x98))();
    *(float *)(this + 0xe4) = (float)dVar5;
    init();
  }
  return;
}


