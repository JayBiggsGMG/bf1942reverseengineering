/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::BfLoadMenu::registerMenuFunctions
 * Entry: 004c4c7c
 * Naming: semantic
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::menu::BfLoadMenu::registerMenuFunctions() */

undefined8 dice::bf::menu::BfLoadMenu::registerMenuFunctions(void)

{
  undefined8 uVar1;
  int in_r3;
  longlong lVar2;
  ulong in_r4;
  Function *pFVar3;
  
  pFVar3 = meme::Memory::operator_new((Memory *)0x14,in_r4);
  uVar1 = _PTR_joinPassword_0092b578;
  lVar2 = (longlong)(int)pFVar3;
  if (lVar2 != 0) {
    meme::Function::Function(pFVar3,"JoinPassword");
    *(undefined ***)pFVar3 = &PTR__MemberFunction_0096f6b8;
    *(int *)(pFVar3 + 8) = in_r3;
    *(undefined8 *)(pFVar3 + 0xc) = uVar1;
  }
  meme::System::registerFunction(*(System **)(in_r3 + 4),pFVar3,"Password");
  pFVar3 = meme::Memory::operator_new((Memory *)0x14,(ulong)lVar2);
  uVar1 = _PTR_cancelPassword_0092b580;
  lVar2 = (longlong)(int)pFVar3;
  if (lVar2 != 0) {
    meme::Function::Function(pFVar3,"CancelPassword");
    *(undefined ***)pFVar3 = &PTR__MemberFunction_0096f6b8;
    *(int *)(pFVar3 + 8) = in_r3;
    *(undefined8 *)(pFVar3 + 0xc) = uVar1;
  }
  meme::System::registerFunction(*(System **)(in_r3 + 4),pFVar3,"Password");
  pFVar3 = meme::Memory::operator_new((Memory *)0x14,(ulong)lVar2);
  uVar1 = _PTR_continueLoading_0092b588;
  lVar2 = (longlong)(int)pFVar3;
  if (lVar2 != 0) {
    meme::Function::Function(pFVar3,"ContinueLoading");
    *(undefined ***)pFVar3 = &PTR__MemberFunction_0096f6b8;
    *(int *)(pFVar3 + 8) = in_r3;
    *(undefined8 *)(pFVar3 + 0xc) = uVar1;
  }
  meme::System::registerFunction(*(System **)(in_r3 + 4),pFVar3,(char *)0x0);
  pFVar3 = meme::Memory::operator_new((Memory *)0x14,(ulong)lVar2);
  uVar1 = _PTR_cancelLoading_0092b590;
  lVar2 = (longlong)(int)pFVar3;
  if (lVar2 != 0) {
    meme::Function::Function(pFVar3,"CancelLoading");
    *(undefined ***)pFVar3 = &PTR__MemberFunction_0096f6b8;
    *(int *)(pFVar3 + 8) = in_r3;
    *(undefined8 *)(pFVar3 + 0xc) = uVar1;
  }
  meme::System::registerFunction(*(System **)(in_r3 + 4),pFVar3,(char *)0x0);
  pFVar3 = meme::Memory::operator_new((Memory *)0x14,(ulong)lVar2);
  uVar1 = _PTR_failedToJoin_0092b598;
  lVar2 = (longlong)(int)pFVar3;
  if (lVar2 != 0) {
    meme::Function::Function(pFVar3,"FailedToJoin");
    *(undefined ***)pFVar3 = &PTR__MemberFunction_0096f6b8;
    *(int *)(pFVar3 + 8) = in_r3;
    *(undefined8 *)(pFVar3 + 0xc) = uVar1;
  }
  meme::System::registerFunction(*(System **)(in_r3 + 4),pFVar3,"Join");
  pFVar3 = meme::Memory::operator_new((Memory *)0x14,(ulong)lVar2);
  uVar1 = _PTR_updateVersion_0092b5a0;
  if (pFVar3 != (Function *)0x0) {
    meme::Function::Function(pFVar3,"UpdateVersion");
    *(undefined ***)pFVar3 = &PTR__MemberFunction_0096f6b8;
    *(int *)(pFVar3 + 8) = in_r3;
    *(undefined8 *)(pFVar3 + 0xc) = uVar1;
  }
  meme::System::registerFunction(*(System **)(in_r3 + 4),pFVar3,"Join");
  return 1;
}


