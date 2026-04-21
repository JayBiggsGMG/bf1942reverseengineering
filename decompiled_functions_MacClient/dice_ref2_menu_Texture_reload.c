/*
 * Program: Battlefield 1942
 * Function: dice::ref2::menu::Texture::reload
 * Entry: 003422d8
 * Naming: semantic
 */


/* dice::ref2::menu::Texture::reload() */

void __thiscall dice::ref2::menu::Texture::reload(Texture *this)

{
  undefined1 uVar3;
  undefined8 uVar1;
  undefined4 uVar2;
  
  if (*(int *)(this + 0x14) == 0) {
    if (this[0x3d] == (Texture)0x0) {
      uVar3 = (**(code **)(*rend::textureManager + 0x58))();
      (**(code **)(*rend::textureManager + 0x54))(rend::textureManager,0);
      uVar1 = (**(code **)(*rend::textureManager + 0x68))();
      (**(code **)(*rend::textureManager + 100))(rend::textureManager,4);
      uVar2 = (**(code **)(*rend::textureManager + 0xc))
                        (rend::textureManager,(longlong)(int)this + 8);
      if (*(int **)(this + 0x14) != (int *)0x0) {
        (**(code **)(**(int **)(this + 0x14) + 4))();
        *(undefined4 *)(this + 0x14) = 0;
      }
      *(undefined4 *)(this + 0x14) = uVar2;
      (**(code **)(*rend::textureManager + 100))(rend::textureManager,uVar1);
      (**(code **)(*rend::textureManager + 0x54))(rend::textureManager,uVar3);
    }
    else {
      load(this);
    }
  }
  return;
}


