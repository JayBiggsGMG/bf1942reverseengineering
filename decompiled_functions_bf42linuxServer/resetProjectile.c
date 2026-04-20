// Original: resetProjectile
// Cleaned: resetProjectile
// Address: 0x08325790


/* dice::ref2::world::Projectile::resetProjectile() */

void __regparm2 dice::ref2::world::Projectile::resetProjectile(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *in_stack_00000004;
  
  if ((char)in_stack_00000004[0x43] != '\0') {
    iVar1 = in_stack_00000004[0x13];
    if (*(char *)(iVar1 + 0x1d0) != '\0') {
      (**(code **)(*objectManager + 0x9c))(objectManager);
    }
    (**(code **)(*in_stack_00000004 + 0x2c))();
    *(undefined1 *)((int)in_stack_00000004 + 0x10d) = 1;
    if (bf::ai::IAICollisionHandler::instance != (int *)0x0) {
      (**(code **)(*bf::ai::IAICollisionHandler::instance + 0xc))
                (bf::ai::IAICollisionHandler::instance);
    }
    if (in_stack_00000004[0x1a] == 0) {
      (**(code **)(*in_stack_00000004 + 0x18))();
    }
    else {
      (**(code **)(*objectManager + 0xcc))(objectManager);
      if (*(int *)(iVar1 + 0x160) == 3) {
        (**(code **)(*bf::game + 0x8c))(bf::game);
      }
      iVar1 = in_stack_00000004[0x45];
      if (iVar1 != -1) {
        piVar3 = (int *)(**(code **)(*in_stack_00000004 + 0x7c))();
        piVar4 = (int *)0x0;
        if (piVar3 != (int *)0x0) {
          piVar4 = (int *)(**(code **)(*piVar3 + 8))(piVar3,IID_IPlayerObject,0,0);
        }
        while (piVar4 != (int *)0x0) {
          if (piVar4[0x12] == iVar1) goto LAB_0832586e;
          piVar3 = (int *)piVar4[0x15];
          piVar4 = (int *)0x0;
          if (piVar3 != (int *)0x0) {
            piVar4 = (int *)(**(code **)(*piVar3 + 8))(piVar3,IID_IPlayerObject,0,0);
          }
        }
        piVar4 = (int *)0x0;
LAB_0832586e:
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 0x18))(piVar4);
        }
      }
      piVar4 = (int *)in_stack_00000004[0x3e];
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 0x18))(piVar4);
      }
      *(undefined1 *)(in_stack_00000004 + 0x43) = 0;
      piVar4 = (int *)0x0;
      if (in_stack_00000004 != (int *)0x0) {
        piVar4 = (int *)(**(code **)(*in_stack_00000004 + 8))();
      }
      while (piVar3 = piVar4, piVar3 != (int *)0x0) {
        piVar4 = (int *)(**(code **)(*piVar3 + 0x28))(piVar3,0xc4a4,0xc4a4,iVar1);
        if (piVar4 != (int *)0x0) goto LAB_083258ec;
        piVar2 = (int *)piVar3[0x14];
        piVar4 = (int *)0x0;
        if (piVar2 != (int *)0x0) {
          piVar4 = (int *)(**(code **)(*piVar2 + 8))(piVar2,IID_ICompositeObject,piVar3,piVar3);
        }
      }
      piVar4 = (int *)0x0;
LAB_083258ec:
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 0x128))(piVar4);
      }
    }
  }
  return;
}

