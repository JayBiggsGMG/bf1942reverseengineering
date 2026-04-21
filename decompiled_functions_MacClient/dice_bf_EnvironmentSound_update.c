/*
 * Program: Battlefield 1942
 * Function: dice::bf::EnvironmentSound::update
 * Entry: 0006182c
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x0006189c) */
/* dice::bf::EnvironmentSound::update() */

void dice::bf::EnvironmentSound::update(void)

{
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  ICompositeObject *pIVar6;
  ulonglong uVar1;
  
  if (((m_sound != (int *)0x0) &&
      (piVar2 = (int *)(**(code **)(*ref2::world::playerManager + 0x20))(), piVar2 != (int *)0x0))
     && (piVar2 = (int *)(**(code **)(*piVar2 + 0x3c))(), piVar2 != (int *)0x0)) {
    piVar4 = (int *)(**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c378);
    while (piVar4 != (int *)0x0) {
      piVar3 = (int *)(**(code **)(*piVar4 + 8))(piVar4,&DAT_0000c4c5);
      if (piVar3 != (int *)0x0) goto LAB_0006192c;
      piVar4 = (int *)piVar4[0x14];
      if (piVar4 == (int *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)(**(code **)(*piVar4 + 8))(piVar4,&DAT_0000c378);
      }
    }
    piVar3 = (int *)0x0;
LAB_0006192c:
    iVar5 = (**(code **)(*piVar3 + 0x10))();
    if (iVar5 == 0) {
      (**(code **)(*m_sound + 0x14))();
    }
    else {
      if (piVar2 == (int *)0x0) {
        piVar2 = (int *)0x0;
      }
      else {
        pIVar6 = (ICompositeObject *)(**(code **)(*piVar2 + 0x74))(piVar2);
        piVar2 = (int *)ref2::world::internalFindFirstChildOfCID
                                  (pIVar6,(uint)7.0589e-41,(uint)7.05834e-41);
      }
      if (((piVar2 == (int *)0x0) ||
          (piVar2 = (int *)(**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c4c8), piVar2 == (int *)0x0))
         || (uVar1 = (**(code **)(*piVar2 + 0x14))(), (uVar1 & 8) == 0)) {
        (**(code **)(*m_sound + 0x18))();
      }
      else {
        (**(code **)(*m_sound + 0x14))();
      }
    }
  }
  return;
}


