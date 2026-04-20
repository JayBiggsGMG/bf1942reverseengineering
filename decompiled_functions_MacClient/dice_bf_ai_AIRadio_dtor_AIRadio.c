/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIRadio::~AIRadio
 * Entry: 00728938
 * Naming: semantic
 */


/* dice::bf::ai::AIRadio::~AIRadio() */

void __thiscall dice::bf::ai::AIRadio::~AIRadio(AIRadio *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = (**(code **)(*IAISettings::instance + 8))();
  iVar3 = 0;
  for (iVar2 = 0; iVar2 < iVar1; iVar2 = iVar2 + 1) {
    operator_delete__(*(void **)(*(int *)(this + 4) + iVar3));
    iVar3 = iVar3 + 4;
  }
  operator_delete__(*(void **)(this + 4));
  operator_delete__(*(void **)this);
  m_instance = 0;
  return;
}


