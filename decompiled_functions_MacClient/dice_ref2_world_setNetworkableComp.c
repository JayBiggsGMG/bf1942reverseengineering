/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::setNetworkableComp
 * Entry: 0018f6e8
 * Naming: semantic
 */


/* dice::ref2::world::setNetworkableComp(dice::ref2::world::IObject*, unsigned int) */

undefined8 dice::ref2::world::setNetworkableComp(IObject *param_1,uint param_2)

{
  string *this;
  int iVar2;
  int *piVar3;
  undefined8 uVar1;
  int *piVar4;
  double dVar5;
  
  piVar4 = *(int **)(param_1 + 0x4c);
  if (piVar4 != (int *)0x0) {
    this = (string *)(**(code **)(*piVar4 + 0x54))(piVar4);
    iVar2 = std::string::compare(this,"");
    if (iVar2 != 0) {
      if (io::networkableInfoManager == (int *)0x0) {
        return 0;
      }
      piVar3 = (int *)(**(code **)(*classManager + 0x28))(classManager,param_2,0x58165ffe,0);
      if (piVar3 == (int *)0x0) {
        return 0;
      }
      (**(code **)(*piVar3 + 0xc))(piVar3,param_1);
      if (piVar3 != (int *)0x0) {
        uVar1 = (**(code **)(*piVar4 + 0x54))(piVar4);
        piVar4 = (int *)(**(code **)(*io::networkableInfoManager + 0xc))
                                  (io::networkableInfoManager,uVar1);
        if (piVar4 == (int *)0x0) {
          piVar3[2] = 0;
          (**(code **)(*piVar3 + 4))(piVar3);
          return 0;
        }
        piVar3[2] = (int)piVar4;
        dVar5 = (double)(**(code **)(*piVar4 + 0x28))();
        piVar3[4] = (int)(float)dVar5;
        (**(code **)(*(int *)param_1 + 0x1c))(param_1,0x58165ffe,piVar3);
        (**(code **)(*piVar3 + 4))(piVar3);
      }
    }
  }
  return 1;
}


