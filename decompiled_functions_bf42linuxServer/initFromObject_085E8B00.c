// Original: initFromObject
// Cleaned: initFromObject
// Address: 0x085E8B00


/* dice::bf::ai::AITemplateUnit::initFromObject(dice::ref2::world::IObject*) */

void __thiscall dice::bf::ai::AITemplateUnit::initFromObject(AITemplateUnit *this,IObject *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  *(undefined4 *)(this + 4) = 0;
  while( true ) {
    iVar1 = (**(code **)(*IAISettings::instance + 0x30))(IAISettings::instance);
    if (iVar1 <= iVar2) break;
    *(undefined4 *)(*(int *)(this + 8) + iVar2 * 4) = 0;
    iVar2 = iVar2 + 1;
  }
  traverseObjects(this,param_1);
  return;
}

