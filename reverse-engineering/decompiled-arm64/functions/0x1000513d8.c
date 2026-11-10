// rea decompile_all
// name: FUN_1000513d8
// address: 0x1000513d8
// body: available
// range: 0x1000513d8-0x100051493 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000513d8(long param_1,code *param_2)

{
  Date DVar1;
  Date DVar2;
  long extraout_x8;
  long lVar3;
  double dVar4;
  undefined1 auStack_70 [8];
  undefined1 auStack_68 [24];
  
  DVar1 = Foundation::Date::typeMetadataAccessor();
  lVar3 = *(long *)(DVar1.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar3 + 0x40));
  DVar2 = Foundation::Date::init();
  dVar4 = Foundation::Date::get_timeIntervalSince1970(DVar2);
  (**(code **)(lVar3 + 8))(auStack_70 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),DVar1.unknown);
  _swift_beginAccess(param_1 + 0x10,auStack_68,1,0);
  *(double *)(param_1 + 0x10) = dVar4;
  (*param_2)();
  return;
}

