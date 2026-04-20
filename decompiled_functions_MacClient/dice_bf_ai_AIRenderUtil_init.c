/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIRenderUtil::init
 * Entry: 0072618c
 * Naming: semantic
 */


/* dice::bf::ai::AIRenderUtil::init() */

undefined8 dice::bf::ai::AIRenderUtil::init(void)

{
  int iVar1;
  CircleRenderer *pCVar2;
  LineRenderer *pLVar3;
  int iVar4;
  int iVar5;
  string asStack_40 [12];
  string asStack_34 [52];
  
  data = operator_new(0x2c);
  iVar4 = 0;
  iVar5 = 0;
  do {
    std::string::string(asStack_40,"");
    std::string::string(asStack_34,"");
    (**(code **)(*ref2::rend::renderer + 0x14))(ref2::rend::renderer,asStack_40,0,0,asStack_34);
    std::string::~string(asStack_34);
    std::string::~string(asStack_40);
    iVar1 = (**(code **)(*ref2::rend::renderer + 0x1c))(ref2::rend::renderer,2,0x41,0x400);
    (**(code **)(*ref2::rend::renderer + 0x18))();
    if (iVar1 != 0) {
      *(int *)((int)data + iVar5 + 4) = iVar1;
    }
    iVar4 = iVar4 + 1;
    iVar5 = iVar5 + 4;
  } while (iVar4 < 8);
  *data = 0;
  pCVar2 = operator_new(0x10);
  if (pCVar2 != (CircleRenderer *)0x0) {
    ref2::rend::CircleRenderer::CircleRenderer(pCVar2,10,0);
  }
  data[9] = pCVar2;
  pLVar3 = operator_new(0x10);
  if (pLVar3 != (LineRenderer *)0x0) {
    ref2::rend::LineRenderer::LineRenderer(pLVar3,10,1);
  }
  data[10] = pLVar3;
  return 1;
}


