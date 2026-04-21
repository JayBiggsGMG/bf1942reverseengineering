/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldier::addItem
 * Entry: 000cda74
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldier::addItem(std::string const&, int) */

void __thiscall dice::ref2::world::BFSoldier::addItem(BFSoldier *this,string *param_1,int param_2)

{
  int *piVar1;
  undefined8 uVar2;
  
  piVar1 = (int *)(**(code **)(*objectTemplateManager + 0x1c))(objectTemplateManager,param_1);
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0x2c))();
    (**(code **)(*piVar1 + 0xc))();
    if (piVar1 == (int *)0x0) {
      uVar2 = 0;
    }
    else {
      uVar2 = (**(code **)(*piVar1 + 8))(piVar1,&DAT_0000c378);
    }
    (**(code **)(*(int *)this + 0xfc))(this,uVar2,param_2);
    (**(code **)(*(int *)this + 0x118))(this,(char)param_2);
  }
  return;
}


