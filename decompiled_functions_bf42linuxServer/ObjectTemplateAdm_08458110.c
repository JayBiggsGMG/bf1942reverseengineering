// Original: ObjectTemplateAdm
// Cleaned: ObjectTemplateAdm
// Address: 0x08458110


/* dice::ref2::tool::ObjectTemplateAdm::ObjectTemplateAdm() */

void __thiscall dice::ref2::tool::ObjectTemplateAdm::ObjectTemplateAdm(ObjectTemplateAdm *this)

{
  int *piVar1;
  string *psVar2;
  int iVar3;
  allocator local_4c [16];
  int local_3c [4];
  int local_2c;
  ObjectTemplateAdm local_28;
  
  iVar3 = 0x7f;
  *this = (ObjectTemplateAdm)0x0;
  this[1] = (ObjectTemplateAdm)0x0;
  psVar2 = (string *)(this + 4);
  do {
    LOCK();
    DAT_08712738 = DAT_08712738 + 1;
    UNLOCK();
    iVar3 = iVar3 + -1;
    *(undefined1 **)psVar2 = &DAT_0871273c;
    psVar2[4] = (string)0x0;
    psVar2 = psVar2 + 8;
  } while (iVar3 != -1);
  *(undefined4 *)(this + 0x404) = 0;
  std::string::string((string *)local_3c,DefaultLayer,local_4c);
  std::string::string((string *)&local_2c,(string *)local_3c);
  local_28 = (ObjectTemplateAdm)0x0;
  std::string::assign((string *)(this + 4));
  this[8] = local_28;
  LOCK();
  piVar1 = (int *)(local_2c + -4);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_3c[0] + -4);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
  }
  return;
}

