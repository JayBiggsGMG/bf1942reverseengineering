/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::VideoOptions::update
 * Entry: 004a1d28
 * Naming: semantic
 */


/* dice::bf::menu::VideoOptions::update(void*) */

void dice::bf::menu::VideoOptions::update(void *param_1)

{
  int iVar1;
  undefined8 unaff_r29;
  double in_f31;
  
  if (*(int *)((int)param_1 + 0x54) != 0) {
    if ((*(uint *)((int)param_1 + 0x54) & 2) != 0) {
      iVar1 = *(int *)((int)param_1 + 8);
      if (iVar1 == 3) {
        in_f31 = 0.0;
        unaff_r29 = 1;
      }
      else if (iVar1 < 3) {
        if (iVar1 == 1) {
          in_f31 = 0.0;
          unaff_r29 = 3;
        }
        else if (0 < iVar1) {
          in_f31 = 0.0;
          unaff_r29 = 2;
        }
      }
      else if (iVar1 == 5) {
        in_f31 = -1.5;
        unaff_r29 = 0;
      }
      else if (iVar1 < 5) {
        in_f31 = 0.0;
        unaff_r29 = 0;
      }
      (**(code **)(*ref2::rend::textureManager + 0x44))(ref2::rend::textureManager,unaff_r29);
      Setup::setMipMapBias(setup,(float)in_f31);
      (**(code **)(*ref2::rend::textureManager + 0x24))();
    }
    if ((*(uint *)((int)param_1 + 0x54) & 4) != 0) {
      if (*(char *)((int)param_1 + 0x10) == '\0') {
        (**(code **)(*ref2::geom::standardMeshRenderer + 0x90))();
      }
      else {
        (**(code **)(*ref2::geom::standardMeshRenderer + 0x8c))();
      }
    }
    BfMenu::hideInfoDialogNoOk(bfMenu);
    *(undefined4 *)((int)param_1 + 0xc) = *(undefined4 *)((int)param_1 + 8);
    *(undefined1 *)((int)param_1 + 0x11) = *(undefined1 *)((int)param_1 + 0x10);
    *(undefined4 *)((int)param_1 + 0x54) = 0;
  }
  return;
}


