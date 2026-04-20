/*
 * Program: Battlefield 1942
 * Function: dice::bf::ThreadedInput::getNewSample
 * Entry: 003be76c
 * Naming: semantic
 */


/* dice::bf::ThreadedInput::getNewSample(dice::ref2::io::GameInput&) */

undefined8 __thiscall dice::bf::ThreadedInput::getNewSample(ThreadedInput *this,GameInput *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  GameInput *pGVar3;
  undefined4 *puVar4;
  GameInput *pGVar5;
  int iVar6;
  longlong lVar7;
  
  if (*(int *)(this + 0x20) == 0) {
    return 0;
  }
  lVar7 = 0x17;
  iVar6 = *(int *)(this + 0x20) +
          (*(int *)(this + 0x10) -
          (*(int *)(this + 0x10) / *(int *)(this + 0x14)) * *(int *)(this + 0x14)) * 0xcc;
  puVar2 = (undefined4 *)(iVar6 + -4);
  pGVar3 = param_1 + -4;
  do {
    pGVar5 = pGVar3;
    puVar4 = puVar2;
    uVar1 = puVar4[2];
    *(undefined4 *)(pGVar5 + 4) = puVar4[1];
    *(undefined4 *)(pGVar5 + 8) = uVar1;
    lVar7 = lVar7 + -1;
    puVar2 = puVar4 + 2;
    pGVar3 = pGVar5 + 8;
  } while (lVar7 != 0);
  *(undefined4 *)(pGVar5 + 0xc) = puVar4[3];
  uVar1 = *(undefined4 *)(iVar6 + 0xbc);
  *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(iVar6 + 0xc0);
  *(undefined4 *)(param_1 + 0xbc) = uVar1;
  uVar1 = *(undefined4 *)(iVar6 + 0xc4);
  *(undefined4 *)(param_1 + 200) = *(undefined4 *)(iVar6 + 200);
  *(undefined4 *)(param_1 + 0xc4) = uVar1;
  return 1;
}


