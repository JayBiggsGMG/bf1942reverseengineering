/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::AsyncMultiStream::update
 * Entry: 00284c48
 * Naming: semantic
 */


/* dice::ref2::io::AsyncMultiStream::update() */

void __thiscall dice::ref2::io::AsyncMultiStream::update(AsyncMultiStream *this)

{
  char cVar2;
  undefined4 uVar1;
  int iVar3;
  undefined4 *puVar4;
  
  if (*(int *)(this + 0x1c) != -1) {
    iVar3 = *(int *)(this + 0x1c) * 0x18;
    puVar4 = (undefined4 *)(*(int *)(this + 8) + iVar3);
    cVar2 = (**(code **)(**(int **)(*(int *)(this + 8) + iVar3) + 0xc))();
    if (cVar2 != '\0') {
      if (*(char *)(puVar4 + 5) == '\0') {
        uVar1 = (**(code **)(**(int **)(this + 0x14) + 0x34))(*(int **)(this + 0x14),*puVar4);
        puVar4[4] = uVar1;
      }
      else {
        uVar1 = (**(code **)(**(int **)(this + 0x14) + 0x2c))(*(int **)(this + 0x14),*puVar4);
        puVar4[4] = uVar1;
      }
      iVar3 = *(int *)(this + 0x1c) + 1;
      *(int *)(this + 0x1c) = iVar3;
      if (iVar3 < *(int *)(this + 0xc)) {
        start(this,iVar3);
      }
      else {
        *(undefined4 *)(this + 0x1c) = 0xffffffff;
      }
    }
  }
  return;
}


