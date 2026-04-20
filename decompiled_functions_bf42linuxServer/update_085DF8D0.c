// Original: update
// Cleaned: update
// Address: 0x085DF8D0


/* dice::bf::ai::AIObjectReal::update() */

void __thiscall dice::bf::ai::AIObjectReal::update(AIObjectReal *this)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    piVar1 = *(int **)(this + iVar2 * 4 + 0x14);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x14))(piVar1);
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 6);
  return;
}

