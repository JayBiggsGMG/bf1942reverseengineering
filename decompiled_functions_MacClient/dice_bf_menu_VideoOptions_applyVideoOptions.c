/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::VideoOptions::applyVideoOptions
 * Entry: 004a3800
 * Naming: semantic
 */


/* dice::bf::menu::VideoOptions::applyVideoOptions() */

void __thiscall dice::bf::menu::VideoOptions::applyVideoOptions(VideoOptions *this)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  string asStack_78 [12];
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  undefined1 local_5c;
  undefined4 local_58;
  uint uStack_54;
  undefined4 local_50;
  uint uStack_4c;
  
  if (setup[0x220] != (Setup)0x0) {
    if (*(int *)(this + 0x54) != 0) {
      std::string::string(asStack_78,"INFO_MESSAGE_PLEASE_WAIT");
      BfMenu::showInfoDialogNoOk(bfMenu);
      std::string::~string(asStack_78);
    }
    setup[0x334] = *(Setup *)(this + 0x12);
    Setup::setEnvMap(setup,this[0x13]);
    iVar1 = *(int *)(this + 0x14);
    if (iVar1 == 2) {
      (**(code **)(*ref2::geom::treeRenderer + 0x68))(0x3ff8000000000000);
      ref2::world::LodObject::m_distanceLodFactor = 0.5;
      (**(code **)(*ref2::rend::renderer + 0x188))(0x3fe99999a0000000);
    }
    else if (iVar1 < 2) {
      if (0 < iVar1) {
        (**(code **)(*ref2::geom::treeRenderer + 0x68))(0x3ff0000000000000);
        ref2::world::LodObject::m_distanceLodFactor = 0.3;
        (**(code **)(*ref2::rend::renderer + 0x188))(0x3fe3333340000000);
      }
    }
    else if (iVar1 < 4) {
      (**(code **)(*ref2::geom::treeRenderer + 0x68))(0x4000000000000000);
      ref2::world::LodObject::m_distanceLodFactor = 1.0;
      (**(code **)(*ref2::rend::renderer + 0x188))(0x3ff0000000000000);
    }
    iVar1 = getStandardMeshShaderBuilder();
    if (iVar1 != 0) {
      piVar2 = (int *)getStandardMeshShaderBuilder();
      (**(code **)(*piVar2 + 0x48))(piVar2,this[0x10]);
    }
    iVar1 = *(int *)(this + 0x20);
    if (iVar1 == 2) {
      *(float *)(setup + 0x330) = 0.5;
    }
    else if (iVar1 < 2) {
      if (0 < iVar1) {
        *(float *)(setup + 0x330) = 0.3;
      }
    }
    else if (iVar1 < 4) {
      *(float *)(setup + 0x330) = 1.0;
    }
    uStack_54 = *(uint *)(this + 0x30) ^ 0x80000000;
    uStack_4c = *(uint *)(this + 0x34) ^ 0x80000000;
    local_58 = 0x43300000;
    local_50 = 0x43300000;
    (**(code **)(**(int **)(this + 4) + 0x4c))
              ((double)(float)((double)CONCAT44(0x43300000,uStack_54) - 4503601774854144.0),
               (double)(float)((double)CONCAT44(0x43300000,uStack_4c) - 4503601774854144.0));
    piVar2 = (int *)(**(code **)(*ref2::rend::renderer + 0x30))();
    local_6c = *piVar2;
    local_68 = piVar2[1];
    local_64 = piVar2[2];
    local_60 = piVar2[3];
    local_5c = *(undefined1 *)(piVar2 + 4);
    if ((((local_6c != *(int *)(this + 0x30)) || (local_68 != *(int *)(this + 0x34))) ||
        (local_64 != *(int *)(this + 0x38))) ||
       ((cVar3 = Setup::getAllowAllRefreshRates(setup), cVar3 != '\0' &&
        (local_60 != *(int *)(this + 0x3c))))) {
      local_6c = *(int *)(this + 0x30);
      local_68 = *(int *)(this + 0x34);
      local_64 = *(int *)(this + 0x38);
      local_60 = *(int *)(this + 0x3c);
      (**(code **)(*ref2::rend::renderer + 0x2c))(ref2::rend::renderer,&local_6c);
      cVar3 = Setup::getAllowAllRefreshRates(setup);
      if (cVar3 != '\0') {
        piVar2 = (int *)(**(code **)(*ref2::rend::renderer + 0x30))();
        local_6c = *piVar2;
        local_68 = piVar2[1];
        local_64 = piVar2[2];
        local_60 = piVar2[3];
        local_5c = *(undefined1 *)(piVar2 + 4);
        *(int *)(this + 0x3c) = local_60;
      }
    }
    updateFontsResolution(this);
    *(undefined4 *)(*(int *)(bfMenu + 0x38c) + 0x44) = *(undefined4 *)(this + 0x30);
    meme::BfListBoxData::flushTextCache(*(BfListBoxData **)(bfMenu + 0x38c));
    ref2::menu::Ref2System::flushCache(*(Ref2System **)(this + 4));
    if (*(int *)(setup + 0x21c) != 0) {
      RenderSetup::graphicDetailHasChanged();
    }
  }
  return;
}


