/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameClient::_destroyObject
 * Entry: 00409750
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x004097a8) */
/* WARNING: Removing unreachable block (ram,0x004097e8) */
/* dice::bf::GameClient::_destroyObject(dice::ref2::world::IObject*) */

undefined8 __thiscall dice::bf::GameClient::_destroyObject(GameClient *this,IObject *param_1)

{
  char cVar6;
  undefined8 uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  IObject *pIVar5;
  
  cVar6 = (**(code **)(*(int *)param_1 + 0x18))(param_1);
  if (cVar6 == '\0') {
    if (param_1 == (IObject *)0x0) {
      uVar1 = 0;
    }
    else {
      iVar2 = (**(code **)(*(int *)param_1 + 8))(param_1,&DAT_0000c378);
      if ((iVar2 != 0) && (piVar4 = *(int **)(iVar2 + 0x50), piVar4 != (int *)0x0)) {
        piVar4 = (int *)(**(code **)(*piVar4 + 8))(piVar4,&DAT_0000c378);
        while (piVar4 != (int *)0x0) {
          piVar3 = (int *)(**(code **)(*piVar4 + 8))(piVar4,&DAT_0000c4c5);
          if (piVar3 != (int *)0x0) goto LAB_0040987c;
          piVar4 = (int *)piVar4[0x14];
          if (piVar4 == (int *)0x0) {
            piVar4 = (int *)0x0;
          }
          else {
            piVar4 = (int *)(**(code **)(*piVar4 + 8))(piVar4,&DAT_0000c378);
          }
        }
        piVar3 = (int *)0x0;
LAB_0040987c:
        if ((piVar3 != (int *)0x0) &&
           (pIVar5 = (IObject *)(**(code **)(*piVar3 + 0x10))(piVar3), pIVar5 == param_1)) {
          (**(code **)(*piVar3 + 0x24))(piVar3,0);
        }
      }
      iVar2 = *(int *)(param_1 + 0x68);
      if (iVar2 != 0) {
        if (*(int *)(this + 0x124) != 0) {
          GhostManager::removeGhostable
                    (*(GhostManager **)(*(int *)(this + 0x124) + 0x24),*(ushort *)(iVar2 + 4));
        }
        (**(code **)(*ref2::io::networkManager + 0x24))
                  (ref2::io::networkManager,*(undefined2 *)(iVar2 + 4));
      }
      (**(code **)(*(int *)param_1 + 0x10))(param_1);
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


