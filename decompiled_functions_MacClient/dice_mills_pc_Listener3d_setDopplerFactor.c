/*
 * Program: Battlefield 1942
 * Function: dice::mills::pc::Listener3d::setDopplerFactor
 * Entry: 00220320
 * Naming: semantic
 */


/* dice::mills::pc::Listener3d::setDopplerFactor(float) */

void dice::mills::pc::Listener3d::setDopplerFactor(float param_1)

{
  int in_r3;
  undefined8 in_r4;
  
  if ((*(int *)(in_r3 + 4) != 0) && (*(float *)(in_r3 + 8) != param_1)) {
    *(float *)(in_r3 + 8) = param_1;
    (**(code **)(**(int **)(in_r3 + 4) + 0x30))((double)param_1,*(int **)(in_r3 + 4),in_r4,1);
  }
  return;
}


