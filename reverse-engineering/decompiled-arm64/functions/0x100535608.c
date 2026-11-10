// rea decompile_all
// name: thunk_FUN_100535710
// address: 0x100535608
// body: available
// range: 0x100535608-0x10053560b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
thunk_FUN_100535710(Locale param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  Locale LVar1;
  undefined1 *puVar2;
  long extraout_x8;
  undefined1 *puVar3;
  long lVar4;
  undefined1 auVar5 [16];
  
  LVar1 = Foundation::Locale::typeMetadataAccessor();
  lVar4 = *(long *)(LVar1.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar4 + 0x40));
  puVar3 = &stack0xffffffffffffffb0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  FUN_1005359b0(param_1.unknown,param_2,param_3,param_4);
  Foundation::Locale::get_current(param_1);
  puVar2 = puVar3;
  FUN_100573b7c(puVar3,param_1.unknown);
  (**(code **)(lVar4 + 8))(puVar3,LVar1.unknown);
  auVar5._8_8_ = param_1.unknown;
  auVar5._0_8_ = puVar2;
  return auVar5;
}

