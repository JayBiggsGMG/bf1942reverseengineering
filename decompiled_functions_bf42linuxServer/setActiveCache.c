// Original: setActiveCache
// Cleaned: setActiveCache
// Address: 0x08530ED0


/* dice::bf::ai::BotMain::setActiveCache(dice::bf::ai::PathCache) */

void __regparm1 dice::bf::ai::BotMain::setActiveCache(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  
  if ((param_3 != *(int *)(param_2 + 0x140)) && (*(int *)(param_2 + 0x184) != -1)) {
    (**(code **)(*IAIPathfinding::instance + 0x60))
              (IAIPathfinding::instance,param_2 + 0x184,param_1,param_1);
    *(undefined4 *)(param_2 + 0x184) = 0xffffffff;
  }
  switch(param_3) {
  case 0:
    uVar1 = *(undefined4 *)(param_2 + 0x148);
    break;
  case 1:
    uVar1 = *(undefined4 *)(param_2 + 0x14c);
    break;
  case 2:
  case 3:
    uVar1 = *(undefined4 *)(param_2 + 0x150);
    break;
  case 4:
    if (*(int *)(param_2 + 0x140) != 4) {
      *(int *)(param_2 + 0x158) = *(int *)(param_2 + 0x140);
      *(undefined4 *)(param_2 + 0x15c) = *(undefined4 *)(param_2 + 0x144);
    }
    uVar1 = *(undefined4 *)(param_2 + 0x154);
    break;
  default:
    goto switchD_08530f19_default;
  }
  *(undefined4 *)(param_2 + 0x144) = uVar1;
switchD_08530f19_default:
  *(int *)(param_2 + 0x140) = param_3;
  return;
}

