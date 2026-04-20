// Original: removeWeaponsFromNetworkManager
// Cleaned: removeWeaponsFromNetworkManager
// Address: 0x0829DB50


/* dice::ref2::world::Kit::removeWeaponsFromNetworkManager() */

void __thiscall dice::ref2::world::Kit::removeWeaponsFromNetworkManager(Kit *this)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int *unaff_EBX;
  undefined8 uVar4;
  
  piVar1 = (int *)(**(code **)(*(int *)this + 0x7c))(this);
  do {
    if (piVar1 == (int *)0x0) {
      return;
    }
    iVar2 = (**(code **)(*piVar1 + 8))(piVar1,IID_IPlayerObject,unaff_EBX,unaff_EBX);
    if ((iVar2 != 0) && (unaff_EBX = *(int **)(iVar2 + 0x4c), unaff_EBX != (int *)0x0)) {
      uVar4 = (**(code **)(*unaff_EBX + 0xc))(unaff_EBX);
      uVar3 = (undefined4)((ulonglong)uVar4 >> 0x20);
      if ((int)uVar4 != CID_FireArmsTemplate) {
        uVar4 = (**(code **)(*unaff_EBX + 0xc))(unaff_EBX);
        uVar3 = (undefined4)((ulonglong)uVar4 >> 0x20);
        if ((int)uVar4 != CID_HandFireArmsTemplate) goto LAB_0829dbb7;
      }
      if (*(int *)(iVar2 + 0x68) != 0) {
        (**(code **)(*io::networkManager + 0x24))
                  (io::networkManager,*(undefined2 *)(*(int *)(iVar2 + 0x68) + 4),uVar3,uVar3);
      }
    }
LAB_0829dbb7:
    piVar1 = (int *)piVar1[0x15];
  } while( true );
}

