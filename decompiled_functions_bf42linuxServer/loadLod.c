// Original: loadLod
// Cleaned: loadLod
// Address: 0x08384DE0


/* dice::ref2::geom::AnimatedMeshTemplate::loadLod(dice::ref2::io::IStream*,
   std::vector<dice::ref2::geom::AnimatedMeshBlock,
   std::allocator<dice::ref2::geom::AnimatedMeshBlock> >&, unsigned int) */

undefined1
dice::ref2::geom::AnimatedMeshTemplate::loadLod(IStream *param_1,vector *param_2,uint param_3)

{
  int *piVar1;
  int iVar2;
  undefined1 uVar3;
  Skin *this;
  ostream *poVar4;
  bool local_15d [17];
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  int local_11c [4];
  Debug local_10c [16];
  ostream local_fc [236];
  
  uVar3 = BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::AnimatedMesh,dice::ref2::geom::AnimatedMeshBlock>
          ::loadLod(param_1,param_2,param_3);
  if (*(int *)(param_1 + 0x1dc) == 0) {
    if (*(int *)(*(int *)(param_1 + 0x1d8) + -0xc) == 0) {
      std::string::string((string *)local_11c,"",local_12c);
      std::string::string((string *)local_13c,"",local_14c);
      Debug::Debug(local_10c,4,(string *)local_13c,0,local_11c);
      poVar4 = std::operator<<(local_fc,"setSkin not used on geometrytemplate ");
      std::operator<<(poVar4,(string *)(param_1 + 0x2c));
      Debug::~Debug(local_10c);
      LOCK();
      piVar1 = (int *)(local_13c[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
      }
      LOCK();
      piVar1 = (int *)(local_11c[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_11c[0] + -0xc));
      }
    }
    this = operator_new(0x30);
    anim::Skin::Skin(this,(string *)(param_1 + 0x1d8),local_15d,(IStream *)0x0);
    *(Skin **)(param_1 + 0x1dc) = this;
    if (local_15d[0] == false) {
      if (this != (Skin *)0x0) {
        anim::Skin::~Skin(this);
        operator_delete(this);
      }
      *(undefined4 *)(param_1 + 0x1dc) = 0;
    }
  }
  return uVar3;
}

