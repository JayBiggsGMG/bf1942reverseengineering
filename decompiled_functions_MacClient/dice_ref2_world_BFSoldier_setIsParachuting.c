/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldier::setIsParachuting
 * Entry: 000da050
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldier::setIsParachuting(__bool8) */

void __thiscall dice::ref2::world::BFSoldier::setIsParachuting(BFSoldier *this,char param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  string asStack_80 [12];
  string asStack_74 [12];
  string asStack_68 [12];
  string asStack_5c [12];
  string asStack_50 [12];
  string asStack_44 [12];
  string asStack_38 [56];
  
  if ((param_2 == '\0') || ((*(ushort *)(this + 0x3f6) & 0x10) == 0)) {
    if ((param_2 != '\0') || ((*(ushort *)(this + 0x3f6) & 0x10) != 0)) {
      if (param_2 == '\0') {
        *(ushort *)(this + 0x3f6) = *(ushort *)(this + 0x3f6) & 0xffef;
      }
      else {
        *(ushort *)(this + 0x3f6) = *(ushort *)(this + 0x3f6) | 0x10;
      }
      piVar3 = *(int **)(this + 0x27c);
      if (piVar3 != (int *)0x0) {
        piVar1 = *(int **)(this + 0x60);
        if (piVar1 != (int *)0x0) {
          iVar2 = *(int *)(this + 0x4c);
          piVar3 = (int *)(**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c49e);
          if (param_2 == '\0') {
            (**(code **)(*piVar1 + 0x94))((double)*(float *)(iVar2 + 0x7c),piVar1);
            (**(code **)(**(int **)(this + 0x27c) + 0x24))(*(int **)(this + 0x27c),1,0);
            if (this[0x255] == (BFSoldier)0x0) {
              std::string::string(asStack_5c,"Lb_ParachuteHitGround");
              setAnimationState(this,0,asStack_5c,1);
              std::string::~string(asStack_5c);
              std::string::string(asStack_50,"Ub_ParachuteHitGround");
              setAnimationState(this,1,asStack_50,1);
              std::string::~string(asStack_50);
            }
            else {
              std::string::string(asStack_44,"Lb_ParachuteDeadHitGround");
              setAnimationState(this,0,asStack_44,1);
              std::string::~string(asStack_44);
              std::string::string(asStack_38,"Ub_ParachuteDeadHitGround");
              setAnimationState(this,1,asStack_38,1);
              std::string::~string(asStack_38);
            }
          }
          else {
            (**(code **)(*piVar1 + 0x94))((double)*(float *)(iVar2 + 0x324),piVar1);
            (**(code **)(**(int **)(this + 0x27c) + 0x24))(*(int **)(this + 0x27c),0,1);
            if (piVar3 != (int *)0x0) {
              std::string::string(asStack_80,"OpenParachute");
              (**(code **)(*piVar3 + 0x14))(piVar3,asStack_80);
              std::string::~string(asStack_80);
            }
            std::string::string(asStack_74,"Lb_ParachuteOpen");
            setAnimationState(this,0,asStack_74,1);
            std::string::~string(asStack_74);
            std::string::string(asStack_68,"Ub_ParachuteOpen");
            setAnimationState(this,1,asStack_68,1);
            std::string::~string(asStack_68);
          }
        }
      }
    }
  }
  return;
}


