// Original: ~Information
// Cleaned: Information
// Address: 0x085EE590


/* dice::bf::ai::Information::~Information() */

void __thiscall dice::bf::ai::Information::~Information(Information *this)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  *(undefined ***)this = &PTR__Information_0870f3e8;
  do {
    piVar1 = *(int **)(this + iVar2 * 4 + 0x24);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))(piVar1);
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 6);
  operator_delete(this);
  return;
}

