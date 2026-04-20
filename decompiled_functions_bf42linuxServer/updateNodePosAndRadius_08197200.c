// Original: updateNodePosAndRadius
// Cleaned: updateNodePosAndRadius
// Address: 0x08197200


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::BinTreeCuller::Node::updateNodePosAndRadius() */

undefined4 __thiscall dice::ref2::world::BinTreeCuller::Node::updateNodePosAndRadius(Node *this)

{
  float fVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  bool bVar5;
  float fVar6;
  float local_5c;
  float local_58;
  float local_54;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  float local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  
  iVar2 = *(int *)(this + 4);
  iVar3 = *(int *)this;
  local_2c = *(float *)(iVar2 + 0xc) - *(float *)(iVar3 + 0xc);
  local_28 = *(float *)(iVar2 + 0x10) - *(float *)(iVar3 + 0x10);
  local_24 = *(float *)(iVar2 + 0x14) - *(float *)(iVar3 + 0x14);
  iVar2 = *(int *)(this + 4);
  iVar3 = *(int *)this;
  local_3c = *(float *)(this + 0xc);
  fVar4 = local_24 * local_24 + local_2c * local_2c + local_28 * local_28;
  fVar6 = *(float *)(iVar2 + 0x18) - *(float *)(iVar3 + 0x18);
  local_38 = *(float *)(this + 0x10);
  local_34 = *(float *)(this + 0x14);
  fVar1 = *(float *)(this + 0x18);
  if (fVar6 * fVar6 <= fVar4) {
    if (_DAT_0867850c <= fVar4) {
      fVar6 = fVar6 / SQRT(fVar4);
      local_5c = *(float *)(iVar3 + 0xc) + *(float *)(iVar2 + 0xc) + local_2c * fVar6;
      local_54 = *(float *)(iVar3 + 0x14) + *(float *)(iVar2 + 0x14) + fVar6 * local_24;
      local_58 = *(float *)(iVar3 + 0x10) + *(float *)(iVar2 + 0x10) + local_28 * fVar6;
      operator*((ref2 *)&local_4c,0.5,(BaseVector3 *)&local_5c);
      *(undefined4 *)(this + 0xc) = local_4c;
      *(undefined4 *)(this + 0x10) = local_48;
      *(undefined4 *)(this + 0x14) = local_44;
      *(float *)(this + 0x18) =
           (SQRT(fVar4) + *(float *)(*(int *)(this + 4) + 0x18) + *(float *)(*(int *)this + 0x18)) *
           _DAT_086648e8;
      goto LAB_081972d8;
    }
    *(undefined4 *)(this + 0xc) = *(undefined4 *)(iVar3 + 0xc);
    *(undefined4 *)(this + 0x10) = *(undefined4 *)(iVar3 + 0x10);
    *(undefined4 *)(this + 0x14) = *(undefined4 *)(iVar3 + 0x14);
    fVar6 = *(float *)(iVar2 + 0x18);
    if (fVar6 < *(float *)(iVar3 + 0x18)) {
      fVar6 = *(float *)(iVar3 + 0x18);
    }
  }
  else if (0.0 <= fVar6) {
    *(undefined4 *)(this + 0xc) = *(undefined4 *)(iVar2 + 0xc);
    *(undefined4 *)(this + 0x10) = *(undefined4 *)(iVar2 + 0x10);
    *(undefined4 *)(this + 0x14) = *(undefined4 *)(iVar2 + 0x14);
    fVar6 = *(float *)(iVar2 + 0x18);
  }
  else {
    *(undefined4 *)(this + 0xc) = *(undefined4 *)(iVar3 + 0xc);
    *(undefined4 *)(this + 0x10) = *(undefined4 *)(iVar3 + 0x10);
    *(undefined4 *)(this + 0x14) = *(undefined4 *)(iVar3 + 0x14);
    fVar6 = *(float *)(iVar3 + 0x18);
  }
  *(float *)(this + 0x18) = fVar6;
LAB_081972d8:
  fVar6 = *(float *)(this + 0x18);
  if ((byte)(fVar1 < fVar6 | (byte)((ushort)((ushort)(NAN(fVar1) || NAN(fVar6)) << 10) >> 8) |
            (byte)((ushort)((ushort)(fVar1 == fVar6) << 0xe) >> 8)) == 0x40) {
    fVar1 = *(float *)(this + 0xc);
    bVar5 = false;
    if ((((byte)(local_3c < fVar1 |
                 (byte)((ushort)((ushort)(NAN(local_3c) || NAN(fVar1)) << 10) >> 8) |
                (byte)((ushort)((ushort)(local_3c == fVar1) << 0xe) >> 8)) == 0x40) &&
        (fVar1 = *(float *)(this + 0x10),
        (byte)(local_38 < fVar1 | (byte)((ushort)((ushort)(NAN(local_38) || NAN(fVar1)) << 10) >> 8)
              | (byte)((ushort)((ushort)(local_38 == fVar1) << 0xe) >> 8)) == 0x40)) &&
       (fVar1 = *(float *)(this + 0x14),
       (byte)(local_34 < fVar1 | (byte)((ushort)((ushort)(NAN(local_34) || NAN(fVar1)) << 10) >> 8)
             | (byte)((ushort)((ushort)(local_34 == fVar1) << 0xe) >> 8)) == 0x40)) {
      bVar5 = true;
    }
    if (bVar5) {
      return 0;
    }
  }
  return 1;
}

