/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::SingleplayerMenu::registerMenuFunctions
 * Entry: 004c6b8c
 * Naming: semantic
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::menu::SingleplayerMenu::registerMenuFunctions() */

undefined8 dice::bf::menu::SingleplayerMenu::registerMenuFunctions(void)

{
  undefined8 uVar1;
  int in_r3;
  longlong lVar2;
  ulong in_r4;
  Function *pFVar3;
  
  (**(code **)(**(int **)(in_r3 + 8) + 0x10))();
  (**(code **)(**(int **)(in_r3 + 0xc) + 0x10))();
  pFVar3 = meme::Memory::operator_new((Memory *)0x14,in_r4);
  uVar1 = _PTR_loadSinglePlayer_0092b5c8;
  lVar2 = (longlong)(int)pFVar3;
  if (lVar2 != 0) {
    meme::Function::Function(pFVar3,"LoadSinglePlayer");
    *(undefined ***)pFVar3 = &PTR__MemberFunction_0096f708;
    *(int *)(pFVar3 + 8) = in_r3;
    *(undefined8 *)(pFVar3 + 0xc) = uVar1;
  }
  meme::System::registerFunction(*(System **)(in_r3 + 4),pFVar3,(char *)0x0);
  pFVar3 = meme::Memory::operator_new((Memory *)0x14,(ulong)lVar2);
  uVar1 = _PTR_startSinglePlayer_0092b5d0;
  lVar2 = (longlong)(int)pFVar3;
  if (lVar2 != 0) {
    meme::Function::Function(pFVar3,"StartSinglePlayer");
    *(undefined ***)pFVar3 = &PTR__MemberFunction_0096f708;
    *(int *)(pFVar3 + 8) = in_r3;
    *(undefined8 *)(pFVar3 + 0xc) = uVar1;
  }
  meme::System::registerFunction(*(System **)(in_r3 + 4),pFVar3,(char *)0x0);
  pFVar3 = meme::Memory::operator_new((Memory *)0x14,(ulong)lVar2);
  uVar1 = _PTR_cancelSinglePlayer_0092b5d8;
  if (pFVar3 != (Function *)0x0) {
    meme::Function::Function(pFVar3,"CancelSinglePlayer");
    *(undefined ***)pFVar3 = &PTR__MemberFunction_0096f708;
    *(int *)(pFVar3 + 8) = in_r3;
    *(undefined8 *)(pFVar3 + 0xc) = uVar1;
  }
  meme::System::registerFunction(*(System **)(in_r3 + 4),pFVar3,(char *)0x0);
  return 1;
}


