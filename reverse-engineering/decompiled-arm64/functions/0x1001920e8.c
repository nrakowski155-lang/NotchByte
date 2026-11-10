// rea decompile_all
// name: FUN_1001920e8
// address: 0x1001920e8
// body: available
// range: 0x1001920e8-0x100192307 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001920e8(double *param_1,double param_2,double param_3,undefined *param_4)

{
  GeometryProxy GVar1;
  CGSize CVar2;
  _FrameLayout _Var3;
  double dVar4;
  double dVar5;
  Alignment width;
  Alignment AVar6;
  double local_268;
  double dStack_260;
  double local_258;
  double dStack_250;
  double local_248;
  double dStack_240;
  double local_238;
  double dStack_230;
  double local_228;
  double dStack_220;
  double local_218;
  double dStack_210;
  double local_208;
  double dStack_200;
  double dStack_1f8;
  double dStack_1f0;
  double local_1e8;
  double dStack_1e0;
  double local_1d8;
  double dStack_1d0;
  undefined *local_1c8;
  double dStack_1c0;
  double dStack_1b8;
  double local_1b0;
  double dStack_1a8;
  double local_1a0;
  double dStack_198;
  double local_190;
  double dStack_188;
  double dStack_180;
  double dStack_178;
  double local_170;
  double dStack_168;
  double dStack_160;
  double dStack_158;
  double local_150;
  double dStack_148;
  double dStack_140;
  double dStack_138;
  double local_130;
  double dStack_128;
  double dStack_120;
  double dStack_118;
  double local_110;
  double dStack_108;
  double dStack_100;
  double dStack_f8;
  double local_f0;
  double dStack_e8;
  double dStack_e0;
  double dStack_d8;
  double local_c8;
  double dStack_c0;
  undefined *local_b8;
  double local_b0;
  double dStack_a8;
  double local_a0;
  double dStack_98;
  double local_90;
  double dStack_88;
  
  GVar1.unknown = param_4;
  dVar4 = param_2;
  _swift_retain();
  CVar2 = SwiftUI::GeometryProxy::get_size(GVar1);
  dVar5 = dVar4;
  CVar2 = SwiftUI::GeometryProxy::get_size(CVar2.unknown);
  width.unknown = (undefined *)(dVar5 * param_2 + 12.0);
  if ((double)width.unknown <= 52.0) {
    width.unknown = (undefined *)0x404a000000000000;
  }
  if (dVar4 + -2.0 <= (double)width.unknown) {
    width.unknown = (undefined *)(dVar4 + -2.0);
  }
  AVar6.unknown = width.unknown;
  SwiftUI::Alignment::get_trailing((Alignment)CVar2.unknown);
  _Var3 = SwiftUI::_FrameLayout::_init(width);
  SwiftUI::GeometryProxy::get_size((GeometryProxy)_Var3.unknown);
  _swift_retain(param_4);
  FUN_100123a8c(&local_268,AVar6.unknown,param_2,param_3,0x4028000000000000,0x4008000000000000,
                0x400c000000000000);
  dStack_1b8 = dStack_200;
  dStack_1c0 = local_208;
  dStack_1a8 = dStack_1f0;
  local_1b0 = dStack_1f8;
  dStack_198 = dStack_1e0;
  local_1a0 = local_1e8;
  dStack_188 = dStack_260;
  local_190 = local_268;
  dStack_178 = dStack_250;
  dStack_180 = local_258;
  dStack_148 = dStack_220;
  local_150 = local_228;
  dStack_138 = dStack_210;
  dStack_140 = local_218;
  dStack_168 = dStack_240;
  local_170 = local_248;
  dStack_158 = dStack_230;
  dStack_160 = local_238;
  param_1[1] = param_3;
  *param_1 = param_2;
  param_1[3] = local_208;
  param_1[2] = (double)param_4;
  param_1[9] = local_268;
  param_1[8] = dStack_1e0;
  param_1[0xb] = local_258;
  param_1[10] = dStack_260;
  param_1[5] = dStack_1f8;
  param_1[4] = dStack_200;
  param_1[7] = local_1e8;
  param_1[6] = dStack_1f0;
  param_1[0x14] = dStack_210;
  param_1[0x11] = local_228;
  param_1[0x10] = dStack_230;
  param_1[0x13] = local_218;
  param_1[0x12] = dStack_220;
  param_1[0xd] = local_248;
  param_1[0xc] = dStack_250;
  param_1[0xf] = local_238;
  param_1[0xe] = dStack_240;
  dStack_108 = dStack_240;
  local_110 = local_248;
  dStack_f8 = dStack_230;
  dStack_100 = local_238;
  dStack_e8 = dStack_220;
  local_f0 = local_228;
  dStack_d8 = dStack_210;
  dStack_e0 = local_218;
  dStack_128 = dStack_260;
  local_130 = local_268;
  dStack_118 = dStack_250;
  dStack_120 = local_258;
  local_1d8 = param_2;
  dStack_1d0 = param_3;
  local_1c8 = param_4;
  FUN_100115db4(&local_1d8);
  FUN_100123eb0(&local_190);
  FUN_100192424(&local_130);
  dStack_a8 = dStack_200;
  local_b0 = local_208;
  dStack_98 = dStack_1f0;
  local_a0 = dStack_1f8;
  dStack_88 = dStack_1e0;
  local_90 = local_1e8;
  local_c8 = param_2;
  dStack_c0 = param_3;
  local_b8 = param_4;
  FUN_100115e1c(&local_c8);
  return;
}

