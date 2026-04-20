/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AITemplateUnit::initFromObject
 * Entry: 0066787c
 * Naming: semantic
 */


/* dice::bf::ai::AITemplateUnit::initFromObject(dice::ref2::world::IObject*) */

void __thiscall dice::bf::ai::AITemplateUnit::initFromObject(AITemplateUnit *this,IObject *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  *(undefined4 *)(this + 4) = 0;
  iVar3 = 0;
  for (iVar2 = 0; iVar1 = (**(code **)(*IAISettings::instance + 0x30))(), iVar2 < iVar1;
      iVar2 = iVar2 + 1) {
    *(undefined4 *)(*(int *)(this + 8) + iVar3) = 0;
    iVar3 = iVar3 + 4;
  }
  traverseObjects(this,param_1);
  return;
}


