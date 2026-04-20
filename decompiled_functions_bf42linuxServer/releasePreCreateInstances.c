// Original: releasePreCreateInstances
// Cleaned: releasePreCreateInstances
// Address: 0x08392980


/* dice::ref2::geom::GeometryTemplateManager::releasePreCreateInstances() */

void __thiscall
dice::ref2::geom::GeometryTemplateManager::releasePreCreateInstances(GeometryTemplateManager *this)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(this + 0x2c);
  if (puVar1 != *(undefined4 **)(this + 0x30)) {
    do {
      (**(code **)(*(int *)*puVar1 + 4))((int *)*puVar1);
      puVar1 = puVar1 + 1;
    } while (puVar1 != *(undefined4 **)(this + 0x30));
  }
  return;
}

