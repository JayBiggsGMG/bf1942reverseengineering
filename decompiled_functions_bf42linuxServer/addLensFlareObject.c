// Original: addLensFlareObject
// Cleaned: addLensFlareObject
// Address: 0x08217540


/* dice::ref2::world::LensFlareDB::addLensFlareObject(dice::ref2::world::LensFlare*) */

void __thiscall
dice::ref2::world::LensFlareDB::addLensFlareObject(LensFlareDB *this,LensFlare *param_1)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  string *psVar4;
  int local_3c [4];
  int local_2c [7];
  
  if (param_1[0x103] == (LensFlare)0x0) {
    std::string::string((string *)local_2c,"sun",(allocator *)local_3c);
    psVar4 = (string *)(**(code **)(*(int *)param_1 + 0x30))(param_1);
    cVar2 = equalsIgnoreCase(psVar4,(string *)local_2c);
    LOCK();
    piVar3 = (int *)(local_2c[0] + -4);
    iVar1 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
    if (cVar2 == '\0') goto LAB_08217561;
  }
  *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0x104);
LAB_08217561:
  local_3c[0] = *(int *)this;
  piVar3 = (int *)std::
                  __simple_alloc<std::_List_node<dice::ref2::world::LensFlare*>,std::__default_alloc_template<true,0>>
                  ::allocate(1);
  if (piVar3 != (int *)0xfffffff8) {
    piVar3[2] = (int)param_1;
  }
  *piVar3 = local_3c[0];
  piVar3[1] = *(int *)(local_3c[0] + 4);
  **(int **)(local_3c[0] + 4) = (int)piVar3;
  *(int **)(local_3c[0] + 4) = piVar3;
  *(int *)(this + 4) = *(int *)(this + 4) + 1;
  return;
}

