// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084EB8F0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass344::executeObjectMethod() */

undefined4 __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass344::executeObjectMethod(ConsoleClass344 *this)

{
  int *piVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  bool bVar4;
  bool bVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int iVar11;
  int iVar12;
  int local_3c [4];
  int local_2c [7];
  
  iVar11 = *(int *)(this + 0x1c);
  if (iVar11 == 8) {
    std::string::string((string *)local_2c,*(string **)(this + 0x20));
    bVar4 = *(bool *)*(undefined4 *)(this + 0x24);
    fVar6 = **(float **)(this + 0x28);
    fVar7 = **(float **)(this + 0x2c);
    fVar8 = **(float **)(this + 0x30);
    fVar9 = **(float **)(this + 0x34);
    fVar10 = **(float **)(this + 0x38);
    bVar5 = *(bool *)*(undefined4 *)(this + 0x3c);
    this[0xa0] = (ConsoleClass344)0x0;
    AIConsole::addSearchMap
              (AIConsole::m_instance,(string *)local_2c,bVar4,fVar6,fVar7,fVar8,fVar9,fVar10,bVar5,0
               ,2);
    local_3c[0] = local_2c[0];
  }
  else {
    if (iVar11 == 9) {
      std::string::string((string *)local_3c,*(string **)(this + 0x20));
      uVar2 = **(undefined1 **)(this + 0x24);
      fVar6 = **(float **)(this + 0x28);
      fVar7 = **(float **)(this + 0x2c);
      fVar8 = **(float **)(this + 0x30);
      fVar9 = **(float **)(this + 0x34);
      fVar10 = **(float **)(this + 0x38);
      uVar3 = **(undefined1 **)(this + 0x3c);
      iVar11 = **(int **)(this + 0x40);
      this[0xa0] = (ConsoleClass344)0x0;
      iVar12 = 2;
    }
    else {
      if (iVar11 != 10) {
        return 0;
      }
      std::string::string((string *)local_3c,*(string **)(this + 0x20));
      uVar2 = **(undefined1 **)(this + 0x24);
      fVar6 = **(float **)(this + 0x28);
      fVar7 = **(float **)(this + 0x2c);
      fVar8 = **(float **)(this + 0x30);
      fVar9 = **(float **)(this + 0x34);
      fVar10 = **(float **)(this + 0x38);
      uVar3 = **(undefined1 **)(this + 0x3c);
      iVar11 = **(int **)(this + 0x40);
      iVar12 = **(int **)(this + 0x44);
      this[0xa0] = (ConsoleClass344)0x0;
    }
    AIConsole::addSearchMap
              (AIConsole::m_instance,(string *)local_3c,(bool)uVar2,fVar6,fVar7,fVar8,fVar9,fVar10,
               (bool)uVar3,iVar11,iVar12);
  }
  LOCK();
  piVar1 = (int *)(local_3c[0] + -4);
  iVar11 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar11 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
  }
  return 0;
}

