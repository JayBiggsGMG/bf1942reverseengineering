// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x081884F0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass345::executeObjectMethod() */

ConsoleClass345 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass345::executeObjectMethod
          (ConsoleClass345 *this)

{
  ConsoleClass345 *pCVar1;
  int *piVar2;
  undefined4 *puVar3;
  BaseMatrix4 *pBVar4;
  int iVar5;
  undefined4 extraout_ECX;
  int *piVar6;
  Mat4 *extraout_EDX;
  BaseMatrix4 local_7c [64];
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass345)0x1;
    (**(code **)(*objectManager + 0x58))(objectManager);
    piVar2 = (int *)(**(code **)(*objectManager + 0x58))(objectManager);
    piVar6 = (int *)0x0;
    if (piVar2 != (int *)0x0) {
      piVar6 = (int *)(**(code **)(*piVar2 + 8))
                                (piVar2,IID_ICompositeObject,extraout_ECX,extraout_ECX);
    }
    if ((piVar6 == (int *)0x0) || (piVar6[0x14] == 0)) {
      pBVar4 = (BaseMatrix4 *)(**(code **)(*piVar2 + 0x40))(piVar2);
    }
    else {
      pBVar4 = (BaseMatrix4 *)(**(code **)(*piVar6 + 0x74))(piVar6);
    }
    getRotation<float>((ref2 *)&local_3c,pBVar4);
    *(undefined4 *)(this + 0xa4) = local_3c;
    *(undefined4 *)(this + 0xa8) = local_38;
    *(undefined4 *)(this + 0xac) = local_34;
    pCVar1 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      puVar3 = *(undefined4 **)(this + 0x20);
      local_3c = *puVar3;
      local_38 = puVar3[1];
      local_34 = puVar3[2];
      this[0xa0] = (ConsoleClass345)0x0;
      (**(code **)(*objectManager + 0x58))(objectManager);
      piVar2 = (int *)(**(code **)(*objectManager + 0x58))(objectManager);
      piVar6 = (int *)0x0;
      if (piVar2 != (int *)0x0) {
        piVar6 = (int *)(**(code **)(*piVar2 + 8))(piVar2,IID_ICompositeObject,piVar2,piVar2);
      }
      if ((piVar6 == (int *)0x0) || (piVar6[0x14] == 0)) {
        puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0x40))(piVar2);
      }
      else {
        puVar3 = (undefined4 *)(**(code **)(*piVar6 + 0x74))(piVar6);
      }
      pBVar4 = local_7c;
      for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
        *(undefined4 *)pBVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        pBVar4 = pBVar4 + 4;
      }
      pBVar4 = setRotation<float>(local_7c,(BaseVector3 *)&local_3c);
      setTransformation((IObject *)pBVar4,extraout_EDX);
    }
    pCVar1 = (ConsoleClass345 *)0x0;
  }
  return pCVar1;
}

