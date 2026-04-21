// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x085179F0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::(anonymous namespace)::ConsoleClass619::executeObjectMethod() */

ConsoleClass619 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass619::executeObjectMethod(ConsoleClass619 *this)

{
  float fVar1;
  float fVar2;
  ConsoleClass619 *pCVar3;
  int iVar4;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass619)0x1;
    iVar4 = WeaponTemplateManager::getActiveTemplate(WeaponTemplateManager::m_instance);
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(iVar4 + 0x34);
    pCVar3 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      fVar1 = **(float **)(this + 0x20);
      this[0xa0] = (ConsoleClass619)0x0;
      iVar4 = WeaponTemplateManager::getActiveTemplate(WeaponTemplateManager::m_instance);
      fVar2 = 0.0;
      *(float *)(iVar4 + 0x34) = fVar1;
      if ((byte)(fVar1 < 0.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
                (byte)((ushort)((ushort)(fVar1 == 0.0) << 0xe) >> 8)) != 0x40) {
        fVar2 = _DAT_0866ebd4 / fVar1;
      }
      *(float *)(iVar4 + 0x38) = fVar2;
    }
    pCVar3 = (ConsoleClass619 *)0x0;
  }
  return pCVar3;
}

