/**
  ******************************************************************************
  * @file    pred_maintenance_data_params.c
  * @author  AST Embedded Analytics Research Platform
  * @date    2026-03-23T00:33:32+0100
  * @brief   AI Tool Automatic Code Generator for Embedded NN computing
  ******************************************************************************
  * Copyright (c) 2026 STMicroelectronics.
  * All rights reserved.
  *
  * This software is licensed under terms that can be found in the LICENSE file
  * in the root directory of this software component.
  * If no LICENSE file comes with this software, it is provided AS-IS.
  ******************************************************************************
  */

#include "pred_maintenance_data_params.h"


/**  Activations Section  ****************************************************/
ai_handle g_pred_maintenance_activations_table[1 + 2] = {
  AI_HANDLE_PTR(AI_MAGIC_MARKER),
  AI_HANDLE_PTR(NULL),
  AI_HANDLE_PTR(AI_MAGIC_MARKER),
};




/**  Weights Section  ********************************************************/
AI_ALIGNED(32)
const ai_u64 s_pred_maintenance_weights_array_u64[465] = {
  0xbd99915d3e9fb822U, 0xbdb091fcbe13fd38U, 0x3def7f7c3f532887U, 0x4119a4544112135aU,
  0x40e1a3e340f2048bU, 0x3dffd18cbff033f6U, 0xbee10e1c3cf785e3U, 0x3ed332fabdcb009eU,
  0x40f5c860be1ee9fbU, 0x40ca8f04410e985dU, 0xbfa4832e40bacdc7U, 0x3d243afc3e994472U,
  0xbdd6f341be82c3aeU, 0x3d8e3e5abf3dac78U, 0xc10ec932c112578fU, 0xc0cb1ffcc0f216e9U,
  0x3a0a924a3fec972eU, 0xbf1e73bbbf04392bU, 0xbd8ab3b33e6f962fU, 0x40e652c53ccb8ba6U,
  0x40d9ebe4404b7b86U, 0xbf6bef6640615045U, 0x3e43bce7bdefc6bbU, 0x3d1127cc3eb48a6dU,
  0xbe8c02b2bf39d124U, 0xbeaadcdbbf121877U, 0xc0526fe2c0acc7dfU, 0xbe5f97743f251eaeU,
  0xbeb4ec0ebe9b15b1U, 0xbf7353bf3ec78a20U, 0xbff91aa83d87846bU, 0xc08eb33abccb1270U,
  0x3f6349dcc05f5c7aU, 0xbdabf8753d1c177dU, 0x3c8e3944be13c9d3U, 0xbe245451be8d808fU,
  0xc10c807ac0f9b6c7U, 0xc0c9370fc0ce31a9U, 0x3e1862c73fe65b95U, 0x3d1842023de72a12U,
  0x3f14c8e3be778474U, 0x410949123eeb49a6U, 0x40d9b4be4110fc23U, 0xbffa007640e0508bU,
  0x3e5ec0013da32341U, 0xbe8818213ed96322U, 0x3e5a111ebec189cdU, 0xc1002769c0f72628U,
  0xc0bcc409c0ca58dbU, 0xbab50a003faee902U, 0x3e37469cbeb5a258U, 0xbd17bfe0be4bb188U,
  0xbe9120f5beb072d4U, 0x3e10bb743dd7bf00U, 0x3e4df734bddf193cU, 0xbea2d5b9be314561U,
  0xbea05f503e383d90U, 0xbe55da423e881e0eU, 0x3c553a40bd222cc0U, 0xbd1fe788be4ae99dU,
  0xbd0ec9b93ccb0a40U, 0xbe4a7cc5bd9476d9U, 0x3e0a8b603e2dbb2aU, 0x4033fc4bbe1b9338U,
  0xbc1d684040e44476U, 0xbe8858fb403b5a5cU, 0xbeab5115be8702e3U, 0x3de2e532bef66190U,
  0xbe11561fbe93f4bcU, 0x3def27c43e4c4798U, 0xbe17f9333f6b19b9U, 0x3d97664c3da25c7cU,
  0xbe7133a8bd7be8eaU, 0xbf526cbabe0246e9U, 0xc0eb5c3b3bdf8f11U, 0xc0d1d991c1098d73U,
  0x3ff63febc0c371bbU, 0xbeb1ed5e3e6e67efU, 0x3d86ecddbef95ca1U, 0x3eb7da1d3dfac4f3U,
  0x4117c659410e2341U, 0x40d7b40740cc726eU, 0xbe096918bfcfa6daU, 0x3eb656b23e9c62e3U,
  0xbdc232053def61ecU, 0xbf25d83b3eafcb19U, 0xc06622b33a9e4e2cU, 0x3e8bc2b23f296e57U,
  0xbd0e7b96bb8f6cb1U, 0x3c1c19663e92abbdU, 0xbf240cab3f63c273U, 0x4118b24240a43917U,
  0x4088d6b340d53901U, 0x3dd29a10bfbf16ecU, 0xbcaa7a4d3e64ba03U, 0xbebfa1eabd45d6b2U,
  0xc10b3a7abe59e5b9U, 0xc0eafaf8c1190f90U, 0x3ffa4759c0d2273cU, 0x3e833811bea9689fU,
  0x3e19c5cabe398c39U, 0xbecbf159bf49b617U, 0x3e39989cbf114a1bU, 0xc028b6dec05513e1U,
  0xbd96175cbeae5136U, 0x3e34856c3ca14680U, 0x3e0c4b28be79eb05U, 0x3eb8ed683eae9cdaU,
  0xbde57a3c3d6997b0U, 0x3e84ef6e3e80f534U, 0x3d888f043d20549dU, 0xbd9e63093e5ba509U,
  0x3dab5e74be859e5cU, 0x409fe8953ea59b36U, 0x3f1d6869bfdbdc75U, 0xbd9dcb943e9cacdfU,
  0xbe90c68cbeb9f59fU, 0xbe743ba6bda465f4U, 0xbe4c7faebe97dc62U, 0xbe73c2f2beb8ff21U,
  0x3de12f8c3e159670U, 0x3d5bfa63be8c17bdU, 0x3da78a813e1a431dU, 0x3e2910523f878709U,
  0xbe0f6ce43f5515ebU, 0x4072a9504092f573U, 0xbdb36d8bbf2586ecU, 0x3e995fce3d121726U,
  0xbd58eecd3e3620a3U, 0xc0c5349ebe1af38bU, 0xc0b8f27bc0f31e33U, 0x3f2334aec0a58bc7U,
  0x3ded828c3e39adfcU, 0x3e4fa42b3e3826eeU, 0xbf1127d6bf7c1a56U, 0xc10d773ec10412d2U,
  0xc0ce2830c0f042b3U, 0xbe9792f23fd8120eU, 0x3e139c0cbebe572cU, 0x3e3aa674be9aa42fU,
  0xbe1270fcbe803546U, 0x3c8cb1a03d541bb8U, 0x3e956ae03eb82106U, 0x3e834cfebe16232bU,
  0xbe9cfb863e70e97cU, 0xbd823eec3dce538cU, 0x3e6590103e9ca244U, 0x3eac97b8be99383fU,
  0x3db4c6bc3d197fb0U, 0x3e9c6c3dbe051f6bU, 0x3e47ff5fbe00099dU, 0x40c018e1bd1e9b10U,
  0x408f7ba640f6f002U, 0xbf8e8962409c33cbU, 0xbece2fdbbd94ee61U, 0x3e8c492bbe4d6066U,
  0xbe85246f3f360bf4U, 0xbe9db85340977a32U, 0x4098a78240c2f2ecU, 0x3b3069a4bf379d59U,
  0xbf03e4ecbf29dba2U, 0xbd285e323e98491cU, 0x3f626114bf10a620U, 0x3fbde5a5c103025eU,
  0x3f55766f3fbea4c3U, 0x3e048761be39aa70U, 0x3e42aa68bdfb7b05U, 0x3d824beb3ed9d50eU,
  0xbe2b9df14003035aU, 0x404915e54089cb51U, 0x3df29bf0bf4ba166U, 0x3e38b2f6be442a23U,
  0x3e2659eabebf4ff7U, 0xc0a4a1e33edaeaa9U, 0xc094d4f7c0ea657fU, 0x3f6f7f97c06b3672U,
  0xbdb164f9bdeb3777U, 0xbea7300b3d367e8eU, 0xbd02e5fd3d4bbd89U, 0xbde904ccbc4c0110U,
  0x3debd95fU, 0x3c9ea08400000000U, 0x3d82218dbe3a9846U, 0x3b8de123be4fb724U,
  0x3d7e4f31bc2d8c5eU, 0x3d80b4b0U, 0x3a92a8f2U, 0xbd67a086bdade78aU,
  0x3cb685ddU, 0xbd72a36e00000000U, 0xbe9507f4bd21bbe6U, 0x3d826595be048074U,
  0xbd01f9883e6fcc65U, 0xbe064509be376f4bU, 0xbd04bb553e0d9b82U, 0x3d34fac03d8f790aU,
  0xbe2f0079be9a5ad1U, 0xbdfbf18cbe4e5e22U, 0xbde30c8c3e417bf3U, 0x3e6b67b2bea1356aU,
  0x3dbb3f883df65a3dU, 0xbe7faccfbe7ccdccU, 0xbe35c23cbe66dc56U, 0xbe1b614ebeda80dcU,
  0x3e2b858abd25fa65U, 0x3e4400de3e5604b6U, 0xbd8a22843e6cd223U, 0xbea8c1b2bdd20db8U,
  0xbe9864b73e5b4142U, 0xbe9fced5bd90ecb4U, 0xbe9ae8a53e25a47fU, 0xbe86aca63e7c8d2eU,
  0x3e708a6a3df8ec28U, 0x3dd4348bbcf3f080U, 0xbcda46903b3d2800U, 0x3e4cdab0bd7ae209U,
  0xbe428e0a3df99771U, 0xbe4faf18be00f776U, 0xbccff640be4f9296U, 0x3e23a989bbffaefdU,
  0xbe9831a3bebd4396U, 0xbd8eac243e9785dbU, 0xbe581573bdc5c0cbU, 0xbe11bccfbda4bcd7U,
  0xbe623d2cbead692cU, 0xbd3feeb5bdf43760U, 0xbda298ffbec79043U, 0x3e40bb9abd86a699U,
  0x3dcde084bde39bc4U, 0xbe6090d5be971093U, 0xbdc9c148bd2f51fcU, 0x3e0905a53d19da14U,
  0x3eacd6163e59384dU, 0x3d3b96483e31d81aU, 0xbe97e20e3d90aa51U, 0x3e8d6b473e294c22U,
  0x3ea7bb89be926dbeU, 0xbe11dda23e82985dU, 0xbe514642bec17fa2U, 0xbb99bd803ceb2902U,
  0xbd7047ecbe5b4765U, 0x3f25b9193eaa2865U, 0x3cebca99bcc30085U, 0x3e1e79883e880467U,
  0xbe0e913abe4ca29fU, 0xbdff72253e47f306U, 0x3e6c7fbf3e5474aaU, 0xbe8a7ec83c956993U,
  0x3dd84021be50bd45U, 0x3d1912c8beb42466U, 0x3e5318a2be78f7d3U, 0xbdee9172be7ed995U,
  0xbe2ce5e1be86b9a1U, 0xbb0643e9bdc5c090U, 0x3e8722f53ee43ef2U, 0x3e3c0e753eff2f55U,
  0xbe952c1f3e570f23U, 0x3e8d5459be3a4ec1U, 0xbf3b5f0fbe41fb07U, 0x3dea71e4be9b9f90U,
  0xbe86a62f3dc32ea3U, 0x3d605225bde13af2U, 0xbe1157a83e57ab82U, 0xbf39bf8b3de9be9eU,
  0xbe67558abec74d3bU, 0x3dcc2ecc3e5ebb92U, 0x3b7f97803e901aeeU, 0xbe80595c3e1ed5f6U,
  0xbe07986cbdad21bcU, 0x3eada78f3dd9423cU, 0x3cd898f93efee519U, 0xbe0d79dabd66b012U,
  0x3eb14eb3bd1dc69eU, 0xbe9b4c01be80b8f4U, 0xbe828a07be01c0cbU, 0xbea0ccd4be3fcaf1U,
  0x3e0798723e21b6e6U, 0xbcb70f613e26459aU, 0xbda9f008be24e0f9U, 0x3e037995be386baeU,
  0xbe5839c83e66b093U, 0xbbe92a80be4aaa7cU, 0x3c794ca03e007e52U, 0x3e3a3b743e61583bU,
  0xbe882816be6eb4efU, 0xbe62a9673dbde054U, 0x3ea66850be405daaU, 0x3ea8f755bd502e65U,
  0x3eb27c1fbeacfe27U, 0x3da817583bb36980U, 0xbe9f9693be5b89c1U, 0xbe8c1c003d9c8c1cU,
  0x3e3f525e3a930000U, 0xbe0db73d3e85b4f9U, 0xbd8d19ac3e02f1f8U, 0xbe266b4bbda45dd8U,
  0xbe4e11a8be05a14cU, 0x3e8b31a1bd987d48U, 0x3e21cdca3e18c4beU, 0x3caa9dd0bdc32c14U,
  0xbe69b7f93cdcc5d0U, 0xbc6788803de85ee8U, 0x3dc0cd4c3e970e67U, 0x3d86d8f4be7aabdcU,
  0xbea36d36be7212abU, 0xbe79b103be99f863U, 0xbd90b79ebddc5954U, 0x3b179480bda1170cU,
  0x3da962ec3d9212dcU, 0xbe3513453e2a29d2U, 0x3e1753aa3da4b7a8U, 0x3e890072be5ff3cdU,
  0xbe39b1c63e5464a7U, 0x3c48d0c0bd5f87bcU, 0xbd0737403e9a0775U, 0xbe0ce623be39b6e3U,
  0xbe2b40e3be7d7b2bU, 0x3dece6d4be839374U, 0xbe78d732bcbf9db3U, 0x3d306d483e5ecd5bU,
  0x3dc4c4453ea1c9b5U, 0xbdf003d9be0346cbU, 0x3ed99e553da0baffU, 0xbd0cb61a3dbd18ecU,
  0x3e7649babd7382daU, 0x3ebdf762bdbcce74U, 0x3d7994bebe13ff55U, 0x3d8db1c93e81172cU,
  0xbe8e6d713f0f3b54U, 0x3d252520be2fa00cU, 0x3ea81cdf3eab4719U, 0xbd70fda93c961601U,
  0x3eaa248bbea22966U, 0xbe6e4897bce126c0U, 0x3e0b2581bd87a685U, 0xbe1af0e23cb3222cU,
  0xbda3dbaa3eab2a45U, 0x3ea378be3c18a736U, 0xbe9013debd7ee501U, 0x3e0b7f59be6a5f78U,
  0xbe938a4ebd912c06U, 0xbce025d83e70704aU, 0x3c193fa8be753ab9U, 0x3dfb640d3ea09730U,
  0xbe9486423e169b17U, 0xbc9d1c90bddc4740U, 0x3ea85a8bbe4111b9U, 0xbca65bb4be8a8d82U,
  0xbdb393ec3e2bf434U, 0xbe2a4408be6d2a76U, 0xbe57d49d3c138d74U, 0xbb3e45edbe8bfd53U,
  0xbebc7974be05df11U, 0x3de5f4a23e4cb52bU, 0xbd32a0c83e1e76a2U, 0x3e95a0e33e712deaU,
  0xbe8a53d43e821279U, 0xbea418aebe8b28bfU, 0x3cb3d93fbdc1bda0U, 0xbe285bb63dc1f5d4U,
  0xbe006c3ebe3d0d5aU, 0x3e7807f6be614fdfU, 0x3e9399ed3e7b8f21U, 0x3e7520e23d99d924U,
  0x3e6e475ebeb51f5dU, 0xbe84c7b8be6a0402U, 0xbde11fbabddf8f52U, 0x3dd125643d3865caU,
  0x3e88f8d73dcc259eU, 0xbe5e02e23c5f9bebU, 0xbe66094fbeb36071U, 0x3b048188bed4f6deU,
  0x3ea78f8fbec7bf28U, 0xbdb7b7e7bea551c1U, 0xbdb851383bbf5bc0U, 0x3ba45e803dc4b34eU,
  0xbd98223fbd9f96a9U, 0x3c7e22c0bccffbe0U, 0x3df1b9f8bd7b1f57U, 0xbd5a946c3d1f9e18U,
  0xbe60ee06be97926eU, 0xbe5da4653d6f8ac8U, 0xbe9cb5713d1a4338U, 0x3e40c29ebea90ab4U,
  0x3e1ee781bc22b21aU, 0xbdc59b8abe609a20U, 0xbdac7b96be36df9cU, 0xbd0ba7b7bd5d6d88U,
  0xbd3271c03eb4cfc2U, 0x3e42b3773e8f4631U, 0x3e0c7f0c3cdbe2a6U, 0xbe88b027be57a350U,
  0x3e8ab0ea3f3b594dU, 0x3e74d296be01cb9eU, 0x3d0233b03ea8791aU, 0x3ed84a4abe170ebfU,
  0xbd1203e0bcd2776fU, 0x3e1666d0bdffeaf2U, 0xbdfeae75be384ea4U, 0x3ea1e6013d92f355U,
  0xbdbf3aa83d8b21e9U, 0xbe4568a83e9178b6U, 0x3e9e54893e98bb52U, 0xbe347bfb3d7e4854U,
  0xbc45c6a0bca511d9U, 0x3e2f969fbea570bfU, 0x3e18f169be0625e6U, 0x3df6965b3e29b890U,
  0x3e3ab8ce3de6c788U, 0xbeb0aeea3e5c9973U, 0xbe2456c73d57bed0U, 0x3dfe813dbea781deU,
  0x3e3bd952bc6fcf1bU, 0xbeada3253eaf26abU, 0xbd1530b2bea6da38U, 0xbd47869bbe332f28U,
  0x3e1e40f6be369cccU, 0xbea2ae503d9f46c8U, 0xbe2530cfbd221c30U, 0xbe7778e0be0e65c3U,
  0x3e1fb8b2bdd7de12U, 0xbc699480bcfb5920U, 0xbeb01b7bbd37fb50U, 0xbd51a3b8be7c37d2U,
  0xbe60b1e6be05050cU, 0x3e941ea53e7ac3f2U, 0x3d92369c3abc9f00U, 0xbdf8f2eabcc766f0U,
  0xbe34626dbe6b675aU, 0x3e3df85ebdea6838U, 0x3dc466c8bcfb61a0U, 0xbe4cf2763d700a68U,
  0xbec0cc193d37937bU, 0xbd35ff103dbb091aU, 0x3dd068313c1acf8fU, 0xbe620e3dbd49e0a4U,
  0x3d903af4beb754c1U, 0xbe8f914ebe2a6362U, 0xbd2baf083d9dff7cU, 0x3d76a98dbd7bd534U,
  0x3e310c1ebf6839a5U, 0x3d2a85503e9f8b37U, 0xbdce4ac03e6ff07bU, 0x3d9712553e1d3ea6U,
  0xbe68a98c3da6e737U, 0xbea0fc3bbe204ae3U, 0xbd12e9b4bf074851U, 0xbe4160623d5b9319U,
  0xbc91b1e6be0cf9d3U, 0xbe972273bd91fa2eU, 0xbc899acc3da0cba5U, 0xbc89582e00000000U,
  0xbdd65e8cbd95b915U, 0xbda71bd2bcaa8859U, 0x3d9eb2493bbaaacbU, 0xbcc9655000000000U,
  0xbf04b47dbc6484f9U, 0x3cd7961fbdb36e8eU, 0xbe95318fbd11552bU, 0x3e10d4afbe96f3feU,
  0x3e19ba313e1b536fU, 0xbd0de02ebebfc686U, 0xbe8946a3bae28f83U, 0x3d376aeabec07cf0U,
  0xbd9d0662U,
};


ai_handle g_pred_maintenance_weights_table[1 + 2] = {
  AI_HANDLE_PTR(AI_MAGIC_MARKER),
  AI_HANDLE_PTR(s_pred_maintenance_weights_array_u64),
  AI_HANDLE_PTR(AI_MAGIC_MARKER),
};

