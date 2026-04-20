/*
 * Program: Battlefield 1942
 * Function: dice::meme::RuntimeClass::RuntimeClass
 * Entry: 0052e530
 * Naming: semantic
 */


/* dice::meme::RuntimeClass::RuntimeClass(char const*) */

void __thiscall dice::meme::RuntimeClass::RuntimeClass(RuntimeClass *this,char *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  *(undefined ***)this = &PTR__RuntimeClass_009334d0;
  *(undefined4 *)(this + 4) = 0;
  *(char **)(this + 8) = param_1;
  *(undefined4 *)(this + 0xc) = 0;
  iVar1 = Memory::stringCharReverse(param_1,0x3a);
  if (iVar1 != 0) {
    *(int *)(this + 0xc) = (iVar1 - *(int *)(this + 8)) + 1;
  }
  iVar1 = firstClass((RuntimeClass *)0x0);
  iVar2 = 0;
  while ((iVar3 = iVar1, iVar3 != 0 &&
         (iVar1 = Memory::stringCompare
                            ((char *)(*(int *)(this + 8) + *(int *)(this + 0xc)),
                             (char *)(*(int *)(iVar3 + 8) + *(int *)(iVar3 + 0xc))), -1 < iVar1))) {
    iVar1 = *(int *)(iVar3 + 4);
    iVar2 = iVar3;
  }
  if (iVar2 == 0) {
    *(RuntimeClass **)(this + 4) = s_firstClass;
    s_firstClass = this;
  }
  else {
    *(int *)(this + 4) = iVar3;
    *(RuntimeClass **)(iVar2 + 4) = this;
  }
  return;
}


