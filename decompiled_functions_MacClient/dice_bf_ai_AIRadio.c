/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIRadio::AIRadio
 * Entry: 007285c8
 * Naming: semantic
 */


/* dice::bf::ai::AIRadio::AIRadio() */

void __thiscall dice::bf::ai::AIRadio::AIRadio(AIRadio *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  longlong lVar9;
  double dVar10;
  string asStack_260 [12];
  string asStack_254 [12];
  string asStack_248 [12];
  string asStack_23c [12];
  string asStack_230 [12];
  string asStack_224 [12];
  Debug aDStack_218 [32];
  ostream aoStack_1f8 [120];
  Debug aDStack_180 [32];
  ostream aoStack_160 [120];
  Debug aDStack_e8 [32];
  ostream aoStack_c8 [200];
  
  *(double *)(this + 8) = 0.0;
  iVar3 = (**(code **)(*IAISettings::instance + 8))();
  pvVar4 = operator_new__(iVar3 << 2);
  if (pvVar4 == (void *)0x0) {
    std::string::string(asStack_260,"");
    std::string::string(asStack_254,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_218,4,asStack_260,0,asStack_254);
    std::operator<<(aoStack_1f8,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_218);
    std::string::~string(asStack_254);
    std::string::~string(asStack_260);
  }
  *(void **)(this + 4) = pvVar4;
  pvVar4 = operator_new__(0x2d0);
  if (pvVar4 == (void *)0x0) {
    std::string::string(asStack_248,"");
    std::string::string(asStack_23c,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_180,4,asStack_248,0,asStack_23c);
    std::operator<<(aoStack_160,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_180);
    std::string::~string(asStack_23c);
    std::string::~string(asStack_248);
  }
  *(void **)this = pvVar4;
  iVar8 = 0;
  dVar10 = 0.0;
  iVar7 = 0;
  while( true ) {
    if (iVar3 <= iVar7) break;
    pvVar4 = operator_new__(0xf0);
    if (pvVar4 == (void *)0x0) {
      std::string::string(asStack_230,"");
      std::string::string(asStack_224,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_e8,4,asStack_230,0,asStack_224);
      std::operator<<(aoStack_c8,"AI::Allocation failed");
      ref2::Debug::~Debug(aDStack_e8);
      std::string::~string(asStack_224);
      std::string::~string(asStack_230);
    }
    iVar5 = 0;
    lVar9 = 7;
    iVar2 = 0;
    *(void **)(*(int *)(this + 4) + iVar8) = pvVar4;
    iVar6 = 0;
    do {
      iVar6 = iVar6 + 8;
      *(undefined1 *)(*(int *)this + iVar5) = 0;
      *(float *)(*(int *)(iVar8 + *(int *)(this + 4)) + iVar2) = (float)dVar10;
      *(undefined1 *)(*(int *)this + iVar5 + 0xc) = 0;
      *(float *)(*(int *)(iVar8 + *(int *)(this + 4)) + iVar2 + 4) = (float)dVar10;
      *(undefined1 *)(*(int *)this + iVar5 + 0x18) = 0;
      *(float *)(*(int *)(iVar8 + *(int *)(this + 4)) + iVar2 + 8) = (float)dVar10;
      *(undefined1 *)(*(int *)this + iVar5 + 0x24) = 0;
      *(float *)(*(int *)(iVar8 + *(int *)(this + 4)) + iVar2 + 0xc) = (float)dVar10;
      *(undefined1 *)(*(int *)this + iVar5 + 0x30) = 0;
      *(float *)(*(int *)(iVar8 + *(int *)(this + 4)) + iVar2 + 0x10) = (float)dVar10;
      *(undefined1 *)(*(int *)this + iVar5 + 0x3c) = 0;
      *(float *)(*(int *)(iVar8 + *(int *)(this + 4)) + iVar2 + 0x14) = (float)dVar10;
      *(undefined1 *)(*(int *)this + iVar5 + 0x48) = 0;
      *(float *)(*(int *)(iVar8 + *(int *)(this + 4)) + iVar2 + 0x18) = (float)dVar10;
      *(undefined1 *)(*(int *)this + iVar5 + 0x54) = 0;
      iVar5 = iVar5 + 0x60;
      *(float *)(*(int *)(iVar8 + *(int *)(this + 4)) + iVar2 + 0x1c) = (float)dVar10;
      iVar2 = iVar2 + 0x20;
      lVar9 = lVar9 + -1;
    } while (lVar9 != 0);
    iVar2 = iVar6 * 0xc;
    *(undefined1 *)(*(int *)this + iVar2) = 0;
    iVar6 = iVar6 * 4;
    iVar7 = iVar7 + 1;
    *(float *)(*(int *)(*(int *)(this + 4) + iVar8) + iVar6) = (float)dVar10;
    *(undefined1 *)(*(int *)this + iVar2 + 0xc) = 0;
    *(float *)(*(int *)(*(int *)(this + 4) + iVar8) + iVar6 + 4) = (float)dVar10;
    *(undefined1 *)(*(int *)this + iVar2 + 0x18) = 0;
    *(float *)(*(int *)(*(int *)(this + 4) + iVar8) + iVar6 + 8) = (float)dVar10;
    *(undefined1 *)(*(int *)this + iVar2 + 0x24) = 0;
    piVar1 = (int *)(*(int *)(this + 4) + iVar8);
    iVar8 = iVar8 + 4;
    *(float *)(*piVar1 + iVar6 + 0xc) = (float)dVar10;
  }
  m_instance = this;
  return;
}


