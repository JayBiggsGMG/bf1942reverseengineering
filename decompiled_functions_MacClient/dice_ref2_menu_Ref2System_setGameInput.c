/*
 * Program: Battlefield 1942
 * Function: dice::ref2::menu::Ref2System::setGameInput
 * Entry: 0033ec50
 * Naming: semantic
 */


/* dice::ref2::menu::Ref2System::setGameInput(dice::ref2::io::GameInput const*, int) */

void __thiscall
dice::ref2::menu::Ref2System::setGameInput(Ref2System *this,GameInput *param_1,int param_2)

{
  undefined4 uVar1;
  GameInput *pGVar2;
  Ref2System *pRVar3;
  GameInput *pGVar4;
  Ref2System *pRVar5;
  int iVar6;
  longlong lVar7;
  
  if (param_2 < 0) {
    return;
  }
  if (3 < (uint)param_2) {
    return;
  }
  iVar6 = param_2 * 0xcc;
  lVar7 = 0x17;
  pGVar2 = param_1 + -4;
  pRVar3 = this + iVar6 + 0x68;
  do {
    pRVar5 = pRVar3;
    pGVar4 = pGVar2;
    uVar1 = *(undefined4 *)(pGVar4 + 8);
    *(undefined4 *)(pRVar5 + 4) = *(undefined4 *)(pGVar4 + 4);
    *(undefined4 *)(pRVar5 + 8) = uVar1;
    lVar7 = lVar7 + -1;
    pGVar2 = pGVar4 + 8;
    pRVar3 = pRVar5 + 8;
  } while (lVar7 != 0);
  *(undefined4 *)(pRVar5 + 0xc) = *(undefined4 *)(pGVar4 + 0xc);
  uVar1 = *(undefined4 *)(param_1 + 0xbc);
  *(undefined4 *)(this + iVar6 + 300) = *(undefined4 *)(param_1 + 0xc0);
  *(undefined4 *)(this + iVar6 + 0x128) = uVar1;
  uVar1 = *(undefined4 *)(param_1 + 0xc4);
  *(undefined4 *)(this + iVar6 + 0x134) = *(undefined4 *)(param_1 + 200);
  *(undefined4 *)(this + iVar6 + 0x130) = uVar1;
  return;
}


