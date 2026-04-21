// Original: exit
// Cleaned: exit
// Address: 0x08273CA0


/* dice::ref2::world::BFSoldier::exit(bool) */

void dice::ref2::world::BFSoldier::exit(int __status)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  if (*(IPlayer **)(__status + 1000) != (IPlayer *)0x0) {
    iVar1 = bf::getBFPlayer(*(IPlayer **)(__status + 1000));
    (**(code **)(**(int **)(__status + 1000) + 0x40))
              (*(undefined4 *)(__status + 1000),*(undefined4 *)(iVar1 + 0x74),0xffffffff);
    *(undefined4 *)(__status + 1000) = 0;
    *(undefined1 *)(__status + 0x244) = 0;
    uVar2 = setFirstPerson((BFSoldier *)__status,false);
    if (*(int *)(__status + 0x3b8) != -1) {
      piVar3 = (int *)(**(code **)(*(int *)__status + 0xec))
                                (__status,*(int *)(__status + 0x3b8),uVar2,uVar2);
      if (piVar3 != (int *)0x0) {
        piVar3 = (int *)(**(code **)(*piVar3 + 8))(piVar3,IID_IItemObject,piVar3,piVar3);
        (**(code **)(*piVar3 + 0x28))(piVar3);
      }
    }
  }
  return;
}

