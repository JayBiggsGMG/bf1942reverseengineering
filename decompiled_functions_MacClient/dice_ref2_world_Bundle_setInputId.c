/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Bundle::setInputId
 * Entry: 001625e8
 * Naming: semantic
 */


/* dice::ref2::world::Bundle::setInputId(char) */

void __thiscall dice::ref2::world::Bundle::setInputId(Bundle *this,char param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  char cVar5;
  
  BPlayerObject<dice::ref2::world::IPlayerObject>::setInputId
            ((BPlayerObject<dice::ref2::world::IPlayerObject> *)this,param_1);
  iVar1 = *(int *)(this + 0x4c);
  piVar4 = (int *)(**(code **)(*(int *)this + 0x74))(this);
  if (piVar4 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)(**(code **)(*piVar4 + 8))(piVar4,&DAT_0000c378);
  }
  while (piVar4 != (int *)0x0) {
    cVar5 = (**(code **)(*piVar4 + 0xa0))(piVar4);
    if ((-1 < cVar5) &&
       (uVar2 = *(uint *)(iVar1 + 0x184), cVar5 = (**(code **)(*piVar4 + 0xa0))(piVar4),
       (uint)(int)cVar5 < uVar2)) {
      cVar5 = (**(code **)(*piVar4 + 0xa0))(piVar4);
      iVar3 = *(int *)(*(int *)(*(int *)(iVar1 + 0x180) + cVar5 * 4) + 0xc);
      if (iVar3 < 0) {
        (**(code **)(*piVar4 + 0x9c))(piVar4,param_1);
      }
      else {
        (**(code **)(*piVar4 + 0x9c))(piVar4,(char)iVar3);
      }
    }
    piVar4 = (int *)piVar4[0x15];
    if (piVar4 == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(**(code **)(*piVar4 + 8))(piVar4,&DAT_0000c378);
    }
  }
  return;
}


