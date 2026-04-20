// Original: setInhibtAltFire
// Cleaned: setInhibtAltFire
// Address: 0x08285100


/* dice::ref2::world::BFSoldier::setInhibtAltFire(bool) */

void __thiscall dice::ref2::world::BFSoldier::setInhibtAltFire(BFSoldier *this,bool param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  if (*(int *)(this + 0x3b8) != -1) {
    uVar3 = (**(code **)(*(int *)this + 0xec))(this,*(int *)(this + 0x3b8));
    uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
    piVar1 = (int *)uVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x11c))(piVar1,param_1,uVar2,uVar2);
      if (param_1) {
        *(ushort *)(this + 0x3e6) = *(ushort *)(this + 0x3e6) | 0x80;
      }
      else {
        *(ushort *)(this + 0x3e6) = *(ushort *)(this + 0x3e6) & 0xff7f;
      }
    }
  }
  return;
}

