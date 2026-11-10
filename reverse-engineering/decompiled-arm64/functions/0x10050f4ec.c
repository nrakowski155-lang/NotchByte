// rea decompile_all
// name: FUN_10050f4ec
// address: 0x10050f4ec
// body: available
// range: 0x10050f4ec-0x10050f64b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined *
FUN_10050f4ec(undefined8 param_1,undefined8 param_2,Color param_3,Color param_4,undefined8 param_5,
             undefined8 param_6)

{
  UnitCurve UVar1;
  undefined *puVar2;
  NSColor *this;
  NSColor *pNVar3;
  Gradient GVar4;
  undefined1 auStack_140 [16];
  undefined1 *local_130;
  undefined *puStack_128;
  undefined8 local_120;
  undefined *local_118;
  undefined8 local_110;
  undefined1 auStack_100 [40];
  undefined1 auStack_d8 [40];
  NSColor *local_b0;
  NSColor *local_a8;
  undefined1 auStack_a0 [24];
  undefined *local_88;
  undefined **ppuStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  code *pcStack_60;
  undefined *local_58;
  
  UVar1 = SwiftUI::UnitCurve::typeMetadataAccessor();
  ppuStack_80 = &PTR_PTR_100740498;
  local_88 = UVar1.unknown;
  FUN_10003c408(auStack_a0);
  (**(code **)(*(long *)(UVar1.unknown + -8) + 0x10))();
  puVar2 = &DAT_100740580;
  _swift_allocObject(&DAT_100740580,0x18,7);
  *(undefined8 *)(puVar2 + 0x10) = param_6;
  local_78 = 0;
  local_68 = 1;
  pcStack_60 = thunk_FUN_10050f954;
  uStack_70 = param_6;
  local_58 = puVar2;
  FUN_10009c0cc(auStack_a0,auStack_100);
  FUN_10009c0cc(auStack_100,auStack_d8);
  this = (NSColor *)0x0;
  FUN_10050f7d0();
  _swift_retain(param_3.unknown);
  _swift_retain(param_4.unknown);
  local_b0 = (extension_SwiftUI)::__C::NSColor::__allocating_init(this,param_3);
  pNVar3 = (extension_SwiftUI)::__C::NSColor::__allocating_init(this,param_4);
  FUN_100009f08(auStack_100);
  local_130 = auStack_d8;
  puStack_128 = param_3.unknown;
  local_120 = param_1;
  local_118 = param_4.unknown;
  local_110 = param_2;
  local_a8 = pNVar3;
  FUN_10050f114(FUN_10050f9a4,auStack_140);
  GVar4 = SwiftUI::Gradient::init();
  _swift_release(puVar2);
  FUN_10050f828(auStack_d8);
  FUN_100009f08(auStack_a0);
  return GVar4.unknown;
}

