/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::TreeRenderer::init
 * Entry: 00335518
 * Naming: semantic
 */


/* dice::ref2::geom::TreeRenderer::init() */

void __thiscall dice::ref2::geom::TreeRenderer::init(TreeRenderer *this)

{
  undefined4 uVar1;
  string asStack_30 [12];
  string asStack_24 [36];
  
  std::string::string(asStack_30,"Dynamic:128");
  std::string::string(asStack_24,"");
  (**(code **)(*rend::renderer + 0x14))(rend::renderer,asStack_30,0,0,asStack_24);
  std::string::~string(asStack_24);
  std::string::~string(asStack_30);
  uVar1 = (**(code **)(*rend::renderer + 0x1c))
                    (rend::renderer,2,
                     "ons/A/Frameworks/ImageCapture.framework/Versions/A/ImageCapture",0);
  if (*(int **)(this + 0x2c) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x2c) + 4))();
    *(undefined4 *)(this + 0x2c) = 0;
  }
  *(undefined4 *)(this + 0x2c) = uVar1;
  (**(code **)(*rend::renderer + 0x18))();
  this[0x54] = (TreeRenderer)0x1;
  return;
}


