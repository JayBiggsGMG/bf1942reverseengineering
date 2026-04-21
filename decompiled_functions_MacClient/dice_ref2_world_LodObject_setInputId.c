/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::LodObject::setInputId
 * Entry: 0007e3c4
 * Naming: semantic
 */


/* dice::ref2::world::LodObject::setInputId(char) */

void __thiscall dice::ref2::world::LodObject::setInputId(LodObject *this,char param_1)

{
  int *piVar2;
  char cVar4;
  byte bVar5;
  byte bVar6;
  undefined1 uVar7;
  longlong lVar1;
  int *piVar3;
  int *piVar8;
  
  BPlayerObject<dice::ref2::world::IPlayerObject>::setInputId
            ((BPlayerObject<dice::ref2::world::IPlayerObject> *)(this + 4),param_1);
  piVar2 = (int *)(**(code **)(**(int **)(this + 0x50) + 8))(*(int **)(this + 0x50),0xc4e1);
  for (piVar8 = *(int **)(this + 0x114);
      piVar8 != (int *)(*(int *)(this + 0x114) + *(int *)(this + 0x118) * 4); piVar8 = piVar8 + 1) {
    piVar3 = (int *)*piVar8;
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c378);
    }
    while (piVar3 != (int *)0x0) {
      cVar4 = (**(code **)(*piVar3 + 0xa0))(piVar3);
      if (-1 < cVar4) {
        bVar5 = (**(code **)(*piVar2 + 0x14))(piVar2);
        bVar6 = (**(code **)(*piVar3 + 0xa0))(piVar3);
        if (bVar6 < bVar5) {
          uVar7 = (**(code **)(*piVar3 + 0xa0))(piVar3);
          lVar1 = (**(code **)(*piVar2 + 0x18))(piVar2,uVar7);
          if (lVar1 < 0) {
            (**(code **)(*piVar3 + 0x9c))(piVar3,param_1);
          }
          else {
            (**(code **)(*piVar3 + 0x9c))(piVar3,(char)lVar1);
          }
        }
      }
      piVar3 = (int *)piVar3[0x15];
      if (piVar3 == (int *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)(**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c378);
      }
    }
  }
  return;
}


