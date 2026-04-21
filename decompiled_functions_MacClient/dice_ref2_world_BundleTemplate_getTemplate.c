/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BundleTemplate::getTemplate
 * Entry: 00197da4
 * Naming: semantic
 */


/* dice::ref2::world::BundleTemplate::getTemplate(int) const */

void dice::ref2::world::BundleTemplate::getTemplate(int param_1)

{
  int in_r4;
  uint in_r5;
  
  if (((int)in_r5 < 0) || (*(uint *)(in_r4 + 0x184) <= in_r5)) {
    *(undefined4 *)param_1 = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
  }
  else {
    std::string::string((string *)param_1,*(string **)(*(int *)(in_r4 + 0x180) + in_r5 * 4));
  }
  return;
}


