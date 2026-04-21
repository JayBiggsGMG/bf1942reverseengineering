/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Score::checkTicketLow
 * Entry: 0044fad8
 * Naming: semantic
 */


/* dice::bf::menu::Score::checkTicketLow(float, float) */

void dice::bf::menu::Score::checkTicketLow(float param_1,float param_2)

{
  Score *pSVar1;
  int iVar2;
  int *piVar3;
  undefined8 in_r6;
  double extraout_f1;
  double dVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  double dVar7;
  float fStack00000020;
  string asStack_80 [128];
  
  dVar7 = (double)param_2;
  pSVar1 = (Score *)FUN_007a44c4((double)param_1);
  fStack00000020 = (float)dVar7;
  if ((*(char *)(*(int *)(menuManager + 0x38) + 0x75) == '\0') && (*(int *)(bfMenu + 0xf0) != 3)) {
    if ((game != (int *)0x0) &&
       ((dVar7 = extraout_f1, game == (int *)0x0 ||
        (iVar2 = (**(code **)(*game + 0x74))(), iVar2 == 1)))) {
      iVar2 = (**(code **)(*game + 0x84))();
      if (iVar2 == 5) {
        if (10.0 < dVar7) {
          if (*(int *)(bfMenu + 0x4e8) != 0) {
            (**(code **)(**(int **)(bfMenu + 0x4e8) + 0x18))();
          }
        }
        else {
          dVar7 = -(double)(float)(dVar7 * 0.10000000149011612 - 1.0);
          if (*(int *)(bfMenu + 0x4e8) != 0) {
            dVar4 = dVar7;
            (**(code **)(**(int **)(bfMenu + 0x4e8) + 0x14))(0x3fb99999a0000000);
            (**(code **)(**(int **)(bfMenu + 0x4e8) + 0x1c))(dVar7,*(int **)(bfMenu + 0x4e8),0);
            (**(code **)(**(int **)(bfMenu + 0x4e8) + 0x1c))(dVar4,*(int **)(bfMenu + 0x4e8),1);
          }
        }
      }
      else {
        dVar7 = (double)(float)(dVar7 / (double)fStack00000020);
        if ((0.2 < dVar7) || (dVar7 <= 0.05)) {
          if (0.05 < dVar7) {
            pSVar1[0x2f] = (Score)0x0;
            if (*(int *)(bfMenu + 0x4e8) != 0) {
              (**(code **)(**(int **)(bfMenu + 0x4e8) + 0x18))();
            }
          }
          else {
            if ((0.05 <= dVar7) || (dVar7 < 0.04)) {
              if ((0.05 <= dVar7) || (dVar7 < 0.04)) {
                if ((0.04 <= dVar7) || (dVar7 < 0.03)) {
                  if ((0.03 <= dVar7) || (dVar7 < 0.02)) {
                    if ((0.02 <= dVar7) || (dVar7 < 0.01)) {
                      if ((0.01 <= dVar7) || (dVar7 <= 0.0)) {
                        if (*(int *)(bfMenu + 0x4e8) != 0) {
                          (**(code **)(**(int **)(bfMenu + 0x4e8) + 0x18))();
                        }
                        setAlliedTicketBlink(pSVar1,0);
                        setAxisTicketBlink(pSVar1,0);
                        goto LAB_0044fffc;
                      }
                      uVar5 = 0x3ff0000000000000;
                      uVar6 = 0x3ff0000000000000;
                    }
                    else {
                      uVar5 = 0x3fe99999a0000000;
                      uVar6 = 0x3fe99999a0000000;
                    }
                  }
                  else {
                    uVar5 = 0x3fe6666660000000;
                    uVar6 = 0x3fe6666660000000;
                  }
                }
                else {
                  uVar5 = 0x3fe3333340000000;
                  uVar6 = 0x3fe3333340000000;
                }
              }
              else {
                uVar5 = 0x3fe0000000000000;
                uVar6 = 0x3fe0000000000000;
              }
            }
            else {
              uVar5 = 0x3fd99999a0000000;
              uVar6 = 0x3fd99999a0000000;
            }
            if (*(int *)(bfMenu + 0x4e8) != 0) {
              (**(code **)(**(int **)(bfMenu + 0x4e8) + 0x14))();
              (**(code **)(**(int **)(bfMenu + 0x4e8) + 0x1c))(uVar6,*(int **)(bfMenu + 0x4e8),0);
              (**(code **)(**(int **)(bfMenu + 0x4e8) + 0x1c))(uVar5,*(int **)(bfMenu + 0x4e8),1);
            }
          }
        }
        else {
          if ((((pSVar1[0x2f] == (Score)0x0) && (*(int *)(bfMenu + 0x4e0) != 0)) &&
              (*(char *)(bfMenu + 0x13d) != '\0')) &&
             (piVar3 = (int *)(**(code **)(**(int **)(bfMenu + 0x4e0) + 0x10))
                                        (*(int **)(bfMenu + 0x4e0),0), piVar3 != (int *)0x0)) {
            (**(code **)(*piVar3 + 0xc))(piVar3,3);
            pSVar1[0x2f] = (Score)0x1;
          }
          if (*(int *)(bfMenu + 0x4e8) != 0) {
            (**(code **)(**(int **)(bfMenu + 0x4e8) + 0x18))();
          }
        }
        if ((*(char *)(*(int *)(menuManager + 0xc) + 0x1c) != '\0') && (dVar7 < 0.2)) {
          std::string::string(asStack_80,"TOOLTIP_TICKETLOW");
          ToolTipManager::enableToolTip
                    (0x402e000000000000,toolTipManager,0x1d,asStack_80,in_r6,0,0,2,1);
          std::string::~string(asStack_80);
        }
      }
    }
  }
  else if (*(int *)(bfMenu + 0x4e8) != 0) {
    (**(code **)(**(int **)(bfMenu + 0x4e8) + 0x18))();
  }
LAB_0044fffc:
  FUN_007a4510();
  return;
}


