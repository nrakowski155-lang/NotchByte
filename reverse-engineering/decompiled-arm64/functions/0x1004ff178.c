// rea decompile_all
// name: FUN_1004ff178
// address: 0x1004ff178
// body: available
// range: 0x1004ff178-0x1004ff283 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1004ff178(undefined8 param_1,undefined8 param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long unaff_x20;
  undefined8 uVar4;
  undefined8 *puVar5;
  code *pcVar6;
  undefined1 auStack_90 [16];
  undefined8 local_80;
  undefined1 auStack_78 [32];
  undefined1 auStack_58 [24];
  
  _swift_beginAccess(unaff_x20 + 0x10,auStack_58,0,0);
  uVar4 = *(undefined8 *)(unaff_x20 + 0x10);
  local_80 = param_1;
  _swift_bridgeObjectRetain(uVar4);
  FUN_1004fdbb8(param_2,auStack_90,uVar4);
  lVar2 = 0;
  FUN_100502a8c();
  _swift_allocObject();
  puVar5 = (undefined8 *)(lVar2 + 0x10);
  *puVar5 = PTR___swiftEmptyArrayStorage_1007028e8;
  lVar1 = _TtC9SwiftDate15TimePeriodGroup::start;
  lVar3 = 0;
  FUN_1004c74cc();
  pcVar6 = *(code **)(*(long *)(lVar3 + -8) + 0x38);
  (*pcVar6)(lVar2 + lVar1,1,1,lVar3);
  (*pcVar6)(lVar2 + _TtC9SwiftDate15TimePeriodGroup::end,1,1,lVar3);
  _swift_beginAccess(puVar5,auStack_78,1,0);
  *puVar5 = param_2;
  return lVar2;
}

