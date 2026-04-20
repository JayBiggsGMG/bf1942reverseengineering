/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Renderer::clearSurface
 * Entry: 002345bc
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Renderer::clearSurface(unsigned int, unsigned int, float, unsigned int) */

void dice::ref2::rend::PCDX8Renderer::clearSurface
               (uint param_1,uint param_2,float param_3,uint param_4)

{
  undefined8 uVar1;
  undefined8 in_r7;
  undefined8 in_r8;
  double dVar2;
  
  dVar2 = (double)param_3;
  uVar1 = (**(code **)(*(int *)param_1 + 500))(dVar2,param_1,param_2);
  (**(code **)(**(int **)(param_1 + 0x90) + 0x90))
            (dVar2,*(int **)(param_1 + 0x90),0,0,uVar1,param_4,in_r8,in_r7);
  return;
}


