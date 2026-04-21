// Original: setNetworkableComp
// Cleaned: setNetworkableComp
// Address: 0x081DE140


/* dice::ref2::world::setNetworkableComp(dice::ref2::world::IObject*, unsigned int) */

undefined4 dice::ref2::world::setNetworkableComp(IObject *param_1,uint param_2)

{
  char *pcVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 extraout_ECX;
  longdouble lVar6;
  
  piVar5 = *(int **)(param_1 + 0x4c);
  if (piVar5 != (int *)0x0) {
    pcVar1 = (char *)(**(code **)(*piVar5 + 0x54))(piVar5);
    iVar2 = std::string::compare(pcVar1);
    if (iVar2 != 0) {
      if (io::networkableInfoManager != (int *)0x0) {
        piVar3 = (int *)(**(code **)(*classManager + 0x28))
                                  (classManager,param_2,io::IID_INetworkable,0);
        if (piVar3 == (int *)0x0) {
          return 0;
        }
        (**(code **)(*piVar3 + 0xc))(piVar3,param_1,extraout_ECX,extraout_ECX);
        iVar2 = *io::networkableInfoManager;
        uVar4 = (**(code **)(*piVar5 + 0x54))(piVar5);
        piVar5 = (int *)(**(code **)(iVar2 + 0xc))(io::networkableInfoManager,uVar4);
        if (piVar5 != (int *)0x0) {
          piVar3[2] = (int)piVar5;
          lVar6 = (longdouble)(**(code **)(*piVar5 + 0x28))(piVar5);
          uVar4 = io::IID_INetworkable;
          piVar3[4] = (int)(float)lVar6;
          (**(code **)(*(int *)param_1 + 0x24))(param_1,uVar4,piVar3);
          (**(code **)(*piVar3 + 4))(piVar3);
          return 1;
        }
        piVar3[2] = 0;
        (**(code **)(*piVar3 + 4))(piVar3);
      }
      return 0;
    }
  }
  return 1;
}

