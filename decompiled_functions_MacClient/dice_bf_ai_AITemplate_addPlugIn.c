/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AITemplate::addPlugIn
 * Entry: 006632f0
 * Naming: semantic
 */


/* dice::bf::ai::AITemplate::addPlugIn(dice::bf::ai::AITemplatePlugIn*) */

void __thiscall dice::bf::ai::AITemplate::addPlugIn(AITemplate *this,AITemplatePlugIn *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  string asStack_c0 [12];
  string asStack_b4 [12];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  std::string::compare((string *)(this + 0x1c),"LcvpAI");
  if (*(int *)this == 0) {
    puVar2 = operator_new__(0x18);
    if (puVar2 == (undefined4 *)0x0) {
      std::string::string(asStack_c0,"");
      std::string::string(asStack_b4,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_c0,0,asStack_b4);
      std::operator<<(aoStack_88,"AI::Allocation failed");
      ref2::Debug::~Debug(aDStack_a8);
      std::string::~string(asStack_b4);
      std::string::~string(asStack_c0);
    }
    *(undefined4 **)this = puVar2;
    *puVar2 = 0;
    *(undefined4 *)(*(int *)this + 4) = 0;
    *(undefined4 *)(*(int *)this + 8) = 0;
    *(undefined4 *)(*(int *)this + 0xc) = 0;
    *(undefined4 *)(*(int *)this + 0x10) = 0;
    *(undefined4 *)(*(int *)this + 0x14) = 0;
  }
  iVar3 = (**(code **)(*(int *)param_1 + 0xc))(param_1);
  if (*(int *)(*(int *)this + iVar3 * 4) != 0) {
    iVar3 = (**(code **)(*(int *)param_1 + 0xc))(param_1);
    piVar1 = *(int **)(*(int *)this + iVar3 * 4);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  iVar3 = (**(code **)(*(int *)param_1 + 0xc))(param_1);
  *(AITemplatePlugIn **)(*(int *)this + iVar3 * 4) = param_1;
  uVar4 = (**(code **)(*(int *)param_1 + 0xc))(param_1);
  *(uint *)(this + 4) = *(uint *)(this + 4) | 1 << (uVar4 & 0x3f);
  return;
}


