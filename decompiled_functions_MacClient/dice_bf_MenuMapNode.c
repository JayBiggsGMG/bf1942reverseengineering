/*
 * Program: Battlefield 1942
 * Function: dice::bf::MenuMapNode::MenuMapNode
 * Entry: 005540e4
 * Naming: semantic
 */


/* dice::bf::MenuMapNode::MenuMapNode(dice::meme::System&, dice::bf::BfMenu*) */

void __thiscall
dice::bf::MenuMapNode::MenuMapNode(MenuMapNode *this,System *param_1,BfMenu *param_2)

{
  undefined4 uVar1;
  
  meme::TransformNode::TransformNode((TransformNode *)this);
  *(undefined ***)this = &PTR__MenuMapNode_0093450c;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(MenuMapNode **)(this + 0x34) = this + 0x30;
  std::__list_deleter<std::pair<unsigned_int,float>,std::allocator<std::pair<unsigned_int,float>>>::
  __list_deleter((__list_deleter<std::pair<unsigned_int,float>,std::allocator<std::pair<unsigned_int,float>>>
                  *)(this + 0x11c));
  std::__list_deleter<std::pair<int,float>,std::allocator<std::pair<int,float>>>::__list_deleter
            ((__list_deleter<std::pair<int,float>,std::allocator<std::pair<int,float>>> *)
             (this + 300));
  std::__list_deleter<int,std::allocator<int>>::__list_deleter
            ((__list_deleter<int,std::allocator<int>> *)(this + 0x138));
  std::__list_deleter<std::string,std::allocator<std::string>>::__list_deleter
            ((__list_deleter<std::string,std::allocator<std::string>> *)(this + 0x144));
  *(float *)(this + 0x154) = 1.0;
  *(float *)(this + 0x158) = 1.0;
  *(float *)(this + 0x15c) = 1.0;
  *(float *)(this + 0x160) = 1.0;
  *(float *)(this + 0x164) = 1.0;
  *(float *)(this + 0x168) = 1.0;
  *(float *)(this + 0x16c) = 1.0;
  *(float *)(this + 0x170) = 1.0;
  *(float *)(this + 0x1b4) = 1.0;
  *(float *)(this + 0x1b8) = 1.0;
  *(float *)(this + 0x1bc) = 1.0;
  *(float *)(this + 0x1c0) = 1.0;
  *(float *)(this + 0x1c4) = 1.0;
  *(float *)(this + 0x1c8) = 1.0;
  *(float *)(this + 0x1cc) = 1.0;
  *(float *)(this + 0x1d0) = 1.0;
  *(BfMenu **)(this + 0x24) = param_2;
  *(System **)(this + 0x28) = param_1;
  uVar1 = (**(code **)(*(int *)param_1 + 0x90))(param_1,"");
  *(undefined4 *)(this + 0x6c) = uVar1;
  uVar1 = (**(code **)(*(int *)param_1 + 0x90))(param_1,"Minimap/Icon_mapbar_small.tga");
  *(undefined4 *)(this + 0x70) = uVar1;
  uVar1 = (**(code **)(*(int *)param_1 + 0x90))(param_1,"Minimap/map_dot.tga");
  *(undefined4 *)(this + 0x74) = uVar1;
  uVar1 = (**(code **)(*(int *)param_1 + 0x90))(param_1,"Minimap/minimap_icon_ring_32x32.tga");
  *(undefined4 *)(this + 0x7c) = uVar1;
  uVar1 = (**(code **)(*(int *)param_1 + 0x90))(param_1,"Minimap/minimap_icon_soldier_16x16.tga");
  *(undefined4 *)(this + 0x84) = uVar1;
  uVar1 = (**(code **)(*(int *)param_1 + 0x90))(param_1,"Minimap/map_dot.tga");
  *(undefined4 *)(this + 0x80) = uVar1;
  uVar1 = (**(code **)(*(int *)param_1 + 0x90))(param_1,"Minimap/map_circle.tga");
  *(undefined4 *)(this + 0x78) = uVar1;
  uVar1 = (**(code **)(*(int *)param_1 + 0x90))(param_1,"");
  *(undefined4 *)(this + 0x88) = uVar1;
  uVar1 = (**(code **)(*(int *)param_1 + 0x90))(param_1,"");
  *(undefined4 *)(this + 0x8c) = uVar1;
  uVar1 = (**(code **)(*(int *)param_1 + 0x90))(param_1,"");
  *(undefined4 *)(this + 0x90) = uVar1;
  uVar1 = (**(code **)(*(int *)param_1 + 0x90))(param_1,"");
  *(undefined4 *)(this + 0x94) = uVar1;
  uVar1 = (**(code **)(*(int *)param_1 + 0x90))(param_1,"conp_neutral.tga");
  *(undefined4 *)(this + 0x98) = uVar1;
  uVar1 = (**(code **)(*(int *)param_1 + 0x90))(param_1,"");
  *(undefined4 *)(this + 0x9c) = uVar1;
  uVar1 = (**(code **)(*(int *)param_1 + 0x90))(param_1,"");
  *(undefined4 *)(this + 0xa0) = uVar1;
  uVar1 = (**(code **)(*(int *)param_1 + 0x90))(param_1,"Minimap/map_medic.tga");
  *(undefined4 *)(this + 0xdc) = uVar1;
  uVar1 = (**(code **)(*(int *)param_1 + 0x90))(param_1,"Minimap/map_engineer.tga");
  *(undefined4 *)(this + 0xe0) = uVar1;
  uVar1 = (**(code **)(*(int *)param_1 + 0x90))
                    (param_1,"Minimap/artillery_minimap_camview_128x128.tga");
  *(undefined4 *)(this + 0xe4) = uVar1;
  uVar1 = (**(code **)(*(int *)param_1 + 0x90))
                    (param_1,"Minimap/artillery_minimap_camview_128x128.tga");
  *(undefined4 *)(this + 0xe8) = uVar1;
  uVar1 = (**(code **)(*(int *)param_1 + 0x90))(param_1,"Submarine/sonar.tga");
  *(undefined4 *)(this + 0xcc) = uVar1;
  uVar1 = (**(code **)(*(int *)param_1 + 0x90))(param_1,"Minimap/map_dot.tga");
  *(undefined4 *)(this + 0xd0) = uVar1;
  uVar1 = (**(code **)(*(int *)param_1 + 0x90))(param_1,"Minimap/Objectives/Objective000.dds");
  *(undefined4 *)(this + 0xa4) = uVar1;
  uVar1 = (**(code **)(*(int *)param_1 + 0x90))(param_1,"Minimap/Objectives/Objective012.dds");
  *(undefined4 *)(this + 0xa8) = uVar1;
  uVar1 = (**(code **)(*(int *)param_1 + 0x90))(param_1,"Minimap/Objectives/Objective025.dds");
  *(undefined4 *)(this + 0xac) = uVar1;
  uVar1 = (**(code **)(*(int *)param_1 + 0x90))(param_1,"Minimap/Objectives/Objective037.dds");
  *(undefined4 *)(this + 0xb0) = uVar1;
  uVar1 = (**(code **)(*(int *)param_1 + 0x90))(param_1,"Minimap/Objectives/Objective050.dds");
  *(undefined4 *)(this + 0xb4) = uVar1;
  uVar1 = (**(code **)(*(int *)param_1 + 0x90))(param_1,"Minimap/Objectives/Objective062.dds");
  *(undefined4 *)(this + 0xb8) = uVar1;
  uVar1 = (**(code **)(*(int *)param_1 + 0x90))(param_1,"Minimap/Objectives/Objective075.dds");
  *(undefined4 *)(this + 0xbc) = uVar1;
  uVar1 = (**(code **)(*(int *)param_1 + 0x90))(param_1,"Minimap/Objectives/Objective087.dds");
  *(undefined4 *)(this + 0xc0) = uVar1;
  uVar1 = (**(code **)(*(int *)param_1 + 0x90))(param_1,"Minimap/Objectives/Objective100.dds");
  *(undefined4 *)(this + 0xc4) = uVar1;
  uVar1 = (**(code **)(*(int *)param_1 + 0x90))(param_1,"Minimap/minimap_icon_stationary_16x16.tga")
  ;
  *(undefined4 *)(this + 200) = uVar1;
  *(float *)(this + 0x40) = 0.0;
  this[0x3c] = (MenuMapNode)0x0;
  this[0x3d] = (MenuMapNode)0x0;
  *(undefined4 *)(this + 0x38) = 0xffffffff;
  *(float *)(this + 100) = 0.0;
  *(float *)(this + 0x68) = 0.0;
  *(float *)(this + 0x44) = 0.0;
  *(float *)(this + 0x48) = 0.0;
  *(float *)(this + 0x4c) = 1.0;
  *(float *)(this + 0x50) = 1.0;
  setPos(this,0.0,0.0);
  *(undefined4 *)(this + 0xd8) = 0;
  *(undefined4 *)(this + 0x104) = 0;
  *(undefined4 *)(this + 0x108) = 0;
  this[0x10c] = (MenuMapNode)0x0;
  *(undefined4 *)(this + 0xd4) = 0;
  *(float *)(this + 0xfc) = 0.0;
  *(float *)(this + 0x100) = 0.0;
  this[0x128] = (MenuMapNode)0x0;
  *(float *)(this + 0x118) = 0.0;
  *(float *)(this + 0x174) = -1.49;
  *(float *)(this + 0x178) = -0.51;
  *(float *)(this + 0x17c) = -0.49;
  *(float *)(this + 0x180) = 0.49;
  *(float *)(this + 0x184) = -0.85;
  *(float *)(this + 0x188) = -0.14;
  *(float *)(this + 0x18c) = 0.14;
  *(float *)(this + 400) = 0.86;
  *(float *)(this + 0x194) = -0.14;
  *(float *)(this + 0x198) = 0.14;
  *(float *)(this + 0x19c) = -0.14;
  *(float *)(this + 0x1a0) = 0.14;
  this[0x1ac] = (MenuMapNode)0x0;
  this[0x1ad] = (MenuMapNode)0x0;
  this[0x1ae] = (MenuMapNode)0x0;
  this[0x1af] = (MenuMapNode)0x0;
  this[0x1b0] = (MenuMapNode)0x0;
  this[0x1b1] = (MenuMapNode)0x0;
  *(float *)(this + 0x1b4) = 0.996094;
  *(float *)(this + 0x1b8) = 0.31640625;
  *(float *)(this + 0x1bc) = 0.31640625;
  *(float *)(this + 0x1c0) = 1.0;
  *(float *)(this + 0x1c4) = 0.296875;
  *(float *)(this + 0x1c8) = 0.4960938;
  *(float *)(this + 0x1cc) = 0.996094;
  *(float *)(this + 0x1d0) = 1.0;
  *(float *)(this + 0x154) = 0.0;
  *(float *)(this + 0x158) = 1.0;
  *(float *)(this + 0x15c) = 0.0;
  *(float *)(this + 0x160) = 1.0;
  *(float *)(this + 0x164) = 0.0;
  *(float *)(this + 0x168) = 1.0;
  *(float *)(this + 0x16c) = 0.0;
  *(float *)(this + 0x170) = 1.0;
  this[0x150] = (MenuMapNode)0x0;
  return;
}


