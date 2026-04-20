// Original: getTime
// Cleaned: getTime
// Address: 0x0813A120


/* dice::bf::GameServer::getTime() */

undefined4 __thiscall dice::bf::GameServer::getTime(GameServer *this)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = *(int **)(this + 0x18c);
  uVar2 = 0;
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0x70))(piVar1);
  }
  return uVar2;
}

