/*
 * Program: Battlefield 1942
 * Function: dice::meme::MessageManager::processMessages
 * Entry: 0052a1ac
 * Naming: semantic
 */


/* dice::meme::MessageManager::processMessages(dice::meme::System&) */

undefined8 __thiscall
dice::meme::MessageManager::processMessages(MessageManager *this,System *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar5;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined4 *puVar6;
  
  while( true ) {
    puVar2 = *(undefined4 **)(this + 4);
    if (puVar2 == (undefined4 *)0x0) {
      *(undefined4 *)(this + 8) = 0;
      return 1;
    }
    iVar1 = puVar2[1];
    if (iVar1 != 3) {
      if (iVar1 < 3) {
        if (iVar1 == 1) {
          buttonPress(this,param_1,(int)(float)puVar2[3],puVar2[2],(int)(float)puVar2[4]);
        }
        else if (0 < iVar1) {
          buttonRelease(this,param_1,(int)(float)puVar2[3],puVar2[2]);
        }
      }
      else if (iVar1 == 5) {
        unicodeRelease((System *)this,(int)param_1,(int)(float)puVar2[3]);
      }
      else if (iVar1 < 5) {
        unicodePress(this,param_1,(int)(float)puVar2[3],puVar2[2],(int)(float)puVar2[4]);
      }
    }
    piVar5 = (int *)System::firstNode(param_1);
    if (*piVar5 != 0) {
      uVar3 = System::clipRect(param_1);
      uVar4 = System::mode(param_1);
      puVar6 = (undefined4 *)System::firstNode(param_1);
      (**(code **)(*(int *)*puVar6 + 0x5c))(0,(int *)*puVar6,param_1,uVar4,uVar3);
    }
    if (*(undefined4 **)(this + 4) == (undefined4 *)0x0) break;
    *(undefined4 *)(this + 4) = **(undefined4 **)(this + 4);
    *puVar2 = *(undefined4 *)this;
    *(undefined4 **)this = puVar2;
  }
  return 1;
}


