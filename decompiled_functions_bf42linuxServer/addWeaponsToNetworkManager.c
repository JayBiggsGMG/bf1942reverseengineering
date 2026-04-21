// Original: addWeaponsToNetworkManager
// Cleaned: addWeaponsToNetworkManager
// Address: 0x0829DAC0


/* dice::ref2::world::Kit::addWeaponsToNetworkManager() */

void __thiscall dice::ref2::world::Kit::addWeaponsToNetworkManager(Kit *this)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  piVar2 = (int *)(**(code **)(*(int *)this + 0x7c))(this);
  piVar4 = piVar2;
  for (; piVar2 != (int *)0x0; piVar2 = (int *)piVar2[0x15]) {
    piVar3 = (int *)(**(code **)(*piVar2 + 8))(piVar2,IID_IPlayerObject,piVar4,piVar4);
    piVar4 = piVar3;
    if ((((piVar3 != (int *)0x0) && (piVar1 = (int *)piVar3[0x13], piVar1 != (int *)0x0)) &&
        ((piVar4 = (int *)(**(code **)(*piVar1 + 0xc))(piVar1), piVar4 == CID_FireArmsTemplate ||
         (piVar4 = (int *)(**(code **)(*piVar1 + 0xc))(piVar1), piVar4 == CID_HandFireArmsTemplate))
        )) && (piVar3[0x1a] != 0)) {
      piVar4 = (int *)(**(code **)(*io::networkManager + 0x1c))
                                (io::networkManager,piVar3[0x1a],piVar1,piVar1);
    }
  }
  return;
}

