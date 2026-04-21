/*
 * Program: Battlefield 1942
 * Function: dice::meme::List::string
 * Entry: 0053061c
 * Naming: semantic
 */


/* dice::meme::List::string(dice::meme::System&, int) */

char * __thiscall dice::meme::List::string(List *this,System *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  
  piVar1 = (int *)(**(code **)(*(int *)this + 0x28))(this,param_2);
  if (piVar1 == (int *)0x0) {
    pcVar3 = "<empty>";
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x1c))();
    if (iVar2 == 0) {
      iVar2 = (**(code **)(*piVar1 + 8))(piVar1);
      pcVar3 = (char *)(*(int *)(iVar2 + 8) + *(int *)(iVar2 + 0xc));
    }
    else {
      pcVar3 = (char *)(**(code **)(*piVar1 + 0x1c))(piVar1);
    }
  }
  return pcVar3;
}


