// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082FB990


/* dice::ref2::world::(anonymous namespace)::ConsoleClass510::executeObjectMethod() */

ConsoleClass510 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass510::executeObjectMethod
          (ConsoleClass510 *this)

{
  byte bVar1;
  longdouble lVar2;
  ConsoleClass510 *pCVar3;
  int iVar4;
  longdouble lVar5;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass510)0x1;
    iVar4 = getActiveTemplate(0xc4c2);
    lVar2 = (longdouble)0;
    lVar5 = (longdouble)*(byte *)(iVar4 + 0x240);
    pCVar3 = this + 0xa2;
    this[0xa2] = (ConsoleClass510)
                 ((byte)(lVar5 < lVar2 |
                         (byte)((ushort)((ushort)(NAN(lVar5) || NAN(lVar2)) << 10) >> 8) |
                        (byte)((ushort)((ushort)(lVar5 == lVar2) << 0xe) >> 8)) != 0x40);
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      bVar1 = **(byte **)(this + 0x20);
      this[0xa0] = (ConsoleClass510)0x0;
      iVar4 = getActiveTemplate(0xc4c2);
      lVar2 = (longdouble)0;
      lVar5 = (longdouble)bVar1;
      *(bool *)(iVar4 + 0x240) =
           (byte)(lVar5 < lVar2 | (byte)((ushort)((ushort)(NAN(lVar5) || NAN(lVar2)) << 10) >> 8) |
                 (byte)((ushort)((ushort)(lVar5 == lVar2) << 0xe) >> 8)) != 0x40;
    }
    pCVar3 = (ConsoleClass510 *)0x0;
  }
  return pCVar3;
}

