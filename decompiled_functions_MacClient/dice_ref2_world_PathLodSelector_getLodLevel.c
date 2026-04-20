/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PathLodSelector::getLodLevel
 * Entry: 000869a4
 * Naming: semantic
 */


/* dice::ref2::world::PathLodSelector::getLodLevel(dice::ref2::world::ILodObject const*) const */

void __thiscall
dice::ref2::world::PathLodSelector::getLodLevel(PathLodSelector *this,ILodObject *param_1)

{
  int *piVar2;
  undefined8 uVar1;
  int iVar3;
  ulonglong uVar4;
  int *piVar5;
  int *piVar6;
  
  piVar2 = (int *)(**(code **)(*(int *)param_1 + 8))(param_1,&DAT_0000c378);
  piVar5 = *(int **)(this + 4);
  uVar4 = (ulonglong)*(uint *)(this + 0x10);
  piVar6 = piVar5 + *(int *)(this + 8);
  do {
    if (piVar5 == piVar6) {
      (**(code **)(*(int *)this + 0x1c))(this,piVar2);
      return;
    }
    iVar3 = *piVar5;
    if (iVar3 == 2) {
      piVar2 = (int *)piVar2[0x15];
    }
    else if (iVar3 < 2) {
      if (iVar3 == 0) {
        piVar2 = (int *)piVar2[0x14];
      }
      else if (-1 < iVar3) {
        piVar2 = (int *)(**(code **)(*piVar2 + 0x74))(piVar2);
      }
    }
    else if (iVar3 < 4) {
      for (piVar2 = (int *)(**(code **)(*piVar2 + 0x74))(piVar2); piVar2 != (int *)0x0;
          piVar2 = (int *)piVar2[0x15]) {
        uVar1 = (**(code **)(*(int *)piVar2[0x13] + 0x14))();
        iVar3 = __ZN4dice4ref217compareIgnoreCaseERKSsS3_(uVar4,uVar1);
        if (iVar3 == 0) break;
      }
      uVar4 = uVar4 + 0xc;
    }
    piVar5 = piVar5 + 1;
  } while( true );
}


