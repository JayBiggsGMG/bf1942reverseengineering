/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::AnimatedMeshTemplate::loadLod
 * Entry: 002fc0a0
 * Naming: semantic
 */


/* dice::ref2::geom::AnimatedMeshTemplate::loadLod(dice::ref2::io::IStream*,
   std::vector<dice::ref2::geom::AnimatedMeshBlock,
   std::allocator<dice::ref2::geom::AnimatedMeshBlock> >&, unsigned int) */

undefined8
dice::ref2::geom::AnimatedMeshTemplate::loadLod(IStream *param_1,vector *param_2,uint param_3)

{
  ulonglong uVar1;
  undefined8 uVar2;
  ostream *poVar3;
  Skin *pSVar4;
  char local_d0 [4];
  string asStack_cc [12];
  string asStack_c0 [16];
  Debug aDStack_b0 [32];
  ostream aoStack_90 [144];
  
  uVar2 = BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::AnimatedMesh,dice::ref2::geom::AnimatedMeshBlock>
          ::loadLod(param_1,param_2,param_3);
  if (*(int *)(param_1 + 0x20c) == 0) {
    if (((ulonglong)(byte)param_1[0x200] << 0x20) >> 0x27 == 0) {
      uVar1 = (ulonglong)(byte)param_1[0x200] & 0x7f;
    }
    else {
      uVar1 = (ulonglong)*(uint *)(param_1 + 0x204);
    }
    if (uVar1 == 0) {
      std::string::string(asStack_cc,"");
      std::string::string(asStack_c0,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b0,4,asStack_cc,0,asStack_c0);
      poVar3 = std::operator<<(aoStack_90,"setSkin not used on geometrytemplate ");
      std::operator<<(poVar3,(longlong)(int)param_1 + 0x34);
      Debug::~Debug(aDStack_b0);
      std::string::~string(asStack_c0);
      std::string::~string(asStack_cc);
    }
    pSVar4 = operator_new(0x38);
    if (pSVar4 != (Skin *)0x0) {
      anim::Skin::Skin(pSVar4,(string *)(param_1 + 0x200),local_d0,(IStream *)0x0);
    }
    *(Skin **)(param_1 + 0x20c) = pSVar4;
    if (local_d0[0] == '\0') {
      pSVar4 = *(Skin **)(param_1 + 0x20c);
      if (pSVar4 != (Skin *)0x0) {
        anim::Skin::~Skin(pSVar4);
        operator_delete(pSVar4);
      }
      *(undefined4 *)(param_1 + 0x20c) = 0;
    }
  }
  return uVar2;
}


