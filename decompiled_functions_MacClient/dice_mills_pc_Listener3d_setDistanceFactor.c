/*
 * Program: Battlefield 1942
 * Function: dice::mills::pc::Listener3d::setDistanceFactor
 * Entry: 00220374
 * Naming: semantic
 */


/* dice::mills::pc::Listener3d::setDistanceFactor(float) */

void dice::mills::pc::Listener3d::setDistanceFactor(float param_1)

{
  int in_r3;
  undefined8 in_r4;
  
  if ((*(int *)(in_r3 + 4) != 0) && (*(float *)(in_r3 + 0xc) != param_1)) {
    *(float *)(in_r3 + 0xc) = param_1;
    (**(code **)(**(int **)(in_r3 + 4) + 0x2c))((double)param_1,*(int **)(in_r3 + 4),in_r4,1);
  }
  return;
}


