/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldier::isAddItemOk
 * Entry: 000daedc
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x000daf18) */
/* dice::ref2::world::BFSoldier::isAddItemOk(dice::ref2::world::IPlayerObject*, int) */

undefined8 __thiscall
dice::ref2::world::BFSoldier::isAddItemOk(BFSoldier *this,IPlayerObject *param_1,int param_2)

{
  int iVar1;
  undefined8 uVar2;
  int *piVar3;
  ostream *poVar4;
  string asStack_d0 [12];
  string asStack_c4 [12];
  Debug aDStack_b8 [32];
  ostream aoStack_98 [152];
  
  if (param_1 == (IPlayerObject *)0x0) {
    uVar2 = 0;
  }
  else {
    iVar1 = *(int *)(this + 0x4c);
    piVar3 = (int *)(**(code **)(*(int *)param_1 + 8))(param_1,&DAT_0000c49c);
    if (piVar3 == (int *)0x0) {
      uVar2 = 0;
    }
    else {
      if ((param_2 < 1) || (*(int *)(iVar1 + 0x314) <= param_2)) {
        param_2 = (**(code **)(*piVar3 + 0x2c))();
      }
      if ((param_2 < 1) || (*(int *)(iVar1 + 0x314) <= param_2)) {
        std::string::string(asStack_d0,"");
        std::string::string(asStack_c4,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b8,4,asStack_d0,0,asStack_c4);
        uVar2 = (**(code **)(**(int **)(param_1 + 0x4c) + 0x14))();
        poVar4 = std::operator<<(aoStack_98,"isAddItemOk(), wrong index:");
        poVar4 = (ostream *)std::ostream::operator<<(poVar4,param_2);
        poVar4 = std::operator<<(poVar4," item:");
        std::operator<<(poVar4,uVar2);
        Debug::~Debug(aDStack_b8);
        std::string::~string(asStack_c4);
        std::string::~string(asStack_d0);
      }
      if (*(int *)(*(int *)(this + 0x3bc) + param_2 * 4) == -1) {
        uVar2 = 1;
      }
      else {
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}


