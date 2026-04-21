/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBFireLargeBore::calculateUrgency
 * Entry: 006c9750
 * Naming: semantic
 */


/* dice::bf::ai::BBFireLargeBore::calculateUrgency(dice::bf::ai::Bot*, __bool8, float) */

void dice::bf::ai::BBFireLargeBore::calculateUrgency
               (BBFireLargeBore *param_1,undefined8 param_2,int *param_3,undefined1 param_4,
               undefined8 param_5)

{
  uint *puVar1;
  ulonglong uVar2;
  undefined4 uVar3;
  
  uVar2 = (**(code **)(*param_3 + 0xd0))(param_3);
  if ((uVar2 & 0xffff) != 0) {
    puVar1 = (uint *)(*informationManager + (int)(((uVar2 & 0xffff) - 1 & 0xffffffff) << 3));
    if ((uVar2 << 0x20) >> 0x30 == (ulonglong)*(ushort *)(puVar1 + 1)) {
      uVar2 = (ulonglong)*puVar1;
      goto LAB_006c97dc;
    }
  }
  uVar2 = 0;
LAB_006c97dc:
  if (uVar2 == 0xffffffffffffffdc) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined4 *)((int)uVar2 + 0x2c);
  }
  calculateUrgency(_param_1,param_2,param_3,param_4,param_5,uVar2,uVar3);
  return;
}


