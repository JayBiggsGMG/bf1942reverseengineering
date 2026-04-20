/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Renderer::setVSyncEnabled
 * Entry: 00238be4
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Renderer::setVSyncEnabled(__bool8, __bool8) */

void dice::ref2::rend::PCDX8Renderer::setVSyncEnabled(int *param_1,char param_2)

{
  if (param_1[0x35] != 1) {
    if (param_2 == '\0') {
      if ((*(uint *)(param_1[0x46] + 0x14) & 0x80000000) == 0) {
        return;
      }
      if (param_1[0x3a] == -0x80000000) {
        return;
      }
      param_1[0x3a] = -0x80000000;
    }
    else {
      if ((*(uint *)(param_1[0x46] + 0x14) & 1) == 0) {
        return;
      }
      if (param_1[0x3a] == 1) {
        return;
      }
      param_1[0x3a] = 1;
    }
    if (*(char *)((int)param_1 + 0x149) == '\0') {
      DAT_009af23a = 1;
      (**(code **)(*param_1 + 0x80))();
    }
  }
  return;
}


