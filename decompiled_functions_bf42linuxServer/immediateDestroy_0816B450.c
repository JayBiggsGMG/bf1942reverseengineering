// Original: immediateDestroy
// Cleaned: immediateDestroy
// Address: 0x0816B450


/* dice::ref2::world::BCompositeObject<dice::ref2::world::IPlayerObject>::immediateDestroy() */

void __regparm1
dice::ref2::world::BCompositeObject<dice::ref2::world::IPlayerObject>::immediateDestroy(void)

{
  int *piVar1;
  BObject<dice::ref2::world::IPlayerObject> *in_stack_00000004;
  
  piVar1 = *(int **)(in_stack_00000004 + 0x50);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x84))(piVar1);
  }
  piVar1 = *(int **)(in_stack_00000004 + 0xd8);
  while (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x1c))(piVar1);
    piVar1 = *(int **)(in_stack_00000004 + 0xd8);
  }
  BObject<dice::ref2::world::IPlayerObject>::immediateDestroy(in_stack_00000004);
  return;
}

