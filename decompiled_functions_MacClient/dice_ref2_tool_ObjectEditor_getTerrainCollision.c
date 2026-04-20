/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectEditor::getTerrainCollision
 * Entry: 001f0d40
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectEditor::getTerrainCollision(dice::ref2::Vec3 const&, dice::ref2::Vec3
   const&, dice::ref2::Vec3&) const */

undefined8 __thiscall
dice::ref2::tool::ObjectEditor::getTerrainCollision
          (ObjectEditor *this,Vec3 *param_1,Vec3 *param_2,Vec3 *param_3)

{
  int *piVar1;
  int *piVar2;
  BaseMatrix4<float> *pBVar3;
  BaseMatrix4 *pBVar4;
  char cVar5;
  undefined1 auStack_1a0 [12];
  undefined1 auStack_194 [12];
  string asStack_188 [12];
  string asStack_17c [12];
  Vec3 aVStack_170 [12];
  Vec3 aVStack_164 [12];
  Vec3 aVStack_158 [12];
  Vec3 aVStack_14c [12];
  Vec3 aVStack_140 [12];
  Vec3 aVStack_134 [12];
  Mat4 aMStack_128 [64];
  Mat4 aMStack_e8 [64];
  Mat4 aMStack_a8 [64];
  Mat4 aMStack_68 [104];
  
  if (DAT_009a89b0 == '\0') {
    DAT_009a89a0 = 0.0;
    DAT_009a89a4 = 0.0;
    DAT_009a89a8 = 0.0;
    DAT_009a89b0 = '\x01';
  }
  if (DAT_009a89c4 == (int *)0x0) {
    std::string::string(asStack_188,"track");
    DAT_009a89bc = (int *)(**(code **)(*world::objectManager + 0x10))
                                    (world::objectManager,asStack_188);
    std::string::~string(asStack_188);
    if ((DAT_009a89bc != (int *)0x0) &&
       (piVar2 = (int *)(**(code **)(*DAT_009a89bc + 0x20))(DAT_009a89bc,0x492fe0fe,0x492fe0fe),
       piVar2 != (int *)0x0)) {
      DAT_009a89c4 = (int *)(**(code **)(*piVar2 + 8))(piVar2,0xb54616fc);
    }
  }
  if (DAT_009a89c0 == (int *)0x0) {
    std::string::string(asStack_17c,"world");
    DAT_009a89b8 = (int *)(**(code **)(*world::objectManager + 0x10))
                                    (world::objectManager,asStack_17c);
    std::string::~string(asStack_17c);
    if ((DAT_009a89b8 != (int *)0x0) &&
       (piVar2 = (int *)(**(code **)(*DAT_009a89b8 + 0x20))(DAT_009a89b8,0x492fe0fe,0x492fe0fe),
       piVar2 != (int *)0x0)) {
      DAT_009a89c0 = (int *)(**(code **)(*piVar2 + 8))(piVar2,0xb54616fc);
    }
  }
  piVar1 = DAT_009a89c4;
  piVar2 = DAT_009a89bc;
  if (DAT_009a89c4 != (int *)0x0) {
    Vec3::Vec3(aVStack_170);
    pBVar3 = (BaseMatrix4<float> *)(**(code **)(*piVar2 + 0x38))(piVar2);
    Vec3::Vec3(aVStack_164);
    Vec3::Vec3(aVStack_158);
    Mat4::Mat4(aMStack_128);
    BaseMatrix4<float>::setInverse((BaseMatrix4<float> *)aMStack_128,(BaseMatrix4 *)pBVar3);
    BaseMatrix4<float>::transformVec
              ((BaseMatrix4<float> *)aMStack_128,(BaseVector3 *)param_1,(BaseVector3 *)aVStack_164);
    BaseMatrix4<float>::rotateVec
              ((BaseMatrix4<float> *)aMStack_128,(BaseVector3 *)param_2,(BaseVector3 *)aVStack_158);
    pBVar4 = (BaseMatrix4 *)BaseMatrix4<float>::getIdentity();
    Mat4::Mat4(aMStack_e8,pBVar4);
    cVar5 = (**(code **)(*piVar1 + 0xc))
                      (piVar1,0,aMStack_e8,aVStack_164,aVStack_158,aVStack_170,param_3,auStack_1a0);
    if (cVar5 != '\0') {
      BaseMatrix4<float>::transformVec(pBVar3,(BaseVector3 *)param_3);
      return 1;
    }
  }
  piVar1 = DAT_009a89c0;
  piVar2 = DAT_009a89b8;
  if (DAT_009a89c0 != (int *)0x0) {
    Vec3::Vec3(aVStack_14c);
    pBVar3 = (BaseMatrix4<float> *)(**(code **)(*piVar2 + 0x38))(piVar2);
    Vec3::Vec3(aVStack_140);
    Vec3::Vec3(aVStack_134);
    Mat4::Mat4(aMStack_a8);
    BaseMatrix4<float>::setInverse((BaseMatrix4<float> *)aMStack_a8,(BaseMatrix4 *)pBVar3);
    BaseMatrix4<float>::transformVec
              ((BaseMatrix4<float> *)aMStack_a8,(BaseVector3 *)param_1,(BaseVector3 *)aVStack_140);
    BaseMatrix4<float>::rotateVec
              ((BaseMatrix4<float> *)aMStack_a8,(BaseVector3 *)param_2,(BaseVector3 *)aVStack_134);
    pBVar4 = (BaseMatrix4 *)BaseMatrix4<float>::getIdentity();
    Mat4::Mat4(aMStack_68,pBVar4);
    cVar5 = (**(code **)(*piVar1 + 0xc))
                      (piVar1,0,aMStack_68,aVStack_140,aVStack_134,aVStack_14c,param_3,auStack_194);
    if (cVar5 != '\0') {
      BaseMatrix4<float>::transformVec(pBVar3,(BaseVector3 *)param_3);
      return 1;
    }
  }
  return 0;
}


