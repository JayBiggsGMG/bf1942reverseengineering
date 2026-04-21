// Original: InformationDummy
// Cleaned: InformationDummy
// Address: 0x085EE6B0


/* dice::bf::ai::InformationDummy::InformationDummy(dice::ref2::Pos3&, dice::ref2::Mat4&, int,
   unsigned int) */

void __thiscall
dice::bf::ai::InformationDummy::InformationDummy
          (InformationDummy *this,Pos3 *param_1,Mat4 *param_2,int param_3,uint param_4)

{
  string *psVar1;
  char *pcVar2;
  bool bVar3;
  size_t __n;
  int iVar4;
  void *__dest;
  InformationDummy *pIVar5;
  
  Information::Information((Information *)this,(AIObject *)0x0,-1.0);
  *(undefined ***)this = &PTR__InformationDummy_0870f448;
  *(undefined4 *)(this + 0x3c) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x40) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x44) = *(undefined4 *)(param_1 + 8);
  pIVar5 = this + 0x4c;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *(undefined4 *)pIVar5 = *(undefined4 *)param_2;
    param_2 = param_2 + 4;
    pIVar5 = pIVar5 + 4;
  }
  psVar1 = (string *)(this + 0x90);
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(uint *)(this + 4) = param_4;
  *(undefined1 **)(this + 0x90) = &DAT_0871273c;
  *(int *)(this + 0x8c) = param_3;
  *(undefined4 *)(this + 0x10) = 0x40;
  __n = strlen("DummyInformation");
  if (std::string::_Rep::_S_max_size < __n) {
    std::__throw_length_error("basic_string::assign");
  }
  pcVar2 = *(char **)(this + 0x90);
  bVar3 = false;
  if (((0 < *(int *)(pcVar2 + -4)) || ("DummyInformation" < pcVar2)) ||
     (pcVar2 + *(int *)(pcVar2 + -0xc) < "DummyInformation")) {
    bVar3 = true;
  }
  if (bVar3) {
    iVar4 = *(int *)psVar1;
    std::string::_M_replace_safe<char_const*>
              (psVar1,iVar4,iVar4 + *(int *)(iVar4 + -0xc),"DummyInformation",
               "DummyInformation" + __n);
    return;
  }
  __dest = *(void **)psVar1;
  if ((uint)((int)"DummyInformation" + -(int)__dest) < __n) {
    if (-(int)__dest == -0x86b8023) goto LAB_085ee77a;
    memmove(__dest,"DummyInformation",__n);
  }
  else {
    memcpy(__dest,"DummyInformation",__n);
  }
  __dest = *(void **)psVar1;
LAB_085ee77a:
  *(size_t *)((int)__dest + -0xc) = __n;
  *(undefined1 *)(__n + *(int *)psVar1) = std::string::_Rep::_S_terminal;
  return;
}

