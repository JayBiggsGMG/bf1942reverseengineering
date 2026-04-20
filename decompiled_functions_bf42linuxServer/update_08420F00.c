// Original: update
// Cleaned: update
// Address: 0x08420F00


/* dice::ref2::io::AsyncMultiStream::update() */

void __thiscall dice::ref2::io::AsyncMultiStream::update(AsyncMultiStream *this)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  
  if (*(int *)(this + 0x1c) != -1) {
    puVar3 = (undefined4 *)(*(int *)(this + 0x1c) * 0x18 + *(int *)(this + 8));
    cVar1 = (**(code **)(*(int *)*puVar3 + 0xc))((int *)*puVar3);
    if (cVar1 != '\0') {
      if (*(char *)(puVar3 + 5) == '\0') {
        uVar2 = (**(code **)(**(int **)(this + 0x14) + 0x34))
                          (*(int **)(this + 0x14),*puVar3,puVar3,puVar3);
        puVar3[4] = uVar2;
      }
      else {
        uVar2 = (**(code **)(**(int **)(this + 0x14) + 0x2c))
                          (*(int **)(this + 0x14),*puVar3,puVar3,puVar3);
        puVar3[4] = uVar2;
      }
      iVar4 = *(int *)(this + 0x1c) + 1;
      *(int *)(this + 0x1c) = iVar4;
      if (iVar4 < (*(int *)(this + 0xc) - *(int *)(this + 8) >> 3) * -0x55555555) {
        start(this,iVar4);
      }
      else {
        *(undefined4 *)(this + 0x1c) = 0xffffffff;
      }
    }
  }
  return;
}

