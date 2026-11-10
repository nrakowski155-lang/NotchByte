// rea decompile_all
// name: FUN_1000a0cb0
// address: 0x1000a0cb0
// body: available
// range: 0x1000a0cb0-0x1000a0f03 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000a0cb0(void *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  long lVar1;
  void *pvVar2;
  ColorResource CVar3;
  ColorResource CVar4;
  HorizontalAlignment HVar5;
  Alignment AVar6;
  Color CVar7;
  long extraout_x8;
  undefined8 uStack_3e0;
  undefined1 auStack_3d8 [8];
  undefined8 uStack_3d0;
  undefined1 auStack_3c8 [8];
  undefined8 auStack_3c0 [2];
  long local_3b0;
  void *local_3a8;
  undefined1 local_399;
  undefined7 uStack_398;
  undefined1 uStack_391;
  undefined7 uStack_390;
  undefined8 uStack_328;
  undefined1 local_320;
  undefined *local_318;
  undefined8 uStack_310;
  undefined1 local_308;
  undefined1 uStack_300;
  undefined7 uStack_2ff;
  undefined1 local_2f8;
  undefined7 uStack_2f7;
  undefined8 local_2a7;
  undefined8 uStack_28f;
  undefined *local_280;
  undefined8 uStack_278;
  undefined8 uStack_20f;
  undefined *local_200;
  undefined8 uStack_1f8;
  undefined8 uStack_18f;
  undefined1 auStack_178 [280];
  
  local_3a8 = param_1;
  CVar3 = DeveloperToolsSupport::ColorResource::typeMetadataAccessor();
  local_3b0 = *(long *)(CVar3.unknown + -8);
  CVar4 = CVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_3b0 + 0x40));
  lVar1 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  HVar5 = SwiftUI::HorizontalAlignment::get_center(CVar4.unknown);
  local_320 = 1;
  FUN_1000a0f04(&local_318,param_2,param_3,param_4,param_5);
  uStack_20f = local_2a7;
  uStack_278 = uStack_310;
  local_280 = local_318;
  uStack_1f8 = uStack_310;
  local_200 = local_318;
  uStack_18f = local_2a7;
  FUN_10002e2b8(&local_280);
  AVar6.unknown = (undefined *)&local_200;
  FUN_1000202dc();
  uStack_328 = uStack_20f;
  uStack_391 = (undefined1)uStack_278;
  uStack_390 = (undefined7)((ulong)uStack_278 >> 8);
  local_399 = SUB81(local_280,0);
  uStack_398 = (undefined7)((ulong)local_280 >> 8);
  uStack_28f = uStack_20f;
  uStack_2f7 = uStack_390;
  uStack_2ff = uStack_398;
  local_2f8 = uStack_391;
  uStack_300 = local_399;
  uStack_310 = 0;
  local_308 = local_320;
  local_318 = HVar5.unknown;
  AVar6 = SwiftUI::Alignment::get_topLeading(AVar6);
  *(undefined **)((long)auStack_3c0 + lVar1) = AVar6.unknown;
  *(undefined8 *)((long)auStack_3c0 + lVar1 + 8) = param_3;
  auStack_3c8[lVar1] = 0;
  *(undefined8 *)((long)&uStack_3d0 + lVar1) = 0x7ff0000000000000;
  auStack_3d8[lVar1] = 1;
  *(undefined8 *)((long)&uStack_3e0 + lVar1) = 0;
  FUN_1000c0a7c(auStack_178,0,1,0,1,0,1,0,1);
  FUN_1000a1290(&local_318);
  if (DAT_100759d38 != -1) {
    _swift_once(&DAT_100759d38,FUN_1001baa4c);
  }
  CVar4 = CVar3;
  FUN_100009074(CVar3.unknown,&DAT_100782d58);
  (**(code **)(local_3b0 + 0x10))
            ((undefined *)((long)&local_3b0 + lVar1),CVar4.unknown,CVar3.unknown);
  CVar7 = SwiftUI::Color::init((undefined *)((long)&local_3b0 + lVar1));
  pvVar2 = local_3a8;
  _memcpy(local_3a8,auStack_178,0x108);
  *(undefined1 *)((long)pvVar2 + 0x108) = 0;
  *(undefined **)((long)pvVar2 + 0x110) = CVar7.unknown;
  return;
}

