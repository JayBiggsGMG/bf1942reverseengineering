// Original: getHealth
// Cleaned: getHealth
// Address: 0x085DD830


/* dice::bf::ai::AIObjectPhysical::getHealth() */

longdouble __thiscall dice::bf::ai::AIObjectPhysical::getHealth(AIObjectPhysical *this)

{
  int *piVar1;
  longdouble lVar2;
  longdouble lVar3;
  
  piVar1 = (int *)(**(code **)(**(int **)(this + 4) + 0x10))(*(int **)(this + 4));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x28))(piVar1,0xc4a4,0xc4a4);
  if (piVar1 == (int *)0x0) {
    lVar3 = (longdouble)0;
  }
  else {
    lVar2 = (longdouble)(**(code **)(*piVar1 + 0x1c))(piVar1);
    lVar3 = (longdouble)(**(code **)(*piVar1 + 0x2c))(piVar1);
    lVar3 = (longdouble)(float)lVar2 - lVar3;
  }
  return lVar3;
}

