/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AStarStrategicSearch::clone
 * Entry: 008d8fb8
 * Naming: semantic
 */


/* dice::bf::ai::AStarStrategicSearch::clone() const */

undefined4 * __thiscall dice::bf::ai::AStarStrategicSearch::clone(AStarStrategicSearch *this)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  string asStack_c0 [12];
  string asStack_b4 [12];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  puVar5 = operator_new(0x4c);
  if (puVar5 == (undefined4 *)0x0) {
    std::string::string(asStack_c0,"");
    std::string::string(asStack_b4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_c0,0,asStack_b4);
    std::operator<<(aoStack_88,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_a8);
    std::string::~string(asStack_b4);
    std::string::~string(asStack_c0);
  }
  else {
    uVar1 = *(undefined4 *)(this + 4);
    uVar2 = *(undefined4 *)(this + 8);
    *puVar5 = &PTR__AStarType_009723ac;
    uVar3 = *(undefined4 *)(this + 0xc);
    puVar5[1] = uVar1;
    uVar1 = *(undefined4 *)(this + 0x10);
    puVar5[2] = uVar2;
    uVar2 = *(undefined4 *)(this + 0x14);
    puVar5[3] = uVar3;
    uVar3 = *(undefined4 *)(this + 0x18);
    puVar5[4] = uVar1;
    uVar1 = *(undefined4 *)(this + 0x1c);
    puVar5[5] = uVar2;
    uVar2 = *(undefined4 *)(this + 0x20);
    *puVar5 = &PTR__AStarStrategicSearch_00942764;
    uVar4 = *(undefined4 *)(this + 0x24);
    puVar5[6] = uVar3;
    uVar3 = *(undefined4 *)(this + 0x28);
    puVar5[7] = uVar1;
    uVar1 = *(undefined4 *)(this + 0x2c);
    puVar5[8] = uVar2;
    uVar2 = *(undefined4 *)(this + 0x30);
    puVar5[9] = uVar4;
    uVar4 = *(undefined4 *)(this + 0x34);
    puVar5[10] = uVar3;
    uVar3 = *(undefined4 *)(this + 0x38);
    puVar5[0xb] = uVar1;
    uVar1 = *(undefined4 *)(this + 0x3c);
    puVar5[0xc] = uVar2;
    uVar2 = *(undefined4 *)(this + 0x40);
    puVar5[0xd] = uVar4;
    uVar4 = *(undefined4 *)(this + 0x44);
    puVar5[0xe] = uVar3;
    uVar3 = *(undefined4 *)(this + 0x48);
    puVar5[0xf] = uVar1;
    puVar5[0x10] = uVar2;
    puVar5[0x11] = uVar4;
    puVar5[0x12] = uVar3;
  }
  return puVar5;
}


