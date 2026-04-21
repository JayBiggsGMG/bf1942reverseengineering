/*
 * Program: Battlefield 1942
 * Function: dice::bf::RenderSetup::drawTerrain
 * Entry: 005ca2a4
 * Naming: semantic
 */


/* dice::bf::RenderSetup::drawTerrain(dice::ref2::rend::IRenderView*, __bool8) */

void __thiscall
dice::bf::RenderSetup::drawTerrain(undefined8 param_1,undefined8 param_2,char param_3)

{
  float fVar1;
  int *piVar2;
  double dVar3;
  double dVar4;
  float local_40;
  float local_3c;
  float local_38;
  
  piVar2 = (int *)(**(code **)(*ref2::geom::terrainBase + 8))(ref2::geom::terrainBase,0xadcbf4fc);
  if (piVar2 != (int *)0x0) {
    if ((ref2::geom::terrainBase != (int *)0x0) && (DAT_00a90069 == '\0')) {
      local_40 = *(float *)(ref2::fx::mySky + 0x2c);
      local_3c = *(float *)(ref2::fx::mySky + 0x30);
      local_38 = *(float *)(ref2::fx::mySky + 0x34);
      dVar4 = (double)(local_38 * local_38 + local_40 * local_40 + local_3c * local_3c);
      dVar3 = (double)_fabs((double)(float)(dVar4 - 1.0));
      if (1.1920929e-07 <= (float)dVar3) {
        dVar3 = (double)_fabs(dVar4);
        if (1.1920929e-07 <= (float)dVar3) {
          dVar3 = (double)_sqrt(dVar4);
          fVar1 = 1.0 / (float)dVar3;
          local_40 = local_40 * fVar1;
          local_3c = local_3c * fVar1;
          local_38 = local_38 * fVar1;
        }
        else {
          local_40 = 0.0;
          local_3c = 0.0;
          local_38 = 0.0;
        }
      }
      (**(code **)(*ref2::geom::terrainBase + 0x6c))(ref2::geom::terrainBase,&local_40);
      DAT_00a90069 = '\x01';
    }
    if (param_3 == '\0') {
      (**(code **)(*piVar2 + 0xc))(piVar2,param_2,0);
    }
    else {
      piVar2 = (int *)(**(code **)(*ref2::geom::terrainBase + 8))
                                (ref2::geom::terrainBase,0x5fc276fe);
      (**(code **)(*piVar2 + 0x80))(piVar2,param_2,0);
    }
  }
  return;
}


