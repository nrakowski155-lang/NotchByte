// rea decompile_all
// name: FUN_1000a8c74
// address: 0x1000a8c74
// body: available
// range: 0x1000a8c74-0x1000a8d77 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000a8c74(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  Date DVar4;
  Date DVar5;
  undefined *puVar6;
  undefined *puVar7;
  long extraout_x8;
  long lVar8;
  undefined8 uVar9;
  double dVar10;
  double local_60;
  undefined1 local_58;
  
  DVar4 = Foundation::Date::typeMetadataAccessor();
  lVar8 = *(long *)(DVar4.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar8 + 0x40));
  DVar5 = Foundation::Date::init();
  dVar10 = Foundation::Date::get_timeIntervalSince1970(DVar5);
  (**(code **)(lVar8 + 8))
            ((long)&local_60 - (extraout_x8 + 0xfU & 0xfffffffffffffff0),DVar4.unknown);
  uVar1 = *(undefined8 *)(param_1 + 0x20);
  uVar2 = *(undefined8 *)(param_1 + 0x28);
  uVar9 = *(undefined8 *)(param_1 + 0x30);
  uVar3 = *(undefined1 *)(param_1 + 0x38);
  local_58 = 0;
  puVar6 = &DAT_10075f090;
  local_60 = dVar10;
  FUN_1000025c4(&DAT_10075f090);
  puVar7 = &DAT_10075f098;
  FUN_10001e36c(&DAT_10075f098,&DAT_10075f090,FUN_10001e3d0);
  FUN_10049b2dc(&local_60,uVar1,uVar2,uVar9,uVar3,puVar6,puVar7);
  return;
}

