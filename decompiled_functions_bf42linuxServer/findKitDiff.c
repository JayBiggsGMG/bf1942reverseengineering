// Original: findKitDiff
// Cleaned: findKitDiff
// Address: 0x08652AA0


/* dice::bf::ai::BotSpawner::findKitDiff(float*, float*, float*, float*, int*) */

void dice::bf::ai::BotSpawner::findKitDiff
               (float *param_1,float *param_2,float *param_3,float *param_4,int *param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = IAISettings::instance;
  iVar2 = 0;
  do {
    iVar3 = iVar2 + 1;
    (**(code **)(*piVar1 + 0x7c))
              (piVar1,iVar2,param_2,param_2,(float)param_5[iVar2] * param_2[iVar2]);
    iVar2 = iVar3;
  } while (iVar3 < 6);
  return;
}

