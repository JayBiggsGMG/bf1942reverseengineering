/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::GeneralOptions::setConnection
 * Entry: 00491240
 * Naming: semantic
 */


/* dice::bf::menu::GeneralOptions::setConnection(int) */

void __thiscall dice::bf::menu::GeneralOptions::setConnection(GeneralOptions *this,int param_1)

{
  int iVar1;
  int *piVar3;
  longlong lVar2;
  
  *(int *)(this + 0x18) = param_1;
  if (((game != (int *)0x0) &&
      (piVar3 = (int *)(**(code **)(*game + 8))(game,0x1d4c3), piVar3 != (int *)0x0)) &&
     (lVar2 = (**(code **)(*game + 8))(game,0x1d4c1), lVar2 == 0)) {
    iVar1 = *(int *)(this + 0x18);
    if (iVar1 == 3) {
      (**(code **)(*piVar3 + 0xc))(piVar3,4);
    }
    else if (iVar1 < 3) {
      if (iVar1 == 1) {
        (**(code **)(*piVar3 + 0xc))(piVar3,2);
      }
      else if (0 < iVar1) {
        (**(code **)(*piVar3 + 0xc))(piVar3,3);
      }
    }
    else if (iVar1 < 5) {
      (**(code **)(*piVar3 + 0xc))(piVar3,5);
    }
  }
  return;
}


