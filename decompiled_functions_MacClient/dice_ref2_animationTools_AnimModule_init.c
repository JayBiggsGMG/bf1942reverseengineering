/*
 * Program: Battlefield 1942
 * Function: dice::ref2::animationTools::AnimModule::init
 * Entry: 003ab14c
 * Naming: semantic
 */


/* dice::ref2::animationTools::AnimModule::init() */

undefined8 dice::ref2::animationTools::AnimModule::init(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  string asStack_2b0 [12];
  string asStack_2a4 [12];
  string asStack_298 [12];
  string asStack_28c [12];
  string asStack_280 [12];
  string asStack_274 [12];
  string asStack_268 [12];
  string asStack_25c [12];
  undefined **local_250 [2];
  undefined **local_248;
  undefined **local_244;
  undefined4 local_240;
  undefined4 local_23c;
  undefined4 local_238;
  undefined4 local_234;
  undefined4 local_230;
  undefined4 local_22c;
  locale alStack_228 [8];
  undefined1 local_220;
  undefined4 local_21c;
  undefined4 local_218;
  undefined4 local_214;
  undefined4 local_210;
  undefined **local_20c [15];
  undefined **local_1d0 [2];
  undefined **local_1c8;
  undefined **local_1c4;
  undefined4 local_1c0;
  undefined4 local_1bc;
  undefined4 local_1b8;
  undefined4 local_1b4;
  undefined4 local_1b0;
  undefined4 local_1ac;
  locale alStack_1a8 [8];
  undefined1 local_1a0;
  undefined4 local_19c;
  undefined4 local_198;
  undefined4 local_194;
  undefined4 local_190;
  undefined **local_18c [15];
  undefined **local_150 [2];
  undefined **local_148;
  undefined **local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  locale alStack_128 [8];
  undefined1 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined **local_10c [15];
  undefined **local_d0 [2];
  undefined **local_c8;
  undefined **local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  locale alStack_a8 [8];
  undefined1 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined **local_8c [35];
  
  ConsoleObjects::registerConsoleObjects
            ((ConsoleObjects *)&mainConsoleObjects,(list *)&DAT_00a60404);
  anim::Skeleton::initMemory();
  std::string::string(asStack_2b0,"c_True");
  local_20c[0] = &PTR__ios_00966b48;
  std::iostream::iostream((iostream *)local_250,(streambuf *)&PTR_PTR_0096832c);
  local_240 = 0;
  local_250[0] = &PTR__stringstream_00968290;
  local_20c[0] = &PTR__stringstream_009682b8;
  local_248 = &PTR__stringstream_009682a4;
  local_244 = &PTR__streambuf_00966b08;
  local_23c = 0;
  local_238 = 0;
  local_234 = 0;
  local_230 = 0;
  local_22c = 0;
  std::locale::locale(alStack_228);
  local_21c = 0;
  local_244 = &PTR__stringbuf_00966ac8;
  local_220 = 0x18;
  local_218 = 0;
  local_214 = 0;
  local_210 = 0;
  std::ostream::operator<<((ostream *)&local_248,1);
  std::stringstream::str();
  __ZN4dice4ref22io24addConstantToAllConsolesERKSsS4_(asStack_2b0,asStack_280);
  std::string::~string(asStack_280);
  local_250[0] = &PTR__stringstream_00968290;
  local_20c[0] = &PTR__stringstream_009682b8;
  local_248 = &PTR__stringstream_009682a4;
  local_244 = &PTR__stringbuf_00966ac8;
  std::string::~string((string *)&local_218);
  local_244 = &PTR__streambuf_00966b08;
  std::locale::~locale(alStack_228);
  puVar6 = PTR_PTR_00968340;
  puVar4 = PTR_PTR_00968338;
  puVar1 = PTR_PTR_0096832c;
  *(undefined **)((int)local_250 + *(int *)(PTR_PTR_0096832c + -0xc)) = PTR_PTR_00968340;
  puVar5 = PTR_PTR_0096833c;
  puVar3 = PTR_PTR_00968334;
  puVar2 = PTR_PTR_00968330;
  local_248 = (undefined **)puVar4;
  *(undefined **)((ostream *)&local_248 + *(int *)(puVar4 + -0xc)) = PTR_PTR_0096833c;
  local_250[0] = (undefined **)puVar2;
  *(undefined **)((int)local_250 + *(int *)(puVar2 + -0xc)) = puVar3;
  local_20c[0] = &PTR__ios_00966b48;
  std::ios_base::~ios_base((ios_base *)local_20c);
  std::string::~string(asStack_2b0);
  std::string::string(asStack_2a4,"c_False");
  local_18c[0] = &PTR__ios_00966b48;
  std::iostream::iostream((iostream *)local_1d0,(streambuf *)&PTR_PTR_0096832c);
  local_1d0[0] = &PTR__stringstream_00968290;
  local_18c[0] = &PTR__stringstream_009682b8;
  local_1c8 = &PTR__stringstream_009682a4;
  local_1c4 = &PTR__streambuf_00966b08;
  local_1c0 = 0;
  local_1bc = 0;
  local_1b8 = 0;
  local_1b4 = 0;
  local_1b0 = 0;
  local_1ac = 0;
  std::locale::locale(alStack_1a8);
  local_1c4 = &PTR__stringbuf_00966ac8;
  local_1a0 = 0x18;
  local_19c = 0;
  local_198 = 0;
  local_194 = 0;
  local_190 = 0;
  std::ostream::operator<<((ostream *)&local_1c8,0);
  std::stringstream::str();
  __ZN4dice4ref22io24addConstantToAllConsolesERKSsS4_(asStack_2a4,asStack_274);
  std::string::~string(asStack_274);
  local_1d0[0] = &PTR__stringstream_00968290;
  local_18c[0] = &PTR__stringstream_009682b8;
  local_1c8 = &PTR__stringstream_009682a4;
  local_1c4 = &PTR__stringbuf_00966ac8;
  std::string::~string((string *)&local_198);
  local_1c4 = &PTR__streambuf_00966b08;
  std::locale::~locale(alStack_1a8);
  *(undefined **)((int)local_1d0 + *(int *)(puVar1 + -0xc)) = puVar6;
  local_1c8 = (undefined **)puVar4;
  *(undefined **)((ostream *)&local_1c8 + *(int *)(puVar4 + -0xc)) = puVar5;
  local_1d0[0] = (undefined **)puVar2;
  *(undefined **)((int)local_1d0 + *(int *)(puVar2 + -0xc)) = puVar3;
  local_18c[0] = &PTR__ios_00966b48;
  std::ios_base::~ios_base((ios_base *)local_18c);
  std::string::~string(asStack_2a4);
  std::string::string(asStack_298,"c_AsmLooping");
  local_10c[0] = &PTR__ios_00966b48;
  std::iostream::iostream((iostream *)local_150,(streambuf *)&PTR_PTR_0096832c);
  local_150[0] = &PTR__stringstream_00968290;
  local_10c[0] = &PTR__stringstream_009682b8;
  local_148 = &PTR__stringstream_009682a4;
  local_144 = &PTR__streambuf_00966b08;
  local_140 = 0;
  local_13c = 0;
  local_138 = 0;
  local_134 = 0;
  local_130 = 0;
  local_12c = 0;
  std::locale::locale(alStack_128);
  local_144 = &PTR__stringbuf_00966ac8;
  local_120 = 0x18;
  local_11c = 0;
  local_118 = 0;
  local_114 = 0;
  local_110 = 0;
  std::ostream::operator<<((ostream *)&local_148,1);
  std::stringstream::str();
  __ZN4dice4ref22io24addConstantToAllConsolesERKSsS4_(asStack_298,asStack_268);
  std::string::~string(asStack_268);
  local_150[0] = &PTR__stringstream_00968290;
  local_10c[0] = &PTR__stringstream_009682b8;
  local_148 = &PTR__stringstream_009682a4;
  local_144 = &PTR__stringbuf_00966ac8;
  std::string::~string((string *)&local_118);
  local_144 = &PTR__streambuf_00966b08;
  std::locale::~locale(alStack_128);
  *(undefined **)((int)local_150 + *(int *)(puVar1 + -0xc)) = puVar6;
  local_148 = (undefined **)puVar4;
  *(undefined **)((ostream *)&local_148 + *(int *)(puVar4 + -0xc)) = puVar5;
  local_150[0] = (undefined **)puVar2;
  *(undefined **)((int)local_150 + *(int *)(puVar2 + -0xc)) = puVar3;
  local_10c[0] = &PTR__ios_00966b48;
  std::ios_base::~ios_base((ios_base *)local_10c);
  std::string::~string(asStack_298);
  std::string::string(asStack_28c,"c_AsmPlayOnce");
  local_8c[0] = &PTR__ios_00966b48;
  std::iostream::iostream((iostream *)local_d0,(streambuf *)&PTR_PTR_0096832c);
  local_d0[0] = &PTR__stringstream_00968290;
  local_8c[0] = &PTR__stringstream_009682b8;
  local_c8 = &PTR__stringstream_009682a4;
  local_c4 = &PTR__streambuf_00966b08;
  local_c0 = 0;
  local_bc = 0;
  local_b8 = 0;
  local_b4 = 0;
  local_b0 = 0;
  local_ac = 0;
  std::locale::locale(alStack_a8);
  local_c4 = &PTR__stringbuf_00966ac8;
  local_a0 = 0x18;
  local_9c = 0;
  local_98 = 0;
  local_94 = 0;
  local_90 = 0;
  std::ostream::operator<<((ostream *)&local_c8,0);
  std::stringstream::str();
  __ZN4dice4ref22io24addConstantToAllConsolesERKSsS4_(asStack_28c,asStack_25c);
  std::string::~string(asStack_25c);
  local_d0[0] = &PTR__stringstream_00968290;
  local_8c[0] = &PTR__stringstream_009682b8;
  local_c8 = &PTR__stringstream_009682a4;
  local_c4 = &PTR__stringbuf_00966ac8;
  std::string::~string((string *)&local_98);
  local_c4 = &PTR__streambuf_00966b08;
  std::locale::~locale(alStack_a8);
  *(undefined **)((int)local_d0 + *(int *)(puVar1 + -0xc)) = puVar6;
  local_c8 = (undefined **)puVar4;
  *(undefined **)((ostream *)&local_c8 + *(int *)(puVar4 + -0xc)) = puVar5;
  local_d0[0] = (undefined **)puVar2;
  *(undefined **)((int)local_d0 + *(int *)(puVar2 + -0xc)) = puVar3;
  local_8c[0] = &PTR__ios_00966b48;
  std::ios_base::~ios_base((ios_base *)local_8c);
  std::string::~string(asStack_28c);
  return 1;
}


