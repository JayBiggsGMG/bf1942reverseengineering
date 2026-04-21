/*
 * Program: Battlefield 1942
 * Function: FUN_00674cbc
 * Entry: 00674cbc
 * Naming: address-based
 */


int * FUN_00674cbc(int *param_1,undefined4 *param_2,undefined4 *param_3,char param_4)

{
  char cVar7;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  ulonglong uVar1;
  int *piVar6;
  
  cVar7 = (**(code **)*param_2)(param_2,param_1);
  if (cVar7 == '\0') {
    if (((param_4 == '\0') || (param_3 == (undefined4 *)0x0)) ||
       (cVar7 = (**(code **)*param_3)(param_3,param_1), cVar7 == '\0')) {
      piVar2 = (int *)(**(code **)(*param_1 + 0x74))(param_1);
      if (piVar2 == (int *)0x0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar6 = (int *)(**(code **)(*piVar2 + 8))(piVar2,0xc4e0);
        if (piVar6 != (int *)0x0) {
          dice::ref2::world::LodObject::m_forceHighestLod = 1;
          piVar2 = (int *)(**(code **)(*piVar6 + 0x28))();
          dice::ref2::world::LodObject::m_forceHighestLod = 0;
        }
      }
      for (; piVar2 != (int *)0x0; piVar2 = (int *)piVar2[0x15]) {
        cVar7 = (**(code **)*param_2)(param_2,piVar2);
        piVar6 = piVar2;
        if (cVar7 == '\0') {
          if ((param_3 == (undefined4 *)0x0) ||
             (cVar7 = (**(code **)*param_3)(param_3,piVar2), cVar7 == '\0')) {
            piVar3 = (int *)(**(code **)(*piVar2 + 0x74))(piVar2);
            if (piVar3 == (int *)0x0) {
              piVar3 = (int *)0x0;
            }
            else {
              piVar6 = (int *)(**(code **)(*piVar3 + 8))(piVar3,0xc4e0);
              if (piVar6 != (int *)0x0) {
                dice::ref2::world::LodObject::m_forceHighestLod = 1;
                piVar3 = (int *)(**(code **)(*piVar6 + 0x28))();
                dice::ref2::world::LodObject::m_forceHighestLod = 0;
              }
            }
            for (; piVar3 != (int *)0x0; piVar3 = (int *)piVar3[0x15]) {
              cVar7 = (**(code **)*param_2)(param_2,piVar3);
              piVar6 = piVar3;
              if (cVar7 == '\0') {
                if ((param_3 == (undefined4 *)0x0) ||
                   (cVar7 = (**(code **)*param_3)(param_3,piVar3), cVar7 == '\0')) {
                  piVar4 = (int *)(**(code **)(*piVar3 + 0x74))(piVar3);
                  if (piVar4 == (int *)0x0) {
                    piVar4 = (int *)0x0;
                  }
                  else {
                    piVar6 = (int *)(**(code **)(*piVar4 + 8))(piVar4,0xc4e0);
                    if (piVar6 != (int *)0x0) {
                      dice::ref2::world::LodObject::m_forceHighestLod = 1;
                      piVar4 = (int *)(**(code **)(*piVar6 + 0x28))();
                      dice::ref2::world::LodObject::m_forceHighestLod = 0;
                    }
                  }
                  for (; piVar4 != (int *)0x0; piVar4 = (int *)piVar4[0x15]) {
                    cVar7 = (**(code **)*param_2)(param_2,piVar4);
                    piVar6 = piVar4;
                    if (cVar7 == '\0') {
                      if ((param_3 == (undefined4 *)0x0) ||
                         (cVar7 = (**(code **)*param_3)(param_3,piVar4), cVar7 == '\0')) {
                        piVar5 = (int *)(**(code **)(*piVar4 + 0x74))(piVar4);
                        if (piVar5 == (int *)0x0) {
                          piVar5 = (int *)0x0;
                        }
                        else {
                          piVar6 = (int *)(**(code **)(*piVar5 + 8))(piVar5,0xc4e0);
                          if (piVar6 != (int *)0x0) {
                            dice::ref2::world::LodObject::m_forceHighestLod = 1;
                            piVar5 = (int *)(**(code **)(*piVar6 + 0x28))();
                            dice::ref2::world::LodObject::m_forceHighestLod = 0;
                          }
                        }
                        for (; piVar5 != (int *)0x0; piVar5 = (int *)piVar5[0x15]) {
                          cVar7 = (**(code **)*param_2)(param_2,piVar5);
                          piVar6 = piVar5;
                          if (cVar7 == '\0') {
                            if ((param_3 == (undefined4 *)0x0) ||
                               (cVar7 = (**(code **)*param_3)(param_3,piVar5), cVar7 == '\0')) {
                              for (uVar1 = FUN_00673394(piVar5); (uVar1 & 0xffffffff) != 0;
                                  uVar1 = dice::ref2::world::IObject::getSibling((IObject *)uVar1))
                              {
                                piVar6 = (int *)FUN_00674cbc(uVar1,param_2,param_3,1);
                                if (piVar6 != (int *)0x0) goto LAB_006750a4;
                              }
                              piVar6 = (int *)0x0;
                            }
                            else {
                              piVar6 = (int *)0x0;
                            }
                          }
LAB_006750a4:
                          if (piVar6 != (int *)0x0) goto LAB_006750c0;
                        }
                        piVar6 = (int *)0x0;
                      }
                      else {
                        piVar6 = (int *)0x0;
                      }
                    }
LAB_006750c0:
                    if (piVar6 != (int *)0x0) goto LAB_006750dc;
                  }
                  piVar6 = (int *)0x0;
                }
                else {
                  piVar6 = (int *)0x0;
                }
              }
LAB_006750dc:
              if (piVar6 != (int *)0x0) goto LAB_006750f8;
            }
            piVar6 = (int *)0x0;
          }
          else {
            piVar6 = (int *)0x0;
          }
        }
LAB_006750f8:
        if (piVar6 != (int *)0x0) {
          return piVar6;
        }
      }
      param_1 = (int *)0x0;
    }
    else {
      param_1 = (int *)0x0;
    }
  }
  return param_1;
}


