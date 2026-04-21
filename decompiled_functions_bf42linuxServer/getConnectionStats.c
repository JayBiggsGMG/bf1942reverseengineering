// Original: getConnectionStats
// Cleaned: getConnectionStats
// Address: 0x08442780


/* dice::ref2::io::SWConnection::getConnectionStats(dice::ref2::io::CONNSTATSENTRY*) */

undefined4 __thiscall
dice::ref2::io::SWConnection::getConnectionStats(SWConnection *this,CONNSTATSENTRY *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if ((this[0x30] == (SWConnection)0x0) || (*(int *)(this + 4) == 0)) {
    uVar2 = 0;
  }
  else {
    *(undefined4 *)param_1 = 0;
    iVar5 = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(undefined4 *)(param_1 + 0x20) = 0;
    iVar3 = *(int *)this;
    if (0 < iVar3) {
      iVar4 = 0;
      do {
        iVar5 = iVar5 + 1;
        *(float *)param_1 = *(float *)(*(int *)(this + 4) + iVar4) + *(float *)param_1;
        *(float *)(param_1 + 4) =
             *(float *)(*(int *)(this + 4) + 4 + iVar4) + *(float *)(param_1 + 4);
        *(float *)(param_1 + 8) =
             *(float *)(*(int *)(this + 4) + 8 + iVar4) + *(float *)(param_1 + 8);
        *(float *)(param_1 + 0xc) =
             *(float *)(*(int *)(this + 4) + 0xc + iVar4) + *(float *)(param_1 + 0xc);
        *(float *)(param_1 + 0x10) =
             *(float *)(*(int *)(this + 4) + 0x10 + iVar4) + *(float *)(param_1 + 0x10);
        *(float *)(param_1 + 0x14) =
             *(float *)(*(int *)(this + 4) + 0x14 + iVar4) + *(float *)(param_1 + 0x14);
        piVar1 = (int *)(*(int *)(this + 4) + 0x20 + iVar4);
        iVar4 = iVar4 + 0x24;
        *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + *piVar1;
        iVar3 = *(int *)this;
      } while (iVar5 < iVar3);
    }
    *(float *)param_1 = *(float *)param_1 / (float)iVar3;
    *(float *)(param_1 + 4) = *(float *)(param_1 + 4) / (float)*(int *)this;
    *(float *)(param_1 + 8) = *(float *)(param_1 + 8) / (float)*(int *)this;
    *(float *)(param_1 + 0xc) = *(float *)(param_1 + 0xc) / (float)*(int *)this;
    *(float *)(param_1 + 0x10) = *(float *)(param_1 + 0x10) / (float)*(int *)this;
    *(float *)(param_1 + 0x14) = *(float *)(param_1 + 0x14) / (float)*(int *)this;
    *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) / *(uint *)this;
    uVar2 = 1;
  }
  return uVar2;
}

