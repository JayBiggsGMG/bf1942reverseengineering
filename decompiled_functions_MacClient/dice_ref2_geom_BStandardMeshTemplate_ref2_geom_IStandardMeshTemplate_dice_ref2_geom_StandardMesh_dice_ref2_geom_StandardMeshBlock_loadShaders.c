/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>::loadShaders
 * Entry: 0086ae70
 * Naming: semantic
 */


/* dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,
   dice::ref2::geom::StandardMesh, dice::ref2::geom::StandardMeshBlock>::loadShaders() */

undefined8 __thiscall
dice::ref2::geom::
BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>
::loadShaders(BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>
              *this)

{
  longlong lVar1;
  undefined4 uVar2;
  char cVar5;
  int iVar3;
  pair *ppVar4;
  int *piVar6;
  byte *pbVar7;
  byte *pbVar8;
  int local_80;
  uint local_7c;
  string asStack_78 [12];
  string asStack_6c [12];
  string asStack_60 [12];
  string asStack_54 [12];
  string asStack_48 [72];
  
  lVar1 = (longlong)(int)this;
  *(undefined4 *)(this + 0x78) = 1;
  local_80 = 0;
  piVar6 = *(int **)(this + 0x84);
  do {
    if (piVar6 == (int *)(*(int *)(this + 0x84) + *(int *)(this + 0x88) * 0xc)) {
      return 1;
    }
    local_7c = 0;
    pbVar7 = (byte *)*piVar6;
    while( true ) {
      if (pbVar7 == (byte *)(*piVar6 + piVar6[1] * 0x40)) break;
      if (((ulonglong)*pbVar7 << 0x20) >> 0x27 == 0) {
        pbVar8 = pbVar7 + 1;
      }
      else {
        pbVar8 = *(byte **)(pbVar7 + 8);
      }
      if (*pbVar8 == 0x2f) {
        std::string::substr((ulong)asStack_78,(ulong)pbVar7);
        uVar2 = (**(code **)(*rend::shaderManager + 0xc))(rend::shaderManager,asStack_78);
        pbVar8 = pbVar7 + 0xc;
        if (*(int **)(pbVar7 + 0xc) != (int *)0x0) {
          (**(code **)(**(int **)(pbVar7 + 0xc) + 4))();
          pbVar8[0] = 0;
          pbVar8[1] = 0;
          pbVar8[2] = 0;
          pbVar8[3] = 0;
        }
        *(undefined4 *)pbVar8 = uVar2;
        std::string::~string(asStack_78);
      }
      else {
        std::string::string(asStack_6c,"StandardMesh/");
        std::operator+(asStack_60,asStack_6c,lVar1 + 0x28);
        std::operator+(asStack_54,(char *)asStack_60);
        std::operator+(asStack_48,asStack_54,pbVar7);
        uVar2 = (**(code **)(*rend::shaderManager + 0xc))(rend::shaderManager,asStack_48);
        pbVar8 = pbVar7 + 0xc;
        if (*(int **)(pbVar7 + 0xc) != (int *)0x0) {
          (**(code **)(**(int **)(pbVar7 + 0xc) + 4))();
          pbVar8[0] = 0;
          pbVar8[1] = 0;
          pbVar8[2] = 0;
          pbVar8[3] = 0;
        }
        *(undefined4 *)pbVar8 = uVar2;
        std::string::~string(asStack_48);
        std::string::~string(asStack_54);
        std::string::~string(asStack_60);
        std::string::~string(asStack_6c);
      }
      if (StandardMeshTemplate::m_simplifyMeshes == 0) {
LAB_0086b024:
        cVar5 = (**(code **)(**(int **)(pbVar7 + 0xc) + 0x18))();
        if (cVar5 != '\0') {
          *(undefined4 *)(this + 0x78) = 2;
        }
        if ((*(uint *)(pbVar7 + 0x38) & 4) != 0) {
          *(undefined4 *)(this + 0x78) = 2;
        }
        cVar5 = (**(code **)(*(int *)this + 0xc0))(lVar1);
        if ((cVar5 == '\0') && ((*(uint *)(pbVar7 + 0x38) & 1) != 0)) {
          iVar3 = __ZNSt14__tree_deleterISt4pairIKjSt3mapIjN4dice4ref24geom17StandardMeshBlockESt4lessIjESaIS0_IS1_S6_EEEENSt18__map_do_transformIjSL_S8_SaISM_ELu7__bool80EE13value_compareESaISM_EE14find_or_insertIjSL_EERSM_RKT_
                            (lVar1 + 0xa0,&local_80);
          ppVar4 = std::
                   __tree_deleter<std::pair<unsigned_int_const,dice::ref2::geom::StandardMeshBlock>,std::__map_do_transform<unsigned_int,dice::ref2::geom::StandardMeshBlock,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::geom::StandardMeshBlock>>,(__bool8)0>::value_compare,std::allocator<std::pair<unsigned_int_const,dice::ref2::geom::StandardMeshBlock>>>
                   ::find_or_insert<unsigned_int,dice::ref2::geom::StandardMeshBlock>
                             ((__tree_deleter<std::pair<unsigned_int_const,dice::ref2::geom::StandardMeshBlock>,std::__map_do_transform<unsigned_int,dice::ref2::geom::StandardMeshBlock,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::geom::StandardMeshBlock>>,(__bool8)0>::value_compare,std::allocator<std::pair<unsigned_int_const,dice::ref2::geom::StandardMeshBlock>>>
                               *)(iVar3 + 4),&local_7c);
          *(undefined4 *)(ppVar4 + 0x10) = *(undefined4 *)(pbVar7 + 0xc);
        }
      }
      else {
        cVar5 = (**(code **)(*(int *)this + 0xc0))(lVar1);
        if (cVar5 != '\0') goto LAB_0086b024;
      }
      pbVar7 = pbVar7 + 0x40;
      local_7c = local_7c + 1;
    }
    piVar6 = piVar6 + 3;
    local_80 = local_80 + 1;
  } while( true );
}


