// Original: close
// Cleaned: close
// Address: 0x08215670


/* dice::ref2::world::WheelTrackDB::close() */

int __thiscall dice::ref2::world::WheelTrackDB::close(WheelTrackDB *this,int __fd)

{
  int *piVar1;
  int iVar2;
  
  this[0xc] = (WheelTrackDB)0x0;
  iVar2 = reset(this);
  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 4))(piVar1);
    *(undefined4 *)this = 0;
  }
  piVar1 = *(int **)(this + 4);
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 4))(piVar1);
    *(undefined4 *)(this + 4) = 0;
  }
  return iVar2;
}

