// Original: destroy
// Cleaned: destroy
// Address: 0x08325680


/* dice::ref2::world::Projectile::destroy() */

void __regparm1 dice::ref2::world::Projectile::destroy(void)

{
  int iVar1;
  int in_stack_00000004;
  
  iVar1 = *(int *)(in_stack_00000004 + 0x4c);
  if (*(char *)(iVar1 + 0x1d0) != '\0') {
    (**(code **)(*objectManager + 0x9c))(objectManager);
  }
  *(undefined1 *)(in_stack_00000004 + 0x10d) = 1;
  BCompositeObject<dice::ref2::world::IPlayerObject>::destroy();
  if (*(int *)(iVar1 + 0x160) == 3) {
    (**(code **)(*bf::game + 0x8c))(bf::game);
  }
  return;
}

