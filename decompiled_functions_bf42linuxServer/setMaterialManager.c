// Original: setMaterialManager
// Cleaned: setMaterialManager
// Address: 0x0817D330


/* dice::ref2::world::setMaterialManager(unsigned int) */

void __thiscall dice::ref2::world::setMaterialManager(world *this,uint param_1)

{
  if (materialManager != (int *)0x0) {
    (**(code **)(*materialManager + 4))(materialManager);
    materialManager = (int *)0x0;
  }
  materialManager = (int *)(**(code **)(*classManager + 0x28))(classManager,this,0xc4ae,0);
  return;
}

