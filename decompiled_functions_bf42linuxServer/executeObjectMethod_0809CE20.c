// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0809CE20


/* dice::bf::(anonymous namespace)::ConsoleClass635::executeObjectMethod() */

undefined4 __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass635::executeObjectMethod(ConsoleClass635 *this)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  if (*(int *)(this + 0x1c) == 2) {
    uVar1 = **(undefined4 **)(this + 0x20);
    piVar3 = *(int **)(this + 0x24);
    iVar2 = *piVar3;
    this[0xa0] = (ConsoleClass635)0x0;
    if (game == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(**(code **)(*game + 8))(game,0x1d4c1,piVar3,piVar3);
      piVar4 = piVar3;
    }
    (**(code **)(*piVar4 + 100))(piVar4,uVar1,(char)iVar2,piVar3);
  }
  return 0;
}

