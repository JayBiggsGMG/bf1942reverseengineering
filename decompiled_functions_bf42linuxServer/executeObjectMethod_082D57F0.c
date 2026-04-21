// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082D57F0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass309::executeObjectMethod() */

ConsoleClass309 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass309::executeObjectMethod
          (ConsoleClass309 *this)

{
  float fVar1;
  undefined4 uVar2;
  uint uVar3;
  ConsoleClass309 *pCVar4;
  int iVar5;
  
  uVar3 = CID_FireArmsTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass309)0x1;
    iVar5 = getActiveTemplate(uVar3);
    fVar1 = *(float *)(iVar5 + 0x268);
    pCVar4 = this + 0xa4;
    *(float *)(this + 0xa4) =
         (float)((byte)(fVar1 < 0.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
                       (byte)((ushort)((ushort)(fVar1 == 0.0) << 0xe) >> 8)) != 0x40);
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar2 = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass309)0x0;
      iVar5 = getActiveTemplate(CID_FireArmsTemplate);
      *(undefined4 *)(iVar5 + 0x268) = uVar2;
    }
    pCVar4 = (ConsoleClass309 *)0x0;
  }
  return pCVar4;
}

