/*
 * Program: Battlefield 1942
 * Function: IDirect3DVertexBuffer8_Mac::SetFVF
 * Entry: 000229e4
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x00022ae0) */
/* IDirect3DVertexBuffer8_Mac::SetFVF(unsigned long) */

void __thiscall IDirect3DVertexBuffer8_Mac::SetFVF(IDirect3DVertexBuffer8_Mac *this,ulong param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  ulonglong uVar5;
  
  if (param_1 != *(ulong *)(this + 0x28)) {
    *(undefined4 *)(this + 0x38) = 0xffffffff;
    uVar3 = param_1 & 0xe;
    *(ulong *)(this + 0x28) = param_1;
    iVar4 = 0;
    *(undefined4 *)(this + 0x3c) = 0xffffffff;
    *(undefined4 *)(this + 0x40) = 0xffffffff;
    *(undefined4 *)(this + 0x44) = 0xffffffff;
    if (uVar3 == 2) {
      iVar4 = 0xc;
    }
    else if (uVar3 == 4) {
      iVar4 = 0x10;
    }
    else if (uVar3 == 6) {
      iVar4 = 0x10;
    }
    else if (uVar3 == 8) {
      iVar4 = 0x14;
    }
    else if (uVar3 == 10) {
      iVar4 = 0x18;
    }
    else if (uVar3 == 0xc) {
      iVar4 = 0x1c;
    }
    if ((param_1 & 0x10) != 0) {
      *(int *)(this + 0x3c) = iVar4;
      iVar4 = iVar4 + 0xc;
    }
    if ((param_1 & 0x40) != 0) {
      *(int *)(this + 0x40) = iVar4;
      iVar4 = iVar4 + 4;
    }
    if ((param_1 & 0x80) != 0) {
      *(int *)(this + 0x44) = iVar4;
      iVar4 = iVar4 + 4;
    }
    if ((param_1 & 0xf00) != 0) {
      uVar3 = 0x10;
      for (uVar5 = (((ulonglong)param_1 & 0xf00) << 0x20) >> 0x28; uVar5 != 0; uVar5 = uVar5 - 1) {
        uVar1 = (int)param_1 >> (uVar3 & 0x3f) & 3;
        if (uVar1 == 2) {
          iVar2 = 4;
        }
        else if (uVar1 < 2) {
          if (uVar1 == 0) {
            iVar2 = 2;
          }
          else {
            iVar2 = 3;
          }
        }
        else if (uVar1 < 4) {
          iVar2 = 1;
        }
        else {
          iVar2 = 2;
        }
        *(int *)(this + 0x68) = iVar2;
        uVar3 = uVar3 + 2;
        *(int *)(this + 0x48) = iVar4;
        iVar4 = iVar4 + iVar2 * 4;
        this = this + 4;
      }
    }
  }
  return;
}


