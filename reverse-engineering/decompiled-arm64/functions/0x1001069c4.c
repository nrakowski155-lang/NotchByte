// rea decompile_all
// name: FUN_1001069c4
// address: 0x1001069c4
// body: available
// range: 0x1001069c4-0x100106d1b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001069c4(void *param_1,undefined8 param_2,undefined8 param_3,VerticalAlignment param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  VerticalAlignment VVar3;
  VerticalAlignment VVar4;
  undefined *local_650;
  undefined8 uStack_648;
  undefined8 uStack_640;
  undefined8 uStack_638;
  undefined8 local_630;
  undefined *local_5c8;
  undefined8 uStack_5c0;
  undefined8 local_5b8;
  undefined *puStack_5b0;
  undefined8 local_5a8;
  undefined7 uStack_540;
  undefined1 local_539;
  undefined7 uStack_538;
  undefined1 uStack_531;
  undefined7 uStack_530;
  undefined1 local_529;
  undefined7 uStack_4c8;
  undefined1 local_4c1;
  undefined7 uStack_4c0;
  undefined1 uStack_4b9;
  undefined7 uStack_4b8;
  undefined *local_450;
  undefined8 uStack_448;
  undefined *puStack_3e0;
  undefined8 uStack_3d8;
  undefined *local_370;
  undefined8 uStack_368;
  undefined1 uStack_360;
  undefined *puStack_300;
  undefined8 uStack_2f8;
  undefined *local_290;
  undefined8 uStack_288;
  undefined1 local_280;
  undefined1 uStack_278;
  undefined7 uStack_277;
  undefined1 uStack_270;
  undefined7 local_26f;
  undefined *local_208;
  undefined8 uStack_200;
  undefined1 local_1f8;
  undefined1 uStack_1f0;
  undefined7 uStack_1ef;
  undefined1 uStack_1e8;
  undefined7 uStack_1e7;
  undefined *local_180;
  undefined8 local_178;
  undefined1 local_170;
  undefined8 local_16f;
  undefined8 uStack_167;
  undefined8 local_15f;
  undefined *local_f8;
  undefined8 uStack_f0;
  undefined1 local_e8;
  undefined1 uStack_e0;
  undefined7 uStack_df;
  undefined1 local_d8;
  undefined7 uStack_d7;
  
  VVar3 = SwiftUI::VerticalAlignment::get_center(param_4);
  local_180 = (undefined *)((ulong)local_180 & 0xffffffffffffff00);
  FUN_100106d1c(&local_f8,param_2,param_3,param_4.unknown);
  uStack_448 = uStack_f0;
  local_450 = local_f8;
  uStack_3d8 = uStack_f0;
  puStack_3e0 = local_f8;
  FUN_100107130(&local_450);
  VVar4.unknown = (undefined *)&puStack_3e0;
  FUN_100107164();
  uStack_4b9 = (undefined1)uStack_448;
  uStack_4b8 = (undefined7)((ulong)uStack_448 >> 8);
  local_4c1 = SUB81(local_450,0);
  uStack_4c0 = (undefined7)((ulong)local_450 >> 8);
  uVar1 = local_180._0_1_;
  VVar4 = SwiftUI::VerticalAlignment::get_center(VVar4);
  local_180 = (undefined *)((ulong)local_180 & 0xffffffffffffff00);
  FUN_100106edc(&local_f8,param_2,param_3,param_4.unknown);
  uStack_360 = local_e8;
  uStack_368 = uStack_f0;
  local_370 = local_f8;
  uStack_2f8 = uStack_f0;
  puStack_300 = local_f8;
  FUN_100107130(&local_370);
  FUN_100107164(&puStack_300);
  uStack_531 = (undefined1)uStack_368;
  uStack_530 = (undefined7)((ulong)uStack_368 >> 8);
  local_539 = SUB81(local_370,0);
  uStack_538 = (undefined7)((ulong)local_370 >> 8);
  local_529 = uStack_360;
  uVar2 = local_180._0_1_;
  local_280 = uVar1;
  local_26f = uStack_4b8;
  uStack_277 = uStack_4c0;
  uStack_270 = uStack_4b9;
  uStack_278 = local_4c1;
  uStack_638 = CONCAT71(uStack_4c0,local_4c1);
  uStack_640 = CONCAT71(uStack_4c8,uVar1);
  local_630 = CONCAT71(uStack_4b8,uStack_4b9);
  local_1f8 = local_180._0_1_;
  uStack_1e7 = uStack_530;
  uStack_1ef = uStack_538;
  uStack_1e8 = uStack_531;
  uStack_1f0 = local_539;
  puStack_5b0 = local_370;
  local_5b8 = CONCAT71(uStack_540,local_180._0_1_);
  local_5a8 = uStack_368;
  local_650 = VVar3.unknown;
  uStack_648 = param_3;
  local_5c8 = VVar4.unknown;
  uStack_5c0 = param_3;
  local_290 = VVar3.unknown;
  uStack_288 = param_3;
  local_208 = VVar4.unknown;
  uStack_200 = param_3;
  _memcpy(param_1,&local_650,0x110);
  uStack_167 = CONCAT17(uStack_531,uStack_538);
  local_16f = CONCAT17(local_539,uStack_540);
  local_15f = CONCAT17(local_529,uStack_530);
  local_170 = uVar2;
  local_180 = VVar4.unknown;
  local_178 = param_3;
  FUN_100107198(&local_290);
  FUN_100107198(&local_208);
  FUN_1001071cc(&local_180);
  local_e8 = uVar1;
  uStack_df = uStack_4c0;
  local_d8 = uStack_4b9;
  uStack_e0 = local_4c1;
  uStack_d7 = uStack_4b8;
  local_f8 = VVar3.unknown;
  uStack_f0 = param_3;
  FUN_1001071cc(&local_f8);
  return;
}

