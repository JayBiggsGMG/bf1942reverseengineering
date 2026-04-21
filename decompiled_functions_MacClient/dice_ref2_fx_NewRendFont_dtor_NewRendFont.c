/*
 * Program: Battlefield 1942
 * Function: dice::ref2::fx::NewRendFont::~NewRendFont
 * Entry: 003555b8
 * Naming: semantic
 */


/* dice::ref2::fx::NewRendFont::~NewRendFont() */

void __thiscall dice::ref2::fx::NewRendFont::~NewRendFont(NewRendFont *this)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  *(undefined ***)this = &PTR_addRef_00923cf8;
  piVar1 = sVertexBlock;
  if (sVertexBlock == (int *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = (**(code **)(*sVertexBlock + 4))(sVertexBlock);
    sVertexBlock = (int *)0x0;
  }
  piVar2 = sVertexBlock;
  if ((0 < iVar3) && (piVar2 = piVar1, sVertexBlock != (int *)0x0)) {
    (**(code **)(*sVertexBlock + 4))();
  }
  sVertexBlock = piVar2;
  if (*(int **)(this + 0xc30) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xc30) + 4))();
  }
  return;
}


