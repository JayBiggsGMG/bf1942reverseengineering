/*
 * Program: Battlefield 1942
 * Function: dice::bf::ThreadedInput::getNewSample
 * Entry: 003be6b8
 * Naming: semantic
 */


/* dice::bf::ThreadedInput::getNewSample(dice::ref2::io::PlayerInput&, int) */

undefined8 __thiscall
dice::bf::ThreadedInput::getNewSample(ThreadedInput *this,PlayerInput *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  PlayerInput *pPVar3;
  pair *ppVar4;
  undefined4 *puVar5;
  PlayerInput *pPVar6;
  int iVar7;
  longlong lVar8;
  int iStack00000020;
  
  iStack00000020 = param_2;
  ppVar4 = std::
           __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
           ::find_or_insert<int,unsigned_long>
                     ((__tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
                       *)(this + 0x40),&stack0x00000020);
  lVar8 = 0x1b;
  iVar7 = *(int *)(ppVar4 + 4) +
          (*(int *)(this + 0x10) -
          (*(int *)(this + 0x10) / *(int *)(this + 0x14)) * *(int *)(this + 0x14)) * 0xec;
  puVar2 = (undefined4 *)(iVar7 + -4);
  pPVar3 = param_1 + -4;
  do {
    pPVar6 = pPVar3;
    puVar5 = puVar2;
    uVar1 = puVar5[2];
    *(undefined4 *)(pPVar6 + 4) = puVar5[1];
    *(undefined4 *)(pPVar6 + 8) = uVar1;
    lVar8 = lVar8 + -1;
    puVar2 = puVar5 + 2;
    pPVar3 = pPVar6 + 8;
  } while (lVar8 != 0);
  *(undefined4 *)(pPVar6 + 0xc) = puVar5[3];
  uVar1 = *(undefined4 *)(iVar7 + 0xdc);
  *(undefined4 *)(param_1 + 0xe0) = *(undefined4 *)(iVar7 + 0xe0);
  *(undefined4 *)(param_1 + 0xdc) = uVar1;
  uVar1 = *(undefined4 *)(iVar7 + 0xe4);
  *(undefined4 *)(param_1 + 0xe8) = *(undefined4 *)(iVar7 + 0xe8);
  *(undefined4 *)(param_1 + 0xe4) = uVar1;
  return 1;
}


