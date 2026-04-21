// Original: InformationDummy
// Cleaned: InformationDummy
// Address: 0x085EE7F0


/* dice::bf::ai::InformationDummy::InformationDummy(dice::ref2::Pos3&, dice::ref2::Mat4&, int,
   unsigned int) */

void __thiscall
dice::bf::ai::InformationDummy::InformationDummy
          (InformationDummy *this,Pos3 *param_1,Mat4 *param_2,int param_3,uint param_4)

{
  int iVar1;
  InformationDummy *pIVar2;
  
  Information::Information((Information *)this,(AIObject *)0x0,-1.0);
  *(undefined ***)this = &PTR__InformationDummy_0870f448;
  *(undefined4 *)(this + 0x3c) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x40) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x44) = *(undefined4 *)(param_1 + 8);
  pIVar2 = this + 0x4c;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(undefined4 *)pIVar2 = *(undefined4 *)param_2;
    param_2 = param_2 + 4;
    pIVar2 = pIVar2 + 4;
  }
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(uint *)(this + 4) = param_4;
  *(undefined1 **)(this + 0x90) = &DAT_0871273c;
  *(int *)(this + 0x8c) = param_3;
  *(undefined4 *)(this + 0x10) = 0x40;
  strlen("DummyInformation");
  std::string::assign((char *)(this + 0x90),0x86b8023);
  return;
}

