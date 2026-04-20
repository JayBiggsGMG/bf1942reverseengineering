// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x083A6350


/* dice::ref2::geom::(anonymous namespace)::ConsoleClass184::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::geom::(anonymous_namespace)::ConsoleClass184::executeObjectMethod(ConsoleClass184 *this)

{
  int iVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  int iVar5;
  float fVar6;
  
  if (*(int *)(this + 0x1c) == 6) {
    iVar1 = **(int **)(this + 0x20);
    fVar2 = **(float **)(this + 0x24);
    iVar3 = **(int **)(this + 0x28);
    fVar4 = **(float **)(this + 0x2c);
    iVar5 = **(int **)(this + 0x30);
    fVar6 = **(float **)(this + 0x34);
    this[0xa0] = (ConsoleClass184)0x0;
    HelperClass::setLodRange(helperClass,iVar1,fVar2,iVar3,fVar4,iVar5,fVar6);
  }
  return 0;
}

