/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::AnimatedMeshTemplate>::draw
 * Entry: 0085dbcc
 * Naming: semantic
 */


/* dice::ref2::geom::BStandardMesh<dice::ref2::geom::IStandardMesh,
   dice::ref2::geom::AnimatedMeshTemplate>::draw(dice::ref2::rend::IRenderView*,
   dice::ref2::geom::IRenderContext*) */

void __thiscall
dice::ref2::geom::
BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::AnimatedMeshTemplate>::draw
          (BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::AnimatedMeshTemplate>
           *this,IRenderView *param_1,IRenderContext *param_2)

{
  int *piVar1;
  int iVar2;
  char cVar5;
  uint uVar3;
  ostream *poVar4;
  string asStack_c0 [12];
  string asStack_b4 [12];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  if (param_2 == (IRenderContext *)0x0) {
    drawMesh((IRenderView *)this,(IRenderContext *)param_1);
  }
  else {
    iVar2 = (**(code **)(*(int *)param_2 + 0xc))(param_2);
    if (iVar2 == -0x1444e705) {
      piVar1 = *(int **)(this + 0x24);
      if ((8 < (uint)piVar1[5]) &&
         ((*(char *)(piVar1 + 0x27) != '\0' ||
          (cVar5 = (**(code **)(*piVar1 + 0xc0))(), cVar5 != '\0')))) {
        drawShadow((IRenderView *)this,(IRenderContext *)param_1);
      }
    }
    else {
      iVar2 = (**(code **)(*(int *)param_2 + 0xc))(param_2);
      if (iVar2 == -0x20797205) {
        drawSilhouette((IRenderView *)this,(IRenderContext *)param_1);
      }
      else {
        std::string::string(asStack_c0,"");
        std::string::string(asStack_b4,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_c0,0,asStack_b4);
        uVar3 = (**(code **)(*(int *)param_2 + 0xc))(param_2);
        poVar4 = (ostream *)std::ostream::operator<<(aoStack_88,uVar3);
        std::operator<<(poVar4," Context not implemented");
        Debug::~Debug(aDStack_a8);
        std::string::~string(asStack_b4);
        std::string::~string(asStack_c0);
      }
    }
  }
  return;
}


