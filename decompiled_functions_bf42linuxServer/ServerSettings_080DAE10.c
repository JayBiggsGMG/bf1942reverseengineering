// Original: ServerSettings
// Cleaned: ServerSettings
// Address: 0x080DAE10


/* dice::bf::ServerSettings::ServerSettings() */

void __thiscall dice::bf::ServerSettings::ServerSettings(ServerSettings *this)

{
  ServerSettings *pSVar1;
  undefined4 *puVar2;
  int iVar3;
  
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)this = &DAT_0871273c;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x4c) = &DAT_0871273c;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x50) = &DAT_0871273c;
  pSVar1 = this + 0x80;
  iVar3 = 9;
  do {
    LOCK();
    DAT_08712738 = DAT_08712738 + 1;
    UNLOCK();
    iVar3 = iVar3 + -1;
    *(undefined1 **)pSVar1 = &DAT_0871273c;
    pSVar1 = pSVar1 + 4;
  } while (iVar3 != -1);
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0xac) = &DAT_0871273c;
  *(undefined4 *)(this + 0xc0) = 0;
  puVar2 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::string>,std::__default_alloc_template<true,0>>::
           allocate(1);
  *(undefined4 **)(this + 0xc0) = puVar2;
  *(undefined4 *)(this + 0xc4) = 0;
  *puVar2 = 0;
  *(undefined4 *)(*(int *)(this + 0xc0) + 4) = 0;
  *(int *)(*(int *)(this + 0xc0) + 8) = *(int *)(this + 0xc0);
  *(int *)(*(int *)(this + 0xc0) + 0xc) = *(int *)(this + 0xc0);
  return;
}

