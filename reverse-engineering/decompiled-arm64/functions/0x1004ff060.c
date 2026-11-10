// rea decompile_all
// name: FUN_1004ff060
// address: 0x1004ff060
// body: available
// range: 0x1004ff060-0x1004ff16b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1004ff060(undefined8 param_1)

{
  long lVar1;
  code *pcVar2;
  long lVar3;
  long lVar4;
  long unaff_x20;
  undefined8 uVar5;
  undefined8 *puVar6;
  code *pcVar7;
  undefined1 auStack_90 [16];
  undefined8 local_80;
  undefined1 auStack_78 [32];
  undefined1 auStack_58 [24];
  
  _swift_beginAccess(unaff_x20 + 0x10,auStack_58,0,0);
  uVar5 = *(undefined8 *)(unaff_x20 + 0x10);
  local_80 = param_1;
  _swift_bridgeObjectRetain(uVar5);
  pcVar2 = FUN_100502ae4;
  FUN_1004fdbb8(FUN_100502ae4,auStack_90,uVar5);
  lVar3 = 0;
  FUN_100502a8c();
  _swift_allocObject();
  puVar6 = (undefined8 *)(lVar3 + 0x10);
  *puVar6 = PTR___swiftEmptyArrayStorage_1007028e8;
  lVar1 = _TtC9SwiftDate15TimePeriodGroup::start;
  lVar4 = 0;
  FUN_1004c74cc();
  pcVar7 = *(code **)(*(long *)(lVar4 + -8) + 0x38);
  (*pcVar7)(lVar3 + lVar1,1,1,lVar4);
  (*pcVar7)(lVar3 + _TtC9SwiftDate15TimePeriodGroup::end,1,1,lVar4);
  _swift_beginAccess(puVar6,auStack_78,1,0);
  *puVar6 = pcVar2;
  return lVar3;
}

