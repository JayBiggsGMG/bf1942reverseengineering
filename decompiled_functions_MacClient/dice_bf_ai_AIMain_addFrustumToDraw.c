/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIMain::addFrustumToDraw
 * Entry: 00736098
 * Naming: semantic
 */


/* dice::bf::ai::AIMain::addFrustumToDraw(unsigned int, dice::ref2::Frustum const&) */

void __thiscall dice::bf::ai::AIMain::addFrustumToDraw(AIMain *this,uint param_1,Frustum *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  Frustum *pFVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  int local_d8;
  char local_d4;
  string asStack_d0 [12];
  string asStack_c4 [12];
  Debug aDStack_b8 [32];
  ostream aoStack_98 [152];
  
  puVar3 = operator_new(0x1d8);
  if (puVar3 != (undefined4 *)0x0) {
    puVar5 = puVar3 + 1;
    *puVar3 = *(undefined4 *)(this + 8);
    puVar6 = puVar3 + 0x19;
    pFVar4 = param_2;
    do {
      uVar1 = *(undefined4 *)(pFVar4 + 4);
      *puVar5 = *(undefined4 *)pFVar4;
      uVar2 = *(undefined4 *)(pFVar4 + 8);
      puVar5[1] = uVar1;
      uVar1 = *(undefined4 *)(pFVar4 + 0xc);
      pFVar4 = pFVar4 + 0x10;
      puVar5[2] = uVar2;
      puVar5[3] = uVar1;
      puVar5 = puVar5 + 4;
    } while (puVar5 != puVar3 + 0x19);
    pFVar4 = param_2 + 0x60;
    do {
      uVar1 = *(undefined4 *)(pFVar4 + 4);
      *puVar6 = *(undefined4 *)pFVar4;
      uVar2 = *(undefined4 *)(pFVar4 + 8);
      puVar6[1] = uVar1;
      uVar1 = *(undefined4 *)(pFVar4 + 0xc);
      pFVar4 = pFVar4 + 0x10;
      puVar6[2] = uVar2;
      puVar6[3] = uVar1;
      puVar6 = puVar6 + 4;
    } while (puVar6 != puVar3 + 0x31);
    puVar5 = puVar3 + 0x46;
    uVar1 = *(undefined4 *)(param_2 + 0xc4);
    pFVar4 = param_2 + 0x114;
    puVar3[0x31] = *(undefined4 *)(param_2 + 0xc0);
    uVar2 = *(undefined4 *)(param_2 + 200);
    puVar6 = puVar3 + 0x5e;
    puVar3[0x32] = uVar1;
    uVar8 = *(undefined8 *)(param_2 + 0xcc);
    puVar3[0x33] = uVar2;
    uVar7 = *(undefined8 *)(param_2 + 0xd4);
    *(undefined8 *)(puVar3 + 0x34) = uVar8;
    uVar8 = *(undefined8 *)(param_2 + 0xdc);
    *(undefined8 *)(puVar3 + 0x36) = uVar7;
    uVar7 = *(undefined8 *)(param_2 + 0xe4);
    *(undefined8 *)(puVar3 + 0x38) = uVar8;
    uVar8 = *(undefined8 *)(param_2 + 0xec);
    *(undefined8 *)(puVar3 + 0x3a) = uVar7;
    uVar7 = *(undefined8 *)(param_2 + 0xf4);
    *(undefined8 *)(puVar3 + 0x3c) = uVar8;
    uVar8 = *(undefined8 *)(param_2 + 0xfc);
    *(undefined8 *)(puVar3 + 0x3e) = uVar7;
    uVar7 = *(undefined8 *)(param_2 + 0x104);
    *(undefined8 *)(puVar3 + 0x40) = uVar8;
    uVar1 = *(undefined4 *)(param_2 + 0x10c);
    *(undefined8 *)(puVar3 + 0x42) = uVar7;
    uVar2 = *(undefined4 *)(param_2 + 0x110);
    puVar3[0x44] = uVar1;
    puVar3[0x45] = uVar2;
    do {
      uVar1 = *(undefined4 *)(pFVar4 + 4);
      *puVar5 = *(undefined4 *)pFVar4;
      uVar2 = *(undefined4 *)(pFVar4 + 8);
      pFVar4 = pFVar4 + 0xc;
      puVar5[1] = uVar1;
      puVar5[2] = uVar2;
      puVar5 = puVar5 + 3;
    } while (puVar5 != puVar3 + 0x5e);
    pFVar4 = param_2 + 0x174;
    do {
      uVar1 = *(undefined4 *)(pFVar4 + 4);
      *puVar6 = *(undefined4 *)pFVar4;
      uVar2 = *(undefined4 *)(pFVar4 + 8);
      pFVar4 = pFVar4 + 0xc;
      puVar6[1] = uVar1;
      puVar6[2] = uVar2;
      puVar6 = puVar6 + 3;
    } while (puVar6 != puVar3 + 0x76);
  }
  if (puVar3 == (undefined4 *)0x0) {
    std::string::string(asStack_d0,"");
    std::string::string(asStack_c4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b8,4,asStack_d0,0,asStack_c4);
    std::operator<<(aoStack_98,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_b8);
    std::string::~string(asStack_c4);
    std::string::~string(asStack_d0);
  }
  std::
  __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
  ::insert_one((pair *)&local_d8);
  if (local_d4 == '\0') {
    **(undefined4 **)(local_d8 + 0x10) = *(undefined4 *)(this + 8);
    operator_delete(puVar3);
  }
  return;
}


