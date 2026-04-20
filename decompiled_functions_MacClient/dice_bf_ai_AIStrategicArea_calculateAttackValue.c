/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicArea::calculateAttackValue
 * Entry: 0061aef4
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicArea::calculateAttackValue(int) */

double __thiscall
dice::bf::ai::AIStrategicArea::calculateAttackValue(AIStrategicArea *this,int param_1)

{
  char cVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  
  iVar2 = param_1 * 4;
  if (*(int *)(this + iVar2 + 0x70) != 0) {
    cVar1 = (**(code **)(*(int *)this + 0x30))(this,0,param_1);
    if (cVar1 != '\0') {
      dVar4 = (double)(*(float *)(this + iVar2 + 0x9c) * (*(float *)(this + iVar2 + 0xac) + 1.0));
      cVar1 = (**(code **)(*(int *)this + 0x30))(0x3ff0000000000000,this,1,param_1);
      if (cVar1 == '\0') {
        cVar1 = (**(code **)(*(int *)this + 0x30))(this,2,param_1);
        if (cVar1 == '\0') {
          dVar4 = (double)(float)(dVar4 * 1.25);
        }
        else {
          dVar4 = (double)(float)(dVar4 * 1.5);
        }
      }
      goto LAB_0061afec;
    }
  }
  dVar4 = 0.0;
LAB_0061afec:
  dVar3 = (double)(**(code **)(*(int *)this + 0x28))(this,param_1);
  return (double)(float)(dVar4 - dVar3);
}


