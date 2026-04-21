// Original: confirmPacket
// Cleaned: confirmPacket
// Address: 0x08443020


/* dice::ref2::io::SWConnection::confirmPacket(unsigned int, unsigned int) */

undefined4 __thiscall
dice::ref2::io::SWConnection::confirmPacket(SWConnection *this,uint param_1,uint param_2)

{
  undefined1 *puVar1;
  bool *pbVar2;
  uint uVar3;
  int iVar4;
  bool local_15e;
  bool local_15d [333];
  
  uVar3 = param_1 - *(int *)(this + 100) & 0x3f;
  if ((uVar3 < 0x20) && (*(uint *)(this + 100) = param_1, uVar3 != 0)) {
    iVar4 = uVar3 - 1;
    if (-1 < iVar4) {
      do {
        if ((param_2 & 1 << ((byte)iVar4 & 0x1f)) == 0) {
          *(int *)(this + 0x88) = *(int *)(this + 0x88) + 1;
          local_15d[0] = false;
          puVar1 = *(undefined1 **)(this + 0x108);
          if (puVar1 != (undefined1 *)(*(int *)(this + 0x110) + -1)) {
            if (puVar1 != (undefined1 *)0x0) {
              *puVar1 = 0;
            }
            goto LAB_0844308c;
          }
          pbVar2 = local_15d;
LAB_084430be:
          std::deque<bool,std::allocator<bool>>::_M_push_back_aux
                    ((deque<bool,std::allocator<bool>> *)(this + 0xf0),pbVar2);
        }
        else {
          local_15e = true;
          puVar1 = *(undefined1 **)(this + 0x108);
          if (puVar1 == (undefined1 *)(*(int *)(this + 0x110) + -1)) {
            pbVar2 = &local_15e;
            goto LAB_084430be;
          }
          if (puVar1 != (undefined1 *)0x0) {
            *puVar1 = 1;
          }
LAB_0844308c:
          *(int *)(this + 0x108) = *(int *)(this + 0x108) + 1;
        }
        iVar4 = iVar4 + -1;
        *(int *)(this + 0x70) = *(int *)(this + 0x70) + 1;
      } while (-1 < iVar4);
    }
    if (*(uint *)(this + 0x6c) < *(uint *)(this + 0x70)) {
      return 0;
    }
  }
  return 1;
}

