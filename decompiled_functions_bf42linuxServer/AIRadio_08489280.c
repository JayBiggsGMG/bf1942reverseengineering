// Original: ~AIRadio
// Cleaned: AIRadio
// Address: 0x08489280


/* dice::bf::ai::AIRadio::~AIRadio() */

void __thiscall dice::bf::ai::AIRadio::~AIRadio(AIRadio *this)

{
  void *pvVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  
  iVar4 = 0;
  iVar2 = (**(code **)(*IAISettings::instance + 8))(IAISettings::instance);
  if (iVar2 < 1) {
    pvVar3 = *(void **)(this + 4);
  }
  else {
    pvVar3 = *(void **)(this + 4);
    do {
      pvVar1 = *(void **)((int)pvVar3 + iVar4 * 4);
      if (pvVar1 != (void *)0x0) {
        operator_delete__(pvVar1);
        pvVar3 = *(void **)(this + 4);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar2);
  }
  if (pvVar3 != (void *)0x0) {
    operator_delete__(pvVar3);
  }
  if (*(void **)this != (void *)0x0) {
    operator_delete__(*(void **)this);
  }
  m_instance = 0;
  return;
}

