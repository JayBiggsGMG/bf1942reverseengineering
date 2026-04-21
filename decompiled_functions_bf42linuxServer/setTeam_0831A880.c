// Original: setTeam
// Cleaned: setTeam
// Address: 0x0831A880


/* dice::ref2::world::ObjectSpawner::setTeam(int) */

void __thiscall dice::ref2::world::ObjectSpawner::setTeam(ObjectSpawner *this,int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = bf::game;
  *(int *)(this + 0x134) = param_1;
  iVar2 = (**(code **)(*piVar1 + 0x74))(piVar1);
  if (iVar2 == 3) {
    *(undefined4 *)(this + 0x120) = 0xbf800000;
    *(int *)(this + 0x138) = param_1;
  }
  return;
}

