/*
 * Program: Battlefield 1942
 * Function: dice::bf::RenderSetup::initTerrain
 * Entry: 005c1118
 * Naming: semantic
 */


/* dice::bf::RenderSetup::initTerrain() */

undefined8 __thiscall dice::bf::RenderSetup::initTerrain(RenderSetup *this)

{
  int *piVar1;
  undefined4 uVar2;
  int *local_30;
  string asStack_2c [12];
  string asStack_20 [32];
  
  ref2::geom::setTerrainBase((ITerrain *)0x0);
  local_30 = (int *)0x0;
  std::string::string(asStack_2c,"dice.ref2.rend.SubShaderBuilder.Patch");
  ref2::SmartItf<dice::ref2::rend::ISubShaderBuilder,dice::ref2::rend::IID_ISubShaderBuilder>::
  create((SmartItf<dice::ref2::rend::ISubShaderBuilder,dice::ref2::rend::IID_ISubShaderBuilder> *)
         &local_30,asStack_2c);
  std::string::~string(asStack_2c);
  (**(code **)(*ref2::rend::shaderManager + 0x20))(ref2::rend::shaderManager,local_30);
  std::string::string(asStack_20,"PatchTerrain");
  piVar1 = (int *)(**(code **)(*ref2::rend::shaderManager + 0x28))
                            (ref2::rend::shaderManager,asStack_20);
  if (*(int **)(this + 0xec) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xec) + 4))();
    *(undefined4 *)(this + 0xec) = 0;
  }
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 8))(piVar1,0xebaf3bf9);
    *(undefined4 *)(this + 0xec) = uVar2;
  }
  std::string::~string(asStack_20);
  if (*(undefined4 **)(this + 0xec) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(this + 0xec))();
  }
  if (local_30 != (int *)0x0) {
    (**(code **)(*local_30 + 4))();
  }
  return 1;
}


