// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x080816F0


/* dice::bf::(anonymous namespace)::ConsoleClass447::executeObjectMethod() */

undefined4 __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass447::executeObjectMethod(ConsoleClass447 *this)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  if (*(int *)(this + 0x1c) == 2) {
    puVar1 = *(undefined4 **)(this + 0x24);
    iVar2 = **(int **)(this + 0x20);
    local_1c = *puVar1;
    local_18 = puVar1[1];
    local_14 = puVar1[2];
    this[0xa0] = (ConsoleClass447)0x0;
    Setup::setBeforeSpawnCameraPosition(setup,iVar2,(Vec3 *)&local_1c);
  }
  return 0;
}

