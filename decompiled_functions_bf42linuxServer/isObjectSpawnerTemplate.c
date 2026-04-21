// Original: isObjectSpawnerTemplate
// Cleaned: isObjectSpawnerTemplate
// Address: 0x08457F00


/* dice::ref2::tool::isObjectSpawnerTemplate(dice::ref2::world::IObjectTemplate const*) */

bool dice::ref2::tool::isObjectSpawnerTemplate(IObjectTemplate *param_1)

{
  int iVar1;
  bool bVar2;
  
  bVar2 = false;
  if (param_1 != (IObjectTemplate *)0x0) {
    iVar1 = (**(code **)(*(int *)param_1 + 0xc))(param_1);
    bVar2 = iVar1 == world::CID_ObjectSpawnerTemplate;
  }
  return bVar2;
}

