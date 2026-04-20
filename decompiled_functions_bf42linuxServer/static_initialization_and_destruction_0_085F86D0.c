// Original: __static_initialization_and_destruction_0
// Cleaned: destruction::0
// Address: 0x085F86D0


/* __static_initialization_and_destruction_0(int, int) */

void __static_initialization_and_destruction_0(int param_1,int param_2)

{
  undefined4 *puVar1;
  
  if (param_2 == 0xffff) {
    if (param_1 == 1) {
      std::ios_base::Init::Init((Init *)&std::__ioinit);
      dice::bf::ai::SearchNode::s_pool._0_4_ = 0x34;
      dice::bf::ai::SearchNode::s_pool._4_4_ = 0x1000;
      dice::bf::ai::SearchNode::s_pool._8_4_ = 0x1c;
      dice::bf::ai::SearchNode::s_pool._12_4_ = 0;
      dice::bf::ai::SearchNode::s_pool._16_4_ = 0;
      dice::bf::ai::SearchNode::s_pool._20_4_ = 0;
      dice::bf::ai::SearchNode::s_pool._24_4_ = 0;
      dice::bf::ai::AStar::AStar((AStar *)dice::bf::ai::AStar::Local);
      dice::bf::ai::AStar::AStar((AStar *)dice::bf::ai::AStar::Strategic);
    }
    if (param_1 == 0) {
      dice::bf::ai::AStar::~AStar((AStar *)dice::bf::ai::AStar::Strategic);
      dice::bf::ai::AStar::~AStar((AStar *)dice::bf::ai::AStar::Local);
      puVar1 = (undefined4 *)dice::bf::ai::SearchNode::s_pool._16_4_;
      while (puVar1 != (undefined4 *)0x0) {
        dice::bf::ai::SearchNode::s_pool._16_4_ = *puVar1;
        operator_delete(puVar1);
        puVar1 = (undefined4 *)dice::bf::ai::SearchNode::s_pool._16_4_;
      }
      dice::bf::ai::SearchNode::s_pool._20_4_ = 0;
      dice::bf::ai::SearchNode::s_pool._24_4_ = 0;
      dice::bf::ai::SearchNode::s_pool._12_4_ = 0;
      dice::bf::ai::SearchNode::s_pool._16_4_ = 0;
    }
    if (param_1 == 0) {
      std::ios_base::Init::~Init((Init *)&std::__ioinit);
      return;
    }
  }
  return;
}

