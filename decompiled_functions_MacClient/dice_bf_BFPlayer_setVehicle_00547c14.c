/*
 * Program: Battlefield 1942
 * Function: dice::bf::BFPlayer::_setVehicle
 * Entry: 00547c14
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x00547c60) */
/* dice::bf::BFPlayer::_setVehicle(dice::ref2::world::IObject*, int) */

undefined8 __thiscall dice::bf::BFPlayer::_setVehicle(BFPlayer *this,IObject *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  if (param_1 == (IObject *)0x0) {
    *(undefined4 *)(this + 0x54) = 0;
    *(undefined4 *)(this + 0x58) = 0;
  }
  else {
    piVar2 = (int *)(**(code **)(*(int *)param_1 + 8))(param_1,&DAT_0000c378);
    while (piVar2 != (int *)0x0) {
      piVar1 = (int *)(**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c4c5);
      if (piVar1 != (int *)0x0) goto LAB_00547cf8;
      piVar2 = (int *)piVar2[0x14];
      if (piVar2 == (int *)0x0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = (int *)(**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c378);
      }
    }
    piVar1 = (int *)0x0;
LAB_00547cf8:
    if (piVar1 == (int *)0x0) {
      *(undefined4 *)(this + 0x54) = 0;
      *(undefined4 *)(this + 0x58) = 0;
    }
    else {
      piVar2 = (int *)(**(code **)(*piVar1 + 0x34))(piVar1);
      if (*piVar2 == 0) {
        *(undefined4 *)(this + 0x54) = 0;
        *(undefined4 *)(this + 0x58) = 0;
      }
      else {
        piVar2 = *(int **)(this + 0x54);
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0x94))(piVar2,5,this);
          (**(code **)(**(int **)(this + 0x54) + 0x94))(*(int **)(this + 0x54),3,this);
        }
        *(int *)(this + 0x5c) = param_2;
        if (param_1 == (IObject *)0x0) {
          piVar2 = (int *)0x0;
        }
        else {
          piVar2 = (int *)(**(code **)(*(int *)param_1 + 8))(param_1,&DAT_0000c378);
        }
        *(int **)(this + 0x54) = piVar2;
        (**(code **)(*piVar2 + 0x94))(piVar2,2,this);
        (**(code **)(**(int **)(this + 0x54) + 0x94))(*(int **)(this + 0x54),4,this);
        iVar3 = (**(code **)(*piVar1 + 0x34))(piVar1);
        *(undefined4 *)(this + 0x58) = *(undefined4 *)(*(int *)(iVar3 + 8) + 8);
      }
    }
  }
  return 1;
}


